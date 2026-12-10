// Palmy Code useful module 027: search-027
module.exports = {
  id: 'module-027',
  name: 'search-027',
  category: 'search',
  enabled: true,
  find(text,query){return text.toLowerCase().includes(query.toLowerCase());},
  activate(api) { api.log('Palmy Code search-027 ready'); }
};
