#pragma once
#include<cmath>
#include<vector>

class Matrix{
    private:
        std::vector<std::vector<double>> mat0;
        std::vector<std::vector<double>> mat1;
        std::vector<std::vector<double>> mat2;
        int X0, X1, Y0, Y1;
        int KE;

    public:
        //Size matrix
        void MatS(int n, int y, int x){
            if(n == 0){
                mat0.resize(y);
                for(int i = 0 ; i <= y; i++)mat0[i].resize(x);
                Y0 = y;
                X0 = x;
            }
            else{
                mat1.resize(y);
                for(int i = 0 ; i <= y; i++)mat1[i].resize(x);
                Y1 = y;
                X0 = x;
            }
        }

        //Input in matrix
        void MatI(bool n, int y, int x, double in){
            if(n == 0){
                mat0[y][x] = in;
            }
            else{
                mat1[y][x] = in;
            }
            
        }

        //Output from matrix
        double MatO(int n, int y, int x){
            if(n == 0){
                return mat0[y][x];
            }
            else
            if(n == 1){
                return mat1[y][x];
            }
            else
            if(n == 2){
                return mat2[y][x];
            }
            else return 0;
            
        }

    private:
        /*
        void MatrixMultiplication(){
            if()
        }
        */
};
