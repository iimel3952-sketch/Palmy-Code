// Palmy Code useful module 036: css-036
module.exports = {
  id: 'module-036',
  name: 'css-036',
  category: 'css',
  enabled: true,
  rule(selector,props){return `${selector} { ${Object.entries(props).map(([k,v])=>k+': '+v).join('; ')} }`;},
  activate(api) { api.log('Palmy Code css-036 ready'); }
};
