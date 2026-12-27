#include<iostream>
#include<string>
#include"Lib/MatOperations.h"

int main(){ 
    std::string SerFile, Ch;
    AiFunctoins Choi;
    int K, X0, X1, Y0, Y1;
    /*
    int mat0[3][3] = {{8, 1, 3},
                      {4, 5, 6},
                      {2, 7, 9}};
    int mat1[3][3] = {{6, 4, 1},
                      {8, 9, 6},
                      {2, 5, 1}};
    */

    Choi.Menu();
    std::cin>>Ch;
    K = Choi.ChoiseToK(Ch);
    //std::cout<<K<<"  "<<Choi.ChoiseToK(Ch)<<'\n';

    if(K == 2){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.Sigmoid(in)<<'\n';
    }
    if(K == 3){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.Tangh(in)<<'\n';
    }
    if(K == 10){
        std::string i, a;
        int u, o, n;
        std::cin>>n>>u>>o;
        Choi.MatS(n, u, o);
        
    }
    if(K == 4){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.SoftSign(in)<<'\n';
    }
    if(K == 5){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.HardTangh(in)<<'\n';
    }
    if(K == 6){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.SoftPlus(in)<<'\n';
    }
    if(K == 7){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.ReLU(in)<<'\n';
    }
    if(K == 8){
        double in;
        std::cout<<"Print number: ";
        std::cin>>in;
        std::cout<<Choi.LeakyReLU(in)<<'\n';
    }


}