#include<iostream>
using namespace std;

struct item{
    int id;
    float cost;
};

int main(){
    item pencil[6]={{4,56},{2,4.5},{3,51},{1,3.9},{0,0},{0,0}};
    for (int i=0; i<6; i++){
        
        if( pencil[i].cost > 50.0){
            cout<< " Pencil ID "<< pencil[i].id << "   Pencil Cost "<< pencil[i].cost<<endl;
        }
    }
    
    cout<<pencil[5].id;
    
    
    return 0;
}
