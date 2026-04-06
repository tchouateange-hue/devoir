#include <iostream>
#include <string>
#include <cmath>

using namespace std;
class Flacon{
private:
    string nom;
    double volume;
    double pH;

public:
    Flacon(string n,double v,double p):nom(n),volume(v),pH(p){}


ostream& etiquette(ostream& sortie)const {
    sortie<<nom<<":"<<volume<<"ml,pH"<<pH;
    return sortie;
    }
     friend ostream& operator<<(ostream& sortie,Flacon const& f){
     return f.etiquette(sortie);
     }
       Flacon operator+(Flacon const& autre)const{
       string nouveauNom= nom + "+" + autre.nom;
       double nouveauVolume = volume + autre.volume;
       double nouveauPH= -log10((volume*pow(10.0,-pH)+autre.volume*pow(10.0, -autre.pH))/nouveauVolume);
       return Flacon(nouveauNom,nouveauVolume, nouveauPH);
       }
};
 void afficher_melange(Flacon const& f1 , Flacon const& f2){
 cout<<"si je melange "<< f1 <<  "avec"<<  f2 <<  "j'obtiens"<< f1+f2<<endl;
 }

int main(){
 Flacon flacon1("eau",600.0,7.0);
 Flacon flacon2("acide chlorhydrique",500.0,2.0);
 Flacon flacon3("acide perchlorique",800.0,1.5);
 afficher_melange(flacon1,flacon2);
 afficher_melange(flacon2,flacon3);
 return 0;
 }
