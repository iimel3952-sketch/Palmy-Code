// Palmy Code useful module 043: github-043
module.exports = {
  id: 'module-043',
  name: 'github-043',
  category: 'github',
  enabled: true,
  repoUrl(owner,repo){return `https://github.com/${owner}/${repo}`;},
  activate(api) { api.log('Palmy Code github-043 ready'); }
};
