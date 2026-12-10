// Palmy Code useful module 046: explorer-046
module.exports = {
  id: 'module-046',
  name: 'explorer-046',
  category: 'explorer',
  enabled: true,
  fileIcon(name){if(name.endsWith('.js'))return 'JS';if(name.endsWith('.css'))return '#';if(name.endsWith('.json'))return '{}';return 'file';},
  activate(api) { api.log('Palmy Code explorer-046 ready'); }
};
