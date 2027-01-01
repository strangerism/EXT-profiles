// EXP Edition: the sky lights the trunks of trees evenly from all sides, even in a dark forest, so the side away from the sun looked lit.
// Now that side gets less of it. This is only for trunks, and only while the sun is strong: a dull sky and the night stay the same.
#ifndef EXP_TREE_LIGHT_H
#define EXP_TREE_LIGHT_H
#define TRUNK_SHADE	0.35	// how much sky light is left on the side away from the sun: 1 changes nothing
#define TRUNK_LIT	0.9	// the same for the side towards the sun

float exp_trunk_light(float3 normal)
{
	float3 n = normalize(mul((float3x3)m_xform, normal));
	float side = smoothstep(-0.5, 0.7, dot(n, -normalize(L_sun_dir_w.xyz)));
	float sun = max(L_sun_color.r, max(L_sun_color.g, L_sun_color.b));
	return lerp(1.0, lerp(TRUNK_SHADE, TRUNK_LIT, side), saturate((sun - 0.3) / 0.15));
}
#endif
