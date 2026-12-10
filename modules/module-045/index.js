// Palmy Code useful module 045: truck-tools-045
module.exports = {
  id: 'module-045',
  name: 'truck-tools-045',
  category: 'truck-tools',
  enabled: true,
  towingCheck(load,limit){return {ok:load<=limit,remaining:limit-load};},
  activate(api) { api.log('Palmy Code truck-tools-045 ready'); }
};
