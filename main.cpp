#include <windows.h>
#include <commdlg.h>
#include <string>

HWND gEdit, gSideTitle, gSideBody, gTab, gStatus;
std::string gPath;
bool extTheme=true, extSnippets=true, extGitHub=true, extAI=true, extTruck=true;

static HBRUSH brush(COLORREF c){ return CreateSolidBrush(c); }

void setStatus(const char* s){ if(gStatus) SetWindowTextA(gStatus,s); }

void showExplorer(){
 SetWindowTextA(gSideTitle,"EXPLORER");
 SetWindowTextA(gSideBody,"PALMY CODE\r\n\r\n  main.cpp\r\n  README.md\r\n  PalmyCode.exe\r\n\r\nOpen a file:\r\nFile > Open...\r\n\r\nSave your work:\r\nFile > Save...");
 setStatus("  Palmy Code  |  Explorer  |  Ready");
}
void showSearch(){
 SetWindowTextA(gSideTitle,"SEARCH");
 SetWindowTextA(gSideBody,"Search in editor:\r\n\r\nUse Ctrl+F in Windows\r\nfind, or type code and\r\nuse File > Save.\r\n\r\nTip: Palmy Snippets\r\nextension is ON.");
 setStatus("  Palmy Code  |  Search  |  Ready");
}
void showExtensions(){
 SetWindowTextA(gSideTitle,"EXTENSIONS");
 std::string s="PALMYCODE EXTENSIONS\r\n\r\n";
 s += extTheme ? "[ON]  Palmy Dark Theme\r\n" : "[OFF] Palmy Dark Theme\r\n";
 s += extSnippets ? "[ON]  Palmy Snippets\r\n" : "[OFF] Palmy Snippets\r\n";
 s += extGitHub ? "[ON]  GitHub\r\n" : "[OFF] GitHub\r\n";
 s += extAI ? "[ON]  Muse AI Helper\r\n" : "[OFF] Muse AI Helper\r\n";
 s += extTruck ? "[ON]  Truck Hour Tools\r\n" : "[OFF] Truck Hour Tools\r\n";
 s += "\r\nClick buttons below\r\nto turn extensions\r\nON / OFF.";
 SetWindowTextA(gSideBody,s.c_str());
 setStatus("  Palmy Code  |  Extensions  |  5 installed");
}
void showSettings(){
 SetWindowTextA(gSideTitle,"SETTINGS");
 SetWindowTextA(gSideBody,"Palmy Code Settings\r\n\r\nTheme: Dark\r\nFont: Consolas\r\nTab size: 4\r\nStatus bar: Blue\r\n\r\nMade for Ji.");
 setStatus("  Palmy Code  |  Settings  |  Dark theme");
}

void SaveFile(HWND hwnd){
 char file[MAX_PATH]=""; OPENFILENAMEA ofn={}; ofn.lStructSize=sizeof(ofn); ofn.hwndOwner=hwnd;
 ofn.lpstrFilter="All Files\0*.*\0Code\0*.cpp;*.js;*.html;*.css;*.json;*.md;*.txt\0";
 ofn.lpstrFile=file; ofn.nMaxFile=MAX_PATH; ofn.Flags=OFN_OVERWRITEPROMPT;
 if(!gPath.empty()) strncpy(file,gPath.c_str(),MAX_PATH-1);
 if(GetSaveFileNameA(&ofn)){
  gPath=file; int len=GetWindowTextLengthA(gEdit); std::string text(len+1,'\0');
  GetWindowTextA(gEdit,&text[0],len+1); text.resize(len);
  HANDLE h=CreateFileA(file,GENERIC_WRITE,0,NULL,CREATE_ALWAYS,FILE_ATTRIBUTE_NORMAL,NULL);
  if(h!=INVALID_HANDLE_VALUE){ DWORD w; WriteFile(h,text.c_str(),len,&w,NULL); CloseHandle(h);
   SetWindowTextA(hwnd,("Palmy Code - "+gPath).c_str()); SetWindowTextA(gTab,gPath.c_str()); setStatus("  Saved  |  Palmy Code"); }
 }
}
void OpenFile(HWND hwnd){
 char file[MAX_PATH]=""; OPENFILENAMEA ofn={}; ofn.lStructSize=sizeof(ofn); ofn.hwndOwner=hwnd;
 ofn.lpstrFilter="All Files\0*.*\0Code\0*.cpp;*.js;*.html;*.css;*.json;*.md;*.txt\0";
 ofn.lpstrFile=file; ofn.nMaxFile=MAX_PATH; ofn.Flags=OFN_FILEMUSTEXIST;
 if(GetOpenFileNameA(&ofn)){
  gPath=file; HANDLE h=CreateFileA(file,GENERIC_READ,FILE_SHARE_READ,NULL,OPEN_EXISTING,FILE_ATTRIBUTE_NORMAL,NULL);
  if(h!=INVALID_HANDLE_VALUE){ DWORD size=GetFileSize(h,NULL); std::string text(size+1,'\0'); DWORD r;
   ReadFile(h,&text[0],size,&r,NULL); CloseHandle(h); text.resize(r); SetWindowTextA(gEdit,text.c_str());
   SetWindowTextA(hwnd,("Palmy Code - "+gPath).c_str()); SetWindowTextA(gTab,gPath.c_str()); setStatus("  Opened file  |  Palmy Code"); }
 }
}

