#include <windows.h>
#include <commdlg.h>
#include <string>
HWND gEdit; std::string gPath;
void SaveFile(HWND hwnd){
 char file[MAX_PATH]=""; OPENFILENAMEA ofn={}; ofn.lStructSize=sizeof(ofn); ofn.hwndOwner=hwnd; ofn.lpstrFilter="All Files\0*.*\0Text\0*.txt\0Code\0*.js;*.html;*.css;*.json;*.md\0"; ofn.lpstrFile=file; ofn.nMaxFile=MAX_PATH; ofn.Flags=OFN_OVERWRITEPROMPT;
 if(!gPath.empty()){ strncpy(file,gPath.c_str(),MAX_PATH-1); }
 if(GetSaveFileNameA(&ofn)){ gPath=file; int len=GetWindowTextLengthA(gEdit); std::string text(len+1,'\0'); GetWindowTextA(gEdit,&text[0],len+1); text.resize(len); HANDLE h=CreateFileA(file,GENERIC_WRITE,0,NULL,CREATE_ALWAYS,FILE_ATTRIBUTE_NORMAL,NULL); if(h!=INVALID_HANDLE_VALUE){ DWORD written; WriteFile(h,text.c_str(),len,&written,NULL); CloseHandle(h); SetWindowTextA(hwnd,("Palmy Code - "+gPath).c_str()); } }
}
void OpenFile(HWND hwnd){
 char file[MAX_PATH]=""; OPENFILENAMEA ofn={}; ofn.lStructSize=sizeof(ofn); ofn.hwndOwner=hwnd; ofn.lpstrFilter="All Files\0*.*\0Text\0*.txt\0Code\0*.js;*.html;*.css;*.json;*.md\0"; ofn.lpstrFile=file; ofn.nMaxFile=MAX_PATH; ofn.Flags=OFN_FILEMUSTEXIST;
 if(GetOpenFileNameA(&ofn)){ gPath=file; HANDLE h=CreateFileA(file,GENERIC_READ,FILE_SHARE_READ,NULL,OPEN_EXISTING,FILE_ATTRIBUTE_NORMAL,NULL); if(h!=INVALID_HANDLE_VALUE){ DWORD size=GetFileSize(h,NULL); std::string text(size+1,'\0'); DWORD read; ReadFile(h,&text[0],size,&read,NULL); CloseHandle(h); text.resize(read); SetWindowTextA(gEdit,text.c_str()); SetWindowTextA(hwnd,("Palmy Code - "+gPath).c_str()); } }
}
LRESULT CALLBACK WndProc(HWND hwnd,UINT msg,WPARAM wParam,LPARAM lParam){
 if(msg==WM_CREATE){
  HMENU menu=CreateMenu(); HMENU file=CreatePopupMenu(); AppendMenuA(file,MF_STRING,1,"Open..."); AppendMenuA(file,MF_STRING,2,"Save..."); AppendMenuA(file,MF_STRING,3,"New"); AppendMenuA(menu,MF_POPUP,(UINT_PTR)file,"File"); SetMenu(hwnd,menu);
  gEdit=CreateWindowExA(WS_EX_CLIENTEDGE,"EDIT","// Palmy Code\n// Like VS Code, made for Ji.\n// File > Open or Save to work on code.\n",WS_CHILD|WS_VISIBLE|WS_VSCROLL|WS_HSCROLL|ES_MULTILINE|ES_AUTOVSCROLL|ES_AUTOHSCROLL,0,0,100,100,hwnd,NULL,GetModuleHandle(NULL),NULL);
  HFONT font=CreateFontA(18,0,0,0,FW_NORMAL,FALSE,FALSE,FALSE,DEFAULT_CHARSET,OUT_DEFAULT_PRECIS,CLIP_DEFAULT_PRECIS,DEFAULT_QUALITY,FIXED_PITCH|FF_MODERN,"Consolas"); SendMessage(gEdit,WM_SETFONT,(WPARAM)font,TRUE);
 }
 if(msg==WM_SIZE){ MoveWindow(gEdit,0,0,LOWORD(lParam),HIWORD(lParam),TRUE); }
 if(msg==WM_COMMAND){ if(LOWORD(wParam)==1) OpenFile(hwnd); if(LOWORD(wParam)==2) SaveFile(hwnd); if(LOWORD(wParam)==3){gPath="";SetWindowTextA(gEdit,"");SetWindowTextA(hwnd,"Palmy Code");} }
 if(msg==WM_DESTROY) PostQuitMessage(0);
 return DefWindowProc(hwnd,msg,wParam,lParam);
}
int WINAPI WinMain(HINSTANCE hInst,HINSTANCE,LPSTR,int nShow){
 WNDCLASSA wc={}; wc.lpfnWndProc=WndProc; wc.hInstance=hInst; wc.lpszClassName="PalmyCode"; wc.hCursor=LoadCursor(NULL,IDC_ARROW); wc.hbrBackground=(HBRUSH)(COLOR_WINDOW+1); RegisterClassA(&wc);
 HWND hwnd=CreateWindowA("PalmyCode","Palmy Code",WS_OVERLAPPEDWINDOW,CW_USEDEFAULT,CW_USEDEFAULT,1000,700,NULL,NULL,hInst,NULL);
 ShowWindow(hwnd,nShow); UpdateWindow(hwnd); MSG msg; while(GetMessage(&msg,NULL,0,0)){TranslateMessage(&msg);DispatchMessage(&msg);} return 0;
}
