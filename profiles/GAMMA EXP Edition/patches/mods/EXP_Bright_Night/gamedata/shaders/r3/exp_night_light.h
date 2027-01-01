// EXP Edition: how bright a moonlit night is on the ground, plants and walls, away from the moon too. This is the brighter one of the mod 'Bright Night'.
// Used by lmodel.h and combine_1.ps. The moon itself, its glow and its shafts are not set here.
#ifndef EXP_NIGHT_LIGHT_H
#define EXP_NIGHT_LIGHT_H
#define MOON_FLORA	1.5	// moonlight on grass and leaves: 0 changes nothing
#define MOON_GROUND	1.5	// moonlight on ground, trunks and walls: 0 changes nothing
#define MOON_SKY	2.5	// faint blue light of the night sky, also in the shade of the moon: 1 changes only the colour
#define MOON_SHADE	0.35	// how much of the night sky's light is left on sides that face away from the moon: 1 is all of it
#define MOON_INDOOR	0.45	// light in rooms at night, without lamps: 1 is brighter than by day
#define MOON_CLOUDS	0.6	// how much of the night sky's light is left when clouds dim the moon
#define MOON_TINT	float3(0.6, 0.9, 1.35)
#define MOON_SKY_TINT	float3(0.65, 0.95, 1.45)
#endif
