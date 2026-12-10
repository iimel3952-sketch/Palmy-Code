// Palmy Code useful module 017: javascript-017
module.exports = {
  id: 'module-017',
  name: 'javascript-017',
  category: 'javascript',
  enabled: true,
  debounce(fn,wait){let t;return (...a)=>{clearTimeout(t);t=setTimeout(()=>fn(...a),wait);};},
  activate(api) { api.log('Palmy Code javascript-017 ready'); }
};
