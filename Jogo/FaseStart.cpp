#include "FaseStart.hpp"
#include "../ASCII_Engine/input/Keyboard.hpp"


void FaseStart::init()
{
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
	objs.push_back(new ObjetoDeJogo("bolaparada", Sprite("rsc/bola.txt"),22,40));
	
	objs.push_back(new ObjetoDeJogo("texto1", TextSprite("Pressione espaco"),15,37));
	objs.push_back(new ObjetoDeJogo("texto1", TextSprite("Para comecar!!!!"),16,37));
}

unsigned FaseStart::run(SpriteBuffer &screen)
{
	std::string ent;
	
	//padrão
	draw(screen);
	system("clear");
	show(screen);
	Keyboard::setMode(Keyboard::NONBLOCKING);

	int state = RIDING;
	int countPracing = 0;
	
	
	while (true)
	{
		//lendo entrada
		char ent = Keyboard::read();
		if (ent == 'q')
			return Fase::END_GAME;
		else if(ent == ' ')
			return Fase::LEVEL_COMPLETE;
		
		//padrão
		update();
		draw(screen);
		system("clear");
		show(screen);
		system("sleep 0.3");
	}
	
	return Fase::END_GAME; // não necessário
}