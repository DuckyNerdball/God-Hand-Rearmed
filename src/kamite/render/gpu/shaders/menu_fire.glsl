// The menus' selected row (menu_fire.cpp): a crimson bar, cut along a diagonal at its end, that burns in behind a ragged front when its
// row is selected, burns away when the selection leaves it, and fills with fire when the row is chosen. Drawn by convert.glsl's
// STRETCH_VERTEX_SHADER over a texture of its own, which the overlay shows under the rows' letters (straight alpha). Everything here is in
// bar heights: x from the window's left edge, y down from the texture's top.

#define BARS 4

layout(set = 3, binding = 0, std140) uniform MenuFire
{
	vec4 Area;       // the texture's width and height; seconds; the bars used
	vec4 Shape;      // the bar's length at its foot; the diagonal's lean; the scene kept under the fill (0..1); a pixel
	vec4 Bar[BARS];  // its middle's y; burnt in, burnt away, on fire (0..1 each)
	vec4 Look[BARS]; // brightness (a locked row's is lower); its noise's place; the fire's strength (it dies down after 1); -
};

layout(location = 0) in vec2 v_tex;
layout(location = 0) out vec4 o_col0;

float hash(vec2 p)
{
	vec3 q = fract(vec3(p.xyx) * 0.1031);
	q += dot(q, q.yzx + 33.33);
	return fract((q.x + q.y) * q.z);
}

float noise(vec2 p)
{
	vec2 i = floor(p), f = p - i;
	f = f * f * (3.0 - 2.0 * f);
	return mix(mix(hash(i), hash(i + vec2(1.0, 0.0)), f.x), mix(hash(i + vec2(0.0, 1.0)), hash(i + vec2(1.0, 1.0)), f.x), f.y);
}

float fbm(vec2 p)
{
	float v = 0.5 * noise(p);
	p = mat2(1.6, 1.2, -1.2, 1.6) * p;
	v += 0.25 * noise(p);
	p = mat2(1.6, 1.2, -1.2, 1.6) * p;
	v += 0.125 * noise(p);
	return v / 0.875;
}

// a fire's colour by its heat: ember, orange, yellow, white
vec3 burning(float heat)
{
	vec3 c = mix(vec3(0.42, 0.03, 0.02), vec3(0.93, 0.26, 0.03), smoothstep(0.08, 0.42, heat));
	c = mix(c, vec3(1.0, 0.62, 0.12), smoothstep(0.40, 0.72, heat));
	return mix(c, vec3(1.0, 0.95, 0.72), smoothstep(0.74, 1.05, heat));
}

