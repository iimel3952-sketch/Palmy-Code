// Palmy Code useful module 030: git-030
module.exports = {
  id: 'module-030',
  name: 'git-030',
  category: 'git',
  enabled: true,
  branchName(name){return name.toLowerCase().replace(/[^a-z0-9]+/g,'-');},
  activate(api) { api.log('Palmy Code git-030 ready'); }
};
