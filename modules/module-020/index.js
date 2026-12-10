// Palmy Code useful module 020: node-020
module.exports = {
  id: 'module-020',
  name: 'node-020',
  category: 'node',
  enabled: true,
  port(env){return Number(env.PORT||3000);},
  activate(api) { api.log('Palmy Code node-020 ready'); }
};
