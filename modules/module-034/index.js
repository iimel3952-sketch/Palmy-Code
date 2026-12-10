// Palmy Code useful module 034: markdown-034
module.exports = {
  id: 'module-034',
  name: 'markdown-034',
  category: 'markdown',
  enabled: true,
  heading(text,level=1){return '#'.repeat(level)+' '+text;},
  activate(api) { api.log('Palmy Code markdown-034 ready'); }
};
