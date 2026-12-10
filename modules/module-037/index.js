// Palmy Code useful module 037: javascript-037
module.exports = {
  id: 'module-037',
  name: 'javascript-037',
  category: 'javascript',
  enabled: true,
  debounce(fn,wait){let t;return (...a)=>{clearTimeout(t);t=setTimeout(()=>fn(...a),wait);};},
  activate(api) { api.log('Palmy Code javascript-037 ready'); }
};
