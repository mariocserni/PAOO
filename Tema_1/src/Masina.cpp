#include "Masina.hpp"

#include <iostream>
#include <cstring>

Masina::Masina() : nume(nullptr), anFabricatie(-1)
{
    std::cout << "Constructor gol | masina" << std::endl;
}

Masina::Masina(const char* _nume, int _anFabricatie) : anFabricatie(_anFabricatie)
{
    std::cout << "Constructor cu parametri | masina" << std::endl;
    setNume(_nume);
}

Masina::Masina(const Masina& other) : anFabricatie(other.anFabricatie)
{
    std::cout << "Constructor de copiere | masina" << std::endl;
    setNume(other.nume);
}

Masina::Masina(Masina&& other) : nume(other.nume), anFabricatie(other.anFabricatie)
{
    other.nume = nullptr;
    other.anFabricatie = -1;
    std::cout << "Constructor de mutare | masina" << std::endl;
}

Masina::~Masina()
{
    std::cout << "Destructor nume: " << nume << " | masina" << std::endl;
    delete[] nume;
}

void Masina::setNume(const char* _nume)
{
    delete[] nume; nume = nullptr;

    if (!_nume)
        return;

    nume = new char[strlen(_nume) + 1];
    strcpy(nume, _nume);
}

const char* Masina::getNume() const
{
    return nume;
}

void Masina::setAnFabricatie(int _anFabricatie)
{
    anFabricatie = _anFabricatie;
}

int Masina::getAnFabricatie() const
{
    return anFabricatie;
}

void Masina::reprezentareInterna() const
{
    std::cout << "Masina: " << (nume ? nume : "-") << " | An fabricatie: " << anFabricatie << std::endl;
}

void Masina::mergiPanLaService() const
{
    std::cout << "Masina " << (nume ? nume : "-") << " merge la service" << std::endl;
}


