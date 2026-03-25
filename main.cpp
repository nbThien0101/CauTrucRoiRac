#include "bellman.h"

int main() {
    int k;
    cout << "nhap 1 de chay BF(), 2 de chay BF_Path(), 3 de chay tsm():  "; cin >> k;
    if(k == 1){
        cout << "--------------" << "thuc hien ham BF()" << "--------------" << endl;
        int G[20][20];
        int G2[20][20];
        int BFValue[20];
        int BFPrev[20];
        ifstream fin;
        fin.open("inputMat12_1.txt");
        int n=12;
        for(int i=0;i<n;i++){
            BFValue[i]=-1;
            BFPrev[i]=-1;
            for(int j=0;j<n;j++){
                fin>>G[i][j];
            }
        }
        fin.close();
        fin.open("inputMat12_2.txt");
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                fin>>G2[i][j];
            }
        }
        for(int i=0;i<n;i++){
            if(i%2)
                BF(G,n,'A',BFValue,BFPrev);
            else
                BF(G2,n,'A',BFValue,BFPrev);
            cout<<"step"<<i+1<<":"<<endl;
            for(int j=0;j<n;j++){
                cout<<BFValue[j]<<" ";
            }
            cout<<endl;
            for(int j=0;j<n;j++){
                cout<<BFPrev[j]<<" ";
            }
            cout<<endl;
        }
        fin.close();
    }
    else if(k == 2){
        cout << "-------------"<< "thuc hien ham BF_Path()" << "--------------" << endl;
        int G[20][20];
        int BFValue[20];
        int BFPrev[20];
        ifstream fin;
        fin.open("inputMat12_1.txt");
        int n=8;
        for(int i=0;i<n;i++){
            BFValue[i]=-1;
            BFPrev[i]=-1;
            for(int j=0;j<n;j++){
                fin>>G[i][j];
            }
        }
        cout<<BF_Path(G,n,'A','E');
        fin.close();
    }
}