// Palmy Code useful module 015: html-015
module.exports = {
  id: 'module-015',
  name: 'html-015',
  category: 'html',
  enabled: true,
  element(tag,text){return `<${tag}>${text}</${tag}>`;},
  activate(api) { api.log('Palmy Code html-015 ready'); }
};
