// Palmy Code useful module 033: emmet-033
module.exports = {
  id: 'module-033',
  name: 'emmet-033',
  category: 'emmet',
  enabled: true,
  expand(tag){return `<${tag}></${tag}>`;},
  activate(api) { api.log('Palmy Code emmet-033 ready'); }
};
