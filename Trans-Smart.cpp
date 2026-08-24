#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <algorithm>



class Marchandise {
    std::string id;
    double poids;
    double volume;
    std::string description;

    public:
    Marchandise(std::string id,double poids,double volume,std::string description) : id(id),poids(poids),volume(volume),description(description){}
    std::string getID(){
        return id;
    }
    double getPoids(){
        return poids;
    }
    double getVolume(){
        return volume;
    }
    std::string getDescription(){
        return description;
    }
    virtual bool estDangereux() const;
    void afficher(){
        std::cout<<"Id : "<<getID()<<"\n"<<
        "Poids : "<<getPoids()<<"\n"<<
        "Volume : "<<getVolume()<<"\n"<<
        "Description : "<<getDescription()<<"\n";
    }
};

class ProduitPerissable : public Marchandise{
    double temperatureStockage;
    std::string dateExpiration;
    public:
    ProduitPerissable(std::string id,double poids,double volume,std::string description,double temperatureStockage,std::string dateExpiration) : Marchandise(id,poids,volume,description),temperatureStockage(temperatureStockage),dateExpiration(dateExpiration){}
    double getTemp(){
        return temperatureStockage;
    }
    std::string getDateEX(){
        return dateExpiration;
    }
};

class ProduitChimique : public Marchandise{
    unsigned int codeToxicite;
    public:
    ProduitChimique(std::string id,double poids,double volume,std::string description,int codeToxicite) : Marchandise(id,poids,volume,description),codeToxicite(codeToxicite){}
    bool estDangereux override(){
        return codeToxicite <= 1;
    }
};

class Depot {
    std::vector<std::unique_ptr<Marchandise>> entrepot;

  
    public:
    Depot(){}
    void ajouter_marchandise(std::unique_ptr<Marchandise> marcahndise){
        entrepot.push_back(marcahndise);
        return;
    }

    void ajouter_marchandise(std::unique_ptr<Marchandise> marcahndise){
        entrepot.push_back(marcahndise);
        auto cible = std::find(entrepot.begin(),entrepot.end(),marcahndise);
        int index = std::distance(entrepot.begin(),cible);
        entrepot.erase(std::remove(entrepot.begin() + index));
        
        return;
    }
};



int main (){


    return 0;
}