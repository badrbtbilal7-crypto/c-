#include <iostream>
using namespace std;
class objet{
    float montant;
    string type;
public:
    objet(float a,string b){
montant=a;type=b;
    }
void affich(){cout <<"montant : "<<montant<<"\ntype : "<<type<<"\n";}
};

class ordinateur : public objet{
    int ram,hd;
public:
    ordinateur(float a,string b,int r,int h ):objet(a,b){
        ram = r;    hd=h;
    }
    void affich(){
        objet::affich();
        cout <<"ram : "<<ram<<"\nhd : "<<hd<<"\n";
    }
};

class bagage : public objet{
    string type; float poid;
public:
    bagage(float a,string b ,string c,float d):objet(a,b){
        type=c;poid=d;
    }
    void affich(){
         objet::affich();
        cout <<"type : "<<type<<"\npoid : "<<poid<<"\n";
    }




};

int main(){
ordinateur A(2000,"iphone",4,720);
A.affich();



return 0;

}
