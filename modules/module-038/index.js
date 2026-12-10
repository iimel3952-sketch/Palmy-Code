// Palmy Code useful module 038: typescript-038
module.exports = {
  id: 'module-038',
  name: 'typescript-038',
  category: 'typescript',
  enabled: true,
  interfaceName(name){return name.replace(/[^A-Za-z0-9]/g,'')+'Props';},
  activate(api) { api.log('Palmy Code typescript-038 ready'); }
};