void main()
{
	vec2 p = v_tex * Area.xy;
	float time = Area.z, pixel = Shape.w;
	vec4 sum = vec4(0.0); // premultiplied, from the back
	for (int i = 0; i < BARS; i++)
	{
		if (float(i) >= Area.w)
			break;
		vec4 bar = Bar[i], look = Look[i];
		float y = p.y - bar.x; // -0.5..0.5 inside
		if (y < -1.7 || y > 0.9 || bar.y <= 0.0 || bar.z >= 1.0)
			continue;
		float along = p.x + Shape.y * (y + 0.5) - Shape.y; // the diagonal's foot at Shape.x
		float at = look.y, ends = Shape.x;
		float inside = clamp((0.5 - abs(y)) / pixel + 0.5, 0.0, 1.0) * clamp((ends - along) / pixel + 0.5, 0.0, 1.0);
		vec2 rise = vec2(p.x * 1.5 + at - time * 1.1, y * 1.7 + time * 3.1); // the flames' climb, leaning back
		float lick = smoothstep(0.22, 0.80, fbm(rise + 1.3 * vec2(fbm(rise * 0.7 + 7.0), fbm(rise * 0.7 - 3.0))));
		float ragged = fbm(vec2(p.x * 0.9 + at, y * 2.6 + at)) - 0.5;

		// burning in: how far behind the front (its raggedness goes as it arrives, so the end is the clean cut)
		float front = bar.y * (ends + 3.0) - 1.0;
		float behind = front - along + 2.6 * ragged * (1.0 - smoothstep(0.7, 1.0, bar.y));
		float cover = clamp(behind / (3.0 * pixel) + 0.5, 0.0, 1.0);
		float moving = 1.0 - smoothstep(0.86, 1.0, bar.y);
		float heat = moving * exp(-max(behind, 0.0) * 0.85) * (0.70 + 0.75 * lick);
		// burning away, from its end back
		float left = (1.0 - bar.z) * (ends + 2.0) - along + 2.2 * ragged - 0.6;
		if (bar.z > 0.0)
		{
			cover *= clamp(left / (3.0 * pixel) + 0.5, 0.0, 1.0);
			heat = max(heat, 1.15 * exp(-max(left, 0.0) * 3.2) * (0.45 + 0.8 * lick));
		}
		// on fire: the same front again, and everything behind it burns
		float lit = bar.w * (ends + 3.5) - 1.0 - along + 2.6 * ragged;
		float blaze = bar.w > 0.0 ? smoothstep(-0.05, 0.5, lit) * look.z : 0.0;
		heat = max(heat, blaze * (0.20 + 0.74 * lick + 0.40 * exp(-max(lit, 0.0) * 0.7) + 0.22 * y));

		// the fill: crimson, lighter above, a slow smoulder in it
		vec3 fill = vec3(0.50, 0.066, 0.066) * (1.02 - 0.24 * y) * (0.90 + 0.22 * fbm(vec2(p.x * 0.35 - time * 0.10, y * 1.4 + at)));
		float glow = smoothstep(0.10, 0.55, heat);
		vec3 rgb = mix(fill, burning(heat), glow);
		// the ember along the cut
		float cut = ends - along, flicker = 0.72 + 0.28 * noise(vec2(time * 6.0, at));
		rgb = mix(rgb, vec3(1.0, 0.74, 0.34), (1.0 - look.z * bar.w) * flicker * exp(-max(cut, 0.0) * 14.0) * smoothstep(0.9, 1.0, bar.y) * 0.95);
		float alpha = inside * cover * mix(1.0 - Shape.z, 1.0, glow);

		// the flames over its edges, under the fill: tongues above, a lip below
		float over = max(-y - 0.5, y - 0.5);
		if (over > -2.0 * pixel)
		{
			float edge = max(max(moving * exp(-abs(behind - 0.25) * 0.75) * smoothstep(-0.7, -0.2, behind), bar.z > 0.0 ? 0.55 * exp(-abs(left) * 1.6) : 0.0),
				blaze * (0.34 + 0.85 * exp(-max(lit, 0.0) * 0.6)));
			edge *= smoothstep(-0.5, 0.9, ends - along);
			float tongue = edge * (0.30 + 1.45 * lick) - max(over, 0.0) / (y < 0.0 ? 1.0 : 0.20) * (0.85 + 0.6 * noise(vec2(p.x * 3.0 + at, time * 4.0)));
			float flame = smoothstep(0.05, 0.42, tongue);
			rgb = mix(burning(0.26 + 0.85 * tongue), rgb, alpha);
			alpha = alpha + flame * (1.0 - alpha);
		}
		rgb *= look.x;
		sum = vec4(rgb * alpha, alpha) + sum * (1.0 - alpha);

		// sparks: a cell each, carried up from the front
		float strength = max(moving * exp(-abs(behind) * 0.35), blaze * exp(-max(lit, 0.0) * 0.12));
		if (strength > 0.02)
		{
			vec2 drift = vec2(p.x * 2.3 - time * 0.9 + 0.25 * sin(time * 3.0 + p.y * 4.0), p.y * 1.7 + time * 2.4);
			vec2 cell = floor(drift), in_cell = drift - cell;
			float r = hash(cell + at);
			vec2 place = vec2(0.25 + 0.5 * hash(cell + 3.7), 0.25 + 0.5 * hash(cell + 9.1));
			float size = mix(0.05, 0.13, hash(cell + 5.3));
			float spark = step(0.62, r) * smoothstep(size, 0.35 * size, length((in_cell - place) / vec2(2.3, 1.7) * 2.0));
			spark *= strength * smoothstep(-1.7, -1.1, y) * (0.6 + 0.4 * sin(time * 25.0 + r * 40.0));
			sum = vec4(vec3(1.0, 0.72, 0.30) * spark, spark) + sum * (1.0 - spark);
		}
	}
	o_col0 = sum.a > 0.0 ? vec4(sum.rgb / sum.a, sum.a) : vec4(0.0);
}
