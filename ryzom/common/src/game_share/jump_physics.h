// Ryzom - MMORPG Framework <http://dev.ryzom.com/projects/ryzom/>
// Copyright (C) 2010  Winch Gate Property Limited

#ifndef RY_GAME_SHARE_JUMP_PHYSICS_H
#define RY_GAME_SHARE_JUMP_PHYSICS_H

namespace JUMP_PHYSICS
{
	// Kept deliberately small and shared by the client predictor and GPMS.
	const double InitialVelocity = 4.5;
	const double Gravity = 9.81;
	const double LandingEpsilon = 0.05;
}

#endif // RY_GAME_SHARE_JUMP_PHYSICS_H
