#ifndef __PARTICLE_SYSTEM_H__
#define __PARTICLE_SYSTEM_H__

#include <string>
#include <memory>
#include <iostream>

#include <SDL3/SDL.h>
#include <SDL3/SDL_image.h>

#include "../EngineCommon.h"
#include "../GraphicsEngine.h"

class ParticleSystem {
	friend class XCube2Engine;
	private:

	public:
		void createEmitter(const std::string type);
};

class Emitter {
	friend class ParticleSystem;
	private:
		float posX, posY;
		int density;
		double direction; // todo: convert from double to actual direction, then add speed to it every frame?
		SDL_Color particleColour;

	public:
		Emitter(int d, double dir, float X, float Y) {
			posX = X;
			posY = Y;
			density = d;
			direction = dir; // TODO: move to particle class?
		}

	void Update();
};

class Particle {
	private:
		float posX, posY;
		float velX, velY;
		SDL_Rect pRect;
		int lifetime, speed;

	public:
		Particle(int l, int s) {
			lifetime = l;
			speed = s;
		};

		void Update();
		void 
};


#endif