LRESULT CALLBACK WndProc(HWND hwnd,UINT msg,WPARAM wParam,LPARAM lParam){
 if(msg==WM_CREATE){
  HMENU menu=CreateMenu(); HMENU file=CreatePopupMenu(); HMENU view=CreatePopupMenu();
  AppendMenuA(file,MF_STRING,1,"Open..."); AppendMenuA(file,MF_STRING,2,"Save..."); AppendMenuA(file,MF_STRING,3,"New File");
  AppendMenuA(view,MF_STRING,10,"Explorer"); AppendMenuA(view,MF_STRING,11,"Search"); AppendMenuA(view,MF_STRING,12,"Extensions"); AppendMenuA(view,MF_STRING,13,"Settings");
  AppendMenuA(menu,MF_POPUP,(UINT_PTR)file,"File"); AppendMenuA(menu,MF_POPUP,(UINT_PTR)view,"View"); SetMenu(hwnd,menu);
  HINSTANCE hi=GetModuleHandle(NULL);
  const char* welcome="// Welcome to Palmy Code\r\n// VS Code-style design, made for Ji.\r\n//\r\n// Left bar: Explorer / Search / Extensions / Settings\r\n// Extensions are built in. Click the puzzle icon.\r\n\r\n#include <iostream>\r\nint main() {\r\n    std::cout << \"Hello from Palmy Code\";\r\n    return 0;\r\n}\r\n";
  CreateWindowA("BUTTON","<>",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,0,0,48,48,hwnd,(HMENU)10,hi,NULL);
  CreateWindowA("BUTTON","Q",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,0,52,48,48,hwnd,(HMENU)11,hi,NULL);
  CreateWindowA("BUTTON","EXT",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,0,104,48,48,hwnd,(HMENU)12,hi,NULL);
  CreateWindowA("BUTTON","SET",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,0,156,48,48,hwnd,(HMENU)13,hi,NULL);
  gSideTitle=CreateWindowA("STATIC","EXPLORER",WS_CHILD|WS_VISIBLE|SS_LEFT,58,8,220,24,hwnd,NULL,hi,NULL);
  gSideBody=CreateWindowA("STATIC","",WS_CHILD|WS_VISIBLE|SS_LEFT,58,40,220,300,hwnd,NULL,hi,NULL);
  CreateWindowA("BUTTON","Theme ON/OFF",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,58,350,210,30,hwnd,(HMENU)20,hi,NULL);
  CreateWindowA("BUTTON","Snippets ON/OFF",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,58,385,210,30,hwnd,(HMENU)21,hi,NULL);
  CreateWindowA("BUTTON","GitHub ON/OFF",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,58,420,210,30,hwnd,(HMENU)22,hi,NULL);
  CreateWindowA("BUTTON","AI Helper ON/OFF",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,58,455,210,30,hwnd,(HMENU)23,hi,NULL);
  CreateWindowA("BUTTON","Truck Tools ON/OFF",WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,58,490,210,30,hwnd,(HMENU)24,hi,NULL);
  gTab=CreateWindowA("STATIC","  welcome.cpp   x",WS_CHILD|WS_VISIBLE|SS_LEFT,290,0,500,32,hwnd,NULL,hi,NULL);
  gEdit=CreateWindowExA(0,"EDIT",welcome,WS_CHILD|WS_VISIBLE|WS_VSCROLL|WS_HSCROLL|ES_MULTILINE|ES_AUTOVSCROLL|ES_AUTOHSCROLL|ES_WANTRETURN,290,32,700,600,hwnd,NULL,hi,NULL);
  gStatus=CreateWindowA("STATIC","  Palmy Code  |  Ready",WS_CHILD|WS_VISIBLE|SS_LEFT,0,650,1000,26,hwnd,NULL,hi,NULL);
  HFONT font=CreateFontA(18,0,0,0,FW_NORMAL,FALSE,FALSE,FALSE,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,DEFAULT_QUALITY,FIXED_PITCH|FF_MODERN,"Consolas");
  HFONT ui=CreateFontA(16,0,0,0,FW_NORMAL,FALSE,FALSE,FALSE,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,DEFAULT_QUALITY,DEFAULT_PITCH|FF_SWISS,"Segoe UI");
  SendMessage(gEdit,WM_SETFONT,(WPARAM)font,TRUE); SendMessage(gSideBody,WM_SETFONT,(WPARAM)ui,TRUE);
  SendMessage(gSideTitle,WM_SETFONT,(WPARAM)ui,TRUE); SendMessage(gTab,WM_SETFONT,(WPARAM)ui,TRUE); SendMessage(gStatus,WM_SETFONT,(WPARAM)ui,TRUE);
  showExplorer();
 }
 if(msg==WM_SIZE){
  int w=LOWORD(lParam), h=HIWORD(lParam);
  if(gEdit) MoveWindow(gEdit,290,32,w-290,h-58,TRUE);
  if(gTab) MoveWindow(gTab,290,0,w-290,32,TRUE);
  if(gStatus) MoveWindow(gStatus,0,h-26,w,26,TRUE);
 }
 if(msg==WM_CTLCOLORSTATIC || msg==WM_CTLCOLOREDIT || msg==WM_CTLCOLORBTN){
  HDC dc=(HDC)wParam; HWND ctl=(HWND)lParam;
  if(ctl==gStatus){ SetTextColor(dc,RGB(255,255,255)); SetBkColor(dc,RGB(0,122,204)); return (LRESULT)brush(RGB(0,122,204)); }
  if(ctl==gEdit){ SetTextColor(dc,RGB(212,212,212)); SetBkColor(dc,RGB(30,30,30)); return (LRESULT)brush(RGB(30,30,30)); }
  if(ctl==gTab){ SetTextColor(dc,RGB(255,255,255)); SetBkColor(dc,RGB(30,30,30)); return (LRESULT)brush(RGB(30,30,30)); }
  SetTextColor(dc,RGB(204,204,204)); SetBkColor(dc,RGB(37,37,38)); return (LRESULT)brush(RGB(37,37,38));
 }
 if(msg==WM_COMMAND){
  int id=LOWORD(wParam);
  if(id==1) OpenFile(hwnd);
  if(id==2) SaveFile(hwnd);
  if(id==3){ gPath=""; SetWindowTextA(gEdit,""); SetWindowTextA(gTab,"  untitled   x"); SetWindowTextA(hwnd,"Palmy Code"); }
  if(id==10) showExplorer();
  if(id==11) showSearch();
  if(id==12) showExtensions();
  if(id==13) showSettings();
  if(id==20){ extTheme=!extTheme; showExtensions(); }
  if(id==21){ extSnippets=!extSnippets; showExtensions(); }
  if(id==22){ extGitHub=!extGitHub; showExtensions(); }
  if(id==23){ extAI=!extAI; showExtensions(); }
  if(id==24){ extTruck=!extTruck; showExtensions(); }
 }
 if(msg==WM_DESTROY) PostQuitMessage(0);
 return DefWindowProc(hwnd,msg,wParam,lParam);
}
int WINAPI WinMain(HINSTANCE hInst,HINSTANCE,LPSTR,int nShow){
 WNDCLASSA wc={}; wc.lpfnWndProc=WndProc; wc.hInstance=hInst; wc.lpszClassName="PalmyCode";
 wc.hCursor=LoadCursor(NULL,IDC_ARROW); wc.hbrBackground=brush(RGB(37,37,38)); RegisterClassA(&wc);
 HWND hwnd=CreateWindowA("PalmyCode","Palmy Code",WS_OVERLAPPEDWINDOW,CW_USEDEFAULT,CW_USEDEFAULT,1100,720,NULL,NULL,hInst,NULL);
 ShowWindow(hwnd,nShow); UpdateWindow(hwnd);
 MSG m; while(GetMessage(&m,NULL,0,0)){ TranslateMessage(&m); DispatchMessage(&m); } return 0;
}
