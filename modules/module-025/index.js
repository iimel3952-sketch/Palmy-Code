// Palmy Code useful module 025: truck-tools-025
module.exports = {
  id: 'module-025',
  name: 'truck-tools-025',
  category: 'truck-tools',
  enabled: true,
  towingCheck(load,limit){return {ok:load<=limit,remaining:limit-load};},
  activate(api) { api.log('Palmy Code truck-tools-025 ready'); }
};
