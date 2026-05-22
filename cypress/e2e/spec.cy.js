describe('template spec', () => {
  it('passes', () => {
    cy.visit('')
  })
  it('passes', () => {
     cy.visit('')
cy.get('.close-btn').contains('Приступить к выполнению задания').click()
cy.get('.path-container.active').click()
cy.get('.option-label').contains("UX/UI-дизайнер").click()
cy.get('.submit-button').click()
cy.get('.close-btn.yes').click()
cy.get('.flag-container.active').click()
})
})