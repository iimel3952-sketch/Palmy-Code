// Palmy Code useful module 014: markdown-014
module.exports = {
  id: 'module-014',
  name: 'markdown-014',
  category: 'markdown',
  enabled: true,
  heading(text,level=1){return '#'.repeat(level)+' '+text;},
  activate(api) { api.log('Palmy Code markdown-014 ready'); }
};
