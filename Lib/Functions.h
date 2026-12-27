#pragma once
#include<iostream>
#include<string>
#include<cmath>
#include<vector>

class AiFunctoins{
    private:

    public:
    
        //interface
        void Menu(){
            std::cout<<"Chois tipe operation: \n";
            std::cout<<"Multiplication matrix - 0 \n";
            //std::cout<<"Determination matrix -1 \n";
            //std::cout<<"Inverse matrix - 2 \n";
            std::cout<<"Sigmoid - 1 \n";
            std::cout<<"Tangt - 2 \n";
            std::cout<<"SoftSign - 3 \n";
            std::cout<<"Hard Tangh - 4 \n";
            std::cout<<"Soft Plus - 5 \n";
            std::cout<<"ReLU - 6 \n";
            std::cout<<"Leaky ReLU - 7 \n";
            std::cout<<"MMScaling - 8 \n";
        }
        //----------------------

        //interpreting_commands_into_codes 
        int ChoiseToK(std::string Ch){
            int K = 0;
            if(Ch == "0"){K = 1;}
            else
            if(Ch == "1"){K = 2;}
            else
            if(Ch == "2"){K = 3;}
            else
            if(Ch == "3"){K = 4;}
            else
            if(Ch == "4"){K = 5;}
            else
            if(Ch == "5"){K = 6;}
            else
            if(Ch == "6"){K = 7;}
            else
            if(Ch == "7"){K = 8;}
            else
            if(Ch == "8"){K = 9;}
            else K = 0;
            return K;
        }
        //----------------------

        //Function_actovation
        double Sigmoid(double in){
            long double E = expl(1.0);
            double out;
            out = 1/(1 + std::pow(E,-in));
            return out;
        }

        double Tangh(double in){
            long double E = expl(1.0);
            double out;
            out = (std::pow(E,in) - std::pow(E,-in))/(std::pow(E,in) + std::pow(E,-in));
            return out;
        }

        double SoftSign(double in){
            return in/(1+std::fabs(in));
        }

        double HardTangh(double in){
            double out;
            if(in < 1){
                out = in;
            }
            else out = 1;
            if(out > -1){
                return out;
            }
            else return -1;
        }

        double SoftPlus(double in){
            long double E = expl(1.0);
            double out;
            out = std::log1p(std::pow(E,in));
            return out;
        }

        double ReLU(double in){
            if(in > 0 ){
                return in;
            }
            else return 0;
        }

        double LeakyReLU(double in){
            double a = 0.01;
            if(in <= 0){
                return in*a;
            }
            else return in;
        }

        double MMScaling(double in, double in_min, double in_max){
            return (in-in_min)/(in_max-in_min);
        }
        //----------------------
};