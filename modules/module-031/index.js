// Palmy Code useful module 031: format-031
module.exports = {
  id: 'module-031',
  name: 'format-031',
  category: 'format',
  enabled: true,
  indent(text,spaces=2){return text.split('\n').map(l=>' '.repeat(spaces)+l.trim()).join('\n');},
  activate(api) { api.log('Palmy Code format-031 ready'); }
};
