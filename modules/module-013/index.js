// Palmy Code useful module 013: emmet-013
module.exports = {
  id: 'module-013',
  name: 'emmet-013',
  category: 'emmet',
  enabled: true,
  expand(tag){return `<${tag}></${tag}>`;},
  activate(api) { api.log('Palmy Code emmet-013 ready'); }
};
