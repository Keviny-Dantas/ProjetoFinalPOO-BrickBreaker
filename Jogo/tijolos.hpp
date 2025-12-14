#ifndef TIJOLOS_HPP
#define TIJOLOS_HPP

#include "../ASCII_Engine/ObjetoDeJogo.hpp"
#include <string>
#include <list>

class Tijolos: public ObjetoDeJogo{
    public:
    
    Tijolos(const ObjetoDeJogo &obj, int life=30, int velAtaque=3): 
			ObjetoDeJogo(obj){

            }
    ~Tijolos(){
        
    }
};

#endif //TIJOLOS_HPP