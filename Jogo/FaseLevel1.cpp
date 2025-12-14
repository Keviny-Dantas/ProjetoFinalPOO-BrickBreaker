#include "FaseLevel1.hpp"
#include "../ASCII_Engine/input/Keyboard.hpp"
#include "tijolos.hpp"

#include <iostream>
#include <limits>
#include <chrono>
#include <thread>

void FaseLevel1::init()
{	
	//Objetos de jogo

	
    int k = 0;
    for(int i = 1; i < 6; i++){
        for(int j = 1; j<86;j+=5){
            tijolo[k] = new Tijolos(ObjetoDeJogo("Tijolo",Sprite("rsc/bloco.txt"),i,j));
            objs.push_back(tijolo[k]);
			k +=1;
        }
	}
	raquete = new Raquete(ObjetoDeJogo("bola",Sprite("rsc/raquete.txt"),23,37));
	objs.push_back(raquete);
	bola = new Bola(12,40);
	objs.push_back(bola);
	//objs.push_back(new ObjetoDeJogo("B8",Sprite("rsc/castleBlock8.img"),31,199));
	//colisoes.push_back(objs.back());
	
}

unsigned FaseLevel1::run(SpriteBuffer &screen)
{
	std::string ent;
	
	//padrão
	draw(screen);
	system("clear");
	show(screen);
	Keyboard::setMode(Keyboard::NONBLOCKING);
	
	while (true)
	{
		//lendo entrada
		char ent = Keyboard::read();
		
		//processando entradas
		int posL = raquete->getPosL(), posC = raquete->getPosC();
		
		
		if (ent == 'a' && posC > 2)
			raquete->moveLeft(5);
		else if (ent == 'd' && posC<85)		
			raquete->moveRight(5);
		else if (ent == 'q')
			return Fase::END_GAME;
		
		
		if (bola->colideCom(*raquete)|| bola -> getPosL()<=0) {
			
			bola->inverterDirecaoY();
		}
		if (bola -> getPosC()>=85 || bola->getPosC()<=2){
			bola->inverterDirecaoX();	
		}
		if(bola->getPosL()>=24)
			return Fase::END_GAME;
		

	;
		int y = 85;
		for (int i = 0; i < 85; i++) {
			if (tijolo[i]->getAtivo() && bola->colideCom(*tijolo[i])) {
				tijolo[i]->desativarObj();
				bola->inverterDirecaoY();
				y -=1;
				if(y = 0)
					return Fase::END_GAME;
			}
		}
		
		update();
		draw(screen);
		system("clear");
		show(screen);
		std::this_thread::sleep_for(std::chrono::milliseconds(200));
	}
	
	return Fase::END_GAME; // não necessário
}


