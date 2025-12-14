#ifndef BOLA_HPP
#define BOLA_HPP

#include "../ASCII_Engine/ObjetoDeJogo.hpp"
#include <string>
#include <list>

class Bola: public ObjetoDeJogo{
    public:
    Bola(int x, int  y): ObjetoDeJogo("bola", Sprite("rsc/bola.txt"),x,y),dx(2),dy(1){
                
            }
        void update() override {
            moveTo(getPosL() + dy, getPosC() + dx);
        }
        
        void inverterDirecaoX() { dx *= -1; }
        void inverterDirecaoY() { dy *= -1; }
        
        private:
            int dx, dy;
    
};


#endif //BOLA_HPP