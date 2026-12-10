// Palmy Code useful module 016: css-016
module.exports = {
  id: 'module-016',
  name: 'css-016',
  category: 'css',
  enabled: true,
  rule(selector,props){return `${selector} { ${Object.entries(props).map(([k,v])=>k+': '+v).join('; ')} }`;},
  activate(api) { api.log('Palmy Code css-016 ready'); }
};
