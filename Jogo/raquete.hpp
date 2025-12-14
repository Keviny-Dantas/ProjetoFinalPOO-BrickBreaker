#ifndef RAQUETE_HPP
#define RAQUETE_HPP

#include "../ASCII_Engine/ObjetoDeJogo.hpp"
#include <string>
#include <list>

class Raquete: public ObjetoDeJogo
{
    public:
    
    Raquete(const ObjetoDeJogo &obj): 
			ObjetoDeJogo(obj){
            }
        void update() override {
            moveTo(getPosL(), getPosC());
        }
    

};


#endif //RAQUETE_HPP