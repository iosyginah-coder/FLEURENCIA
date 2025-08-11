#include <iostream>
#include <string>
using namespace std;

int main()
{
    //exercice1
     string answer;
    string maj="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string phrase;
    cout << "taper chaine de camicase: " << endl;
    getline(cin,phrase);
    int m,l;
    for(m=0;m<phrase.length();m++){
     for(l=0;l<maj.length();l++){
        if(phrase[m]==maj[l]&& m>0){
            answer+=" ";
               break;
        }
     }
        answer+= phrase[m];
    }
    cout<<"phrase convertie:"<<answer<<endl;
    return 0;

}





