let langs = [
  {id: '1', title: 'c++'},
  {id: '2', title: 'python'},
  {id: '3', title: 'js'},
  {id: '4', title: 'java'},
  {id: '5', title: 'GO'},
]

let devs = [
  {id: '1', name: 'mario', verified: true},
  {id: '2', name: 'yoshi', verified: false},
  {id: '3', name: 'peach', verified: true},
  {id: '4', name: 'kalu', verified: true},
  {id: '5', name: 'cole', verified: true},
]

let tickets = [
  {id: '1', problems: 9, content: 'lorem ipsum', lang_id: '1', solved_by: '2'},
  {id: '2', problems: 10, content: 'lorem ipsum', lang_id: '2', solved_by: '1'},
  {id: '3', problems: 7, content: 'lorem ipsum', lang_id: '3', solved_by: '3'},
  {id: '4', problems: 5, content: 'lorem ipsum', lang_id: '4', solved_by: '4'},
  {id: '5', problems: 8, content: 'lorem ipsum', lang_id: '5', solved_by: '5'},
  {id: '6', problems: 7, content: 'lorem ipsum', lang_id: '1', solved_by: '2'},
  {id: '7', problems: 10, content: 'lorem ipsum', lang_id: '3', solved_by: '1'},
]

export default { langs , devs, tickets }