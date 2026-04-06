#include <iostream>

using namespace std;
class Tirelire{
private:
     double montant;
public:
    double getmontant(){
    return montant;
    }
    void afficher(){
    if(montant<=0){
        cout<<"vous etes sans le sou."<<endl;
    }else{
    cout<<"vous avez:"<<montant<<"euros dans votre tirelire."<<endl;
    }
    }
    void secouer(){
    if(montant>0){
        cout<<"Bing bing"<<endl;
        }
    }
    void remplir(double somme){
    if(somme>0){
        montant+=somme;
        }
    }
    void vider(){
    montant=0;
    }
    void puiser(double somme){
    if(somme<0){
        return;
    }
    if(somme>=montant){
        montant=0;
    }else{
    montant-=somme;
    }
}
 bool montant_suffisant(double budget,double& solde){
 if(budget<=0){
    solde=montant;
    return true;
 }
   if(montant>=budget){
    solde=montant-budget;
    return true;
   }else{
   solde=budget-montant;
   return false;
   }
}
 double calculerSolde(double budget){
                      if(budget<=0){
                        return montant;
                      }
                      return montant-budget;
 }
};

    int main()
    {
        Tirelire piggy;
        double budget,solde;

        piggy.vider();
        piggy.afficher();
        piggy.secouer();
        piggy.remplir(550.0);
        piggy.afficher();
        piggy.puiser(15.0);
        piggy.afficher();

    cout << "Donner le budget de vos vacances:"<< endl;
    cin>>budget;

    if(piggy.montant_suffisant(budget,solde)){
       cout<<"vous etes assez riche pour partir en vacances!"<<endl;
        cout<<"Il vous restera"<<solde<<"euros a la rentree."<<endl;
       }else{
       cout<<"Il vous manque"<<solde<<"euros pour partir en vacances!"<<endl;
       }

    return 0;
    }




