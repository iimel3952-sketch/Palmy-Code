// Palmy Code useful module 023: github-023
module.exports = {
  id: 'module-023',
  name: 'github-023',
  category: 'github',
  enabled: true,
  repoUrl(owner,repo){return `https://github.com/${owner}/${repo}`;},
  activate(api) { api.log('Palmy Code github-023 ready'); }
};
