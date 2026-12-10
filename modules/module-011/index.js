// Palmy Code useful module 011: format-011
module.exports = {
  id: 'module-011',
  name: 'format-011',
  category: 'format',
  enabled: true,
  indent(text,spaces=2){return text.split('\n').map(l=>' '.repeat(spaces)+l.trim()).join('\n');},
  activate(api) { api.log('Palmy Code format-011 ready'); }
};
