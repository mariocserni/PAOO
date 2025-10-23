#pragma once

class Masina
{
private:
    char* nume;
    int anFabricatie;

public:
    Masina(); // Constructor gol
    Masina(const char* _nume, int _anFabricatie);

    Masina(const Masina& other); // constructor de copiere
    Masina(Masina&& other); // constructor de move

    ~Masina(); // destructor

    void setNume(const char* _nume);
    const char* getNume() const;

    void setAnFabricatie(int _anFabricatie);
    int getAnFabricatie() const;

    void reprezentareInterna() const;
    void mergiPanLaService() const;
};