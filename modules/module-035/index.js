// Palmy Code useful module 035: html-035
module.exports = {
  id: 'module-035',
  name: 'html-035',
  category: 'html',
  enabled: true,
  element(tag,text){return `<${tag}>${text}</${tag}>`;},
  activate(api) { api.log('Palmy Code html-035 ready'); }
};
