// Palmy Code useful module 010: git-010
module.exports = {
  id: 'module-010',
  name: 'git-010',
  category: 'git',
  enabled: true,
  branchName(name){return name.toLowerCase().replace(/[^a-z0-9]+/g,'-');},
  activate(api) { api.log('Palmy Code git-010 ready'); }
};
