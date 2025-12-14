#ifndef FASESTART_HPP
#define FASESTART_HPP

#include "tijolos.hpp"
#include "raquete.hpp"
#include "bola.hpp"

#include "../ASCII_Engine/Fase.hpp"
#include <string>
class FaseStart : public Fase {
public:
    FaseStart(std::string name, const Sprite &bkg) : Fase(name, bkg) {}
	virtual ~FaseStart() {}
	
	virtual void init();
	virtual unsigned run(SpriteBuffer &screen);

private:	
	enum {RIDING, PRACING, END};
	Tijolos *tijolo[85];
	Bola *bola;
	Raquete *raquete;
};

#endif //FASESTART_HPP