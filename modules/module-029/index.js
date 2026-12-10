// Palmy Code useful module 029: debug-029
module.exports = {
  id: 'module-029',
  name: 'debug-029',
  category: 'debug',
  enabled: true,
  breakpoint(file,line){return {file,line,enabled:true};},
  activate(api) { api.log('Palmy Code debug-029 ready'); }
};
