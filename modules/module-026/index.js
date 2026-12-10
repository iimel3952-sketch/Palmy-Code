// Palmy Code useful module 026: explorer-026
module.exports = {
  id: 'module-026',
  name: 'explorer-026',
  category: 'explorer',
  enabled: true,
  fileIcon(name){if(name.endsWith('.js'))return 'JS';if(name.endsWith('.css'))return '#';if(name.endsWith('.json'))return '{}';return 'file';},
  activate(api) { api.log('Palmy Code explorer-026 ready'); }
};
