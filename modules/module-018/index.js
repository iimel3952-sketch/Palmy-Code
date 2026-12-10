// Palmy Code useful module 018: typescript-018
module.exports = {
  id: 'module-018',
  name: 'typescript-018',
  category: 'typescript',
  enabled: true,
  interfaceName(name){return name.replace(/[^A-Za-z0-9]/g,'')+'Props';},
  activate(api) { api.log('Palmy Code typescript-018 ready'); }
};
