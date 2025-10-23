#include "Masina.hpp"

#include <iostream>

Masina makeMasina()
{
    Masina m("masina temporara", 2020);
    return m;
}

int main()
{
    std::cout << "Hello World!" << std::endl;
    
    // Constructie
    Masina toyota("gt86",2016);
    Masina vw("bora",2003);
    toyota.reprezentareInterna();
    vw.mergiPanLaService();

    // Copiere
    Masina nissan(toyota);
    toyota.reprezentareInterna();
    nissan.reprezentareInterna();

    // Mutare cu std::move
    Masina dacia("sandero", 2008);
    Masina deMutatLaFierVechi(std::move(dacia));
    dacia.reprezentareInterna();
    deMutatLaFierVechi.reprezentareInterna();

    return 0;
}