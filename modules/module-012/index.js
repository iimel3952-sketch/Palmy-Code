// Palmy Code useful module 012: lint-012
module.exports = {
  id: 'module-012',
  name: 'lint-012',
  category: 'lint',
  enabled: true,
  lint(text){const issues=[];if(text.includes('var '))issues.push('Use let/const');if(text.includes('=='))issues.push('Use ===');return issues;},
  activate(api) { api.log('Palmy Code lint-012 ready'); }
};
