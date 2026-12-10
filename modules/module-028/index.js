// Palmy Code useful module 028: terminal-028
module.exports = {
  id: 'module-028',
  name: 'terminal-028',
  category: 'terminal',
  enabled: true,
  command(name){return {build:'npm run build',start:'npm start',test:'npm test'}[name]||name;},
  activate(api) { api.log('Palmy Code terminal-028 ready'); }
};
