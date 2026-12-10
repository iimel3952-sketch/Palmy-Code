// Palmy Code useful module 032: lint-032
module.exports = {
  id: 'module-032',
  name: 'lint-032',
  category: 'lint',
  enabled: true,
  lint(text){const issues=[];if(text.includes('var '))issues.push('Use let/const');if(text.includes('=='))issues.push('Use ===');return issues;},
  activate(api) { api.log('Palmy Code lint-032 ready'); }
};
