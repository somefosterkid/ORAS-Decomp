//@flags: fpreg
//! 0x0048030C sub_main_0048030C
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Vec2f.h"
#include "NwMath.h"
#include "main/Unk_main_flow_00476CBC_A0.h"

class Unk_CameraOwner_0039487C;

extern "C" void sub_main_0048043C(Unk_main_flow_00476CBC_A0 *self, const Vec3 *pos, Unk_CameraOwner_0039487C *camera,
                                  Mtx34 *viewOut, f32 angleY, f32 rateX, f32 rateY, f32 scale, Mtx34 *worldOut, f32 *heightOut);
extern "C" Vec3 *sub_main_001452D4(Vec3 *out, const Mtx34 *m, const Vec3 *v);

static inline void Scale(Vec3 *out, const Vec3 *v, f32 s) { f32 x = v->x * s; f32 y = v->y * s; f32 z = v->z * s; out->x = x; out->y = y; out->z = z; }
static inline void Add(Vec3 *out, const Vec3 *a, const Vec3 *b) { f32 x = a->x + b->x; f32 y = a->y + b->y; f32 z = a->z + b->z; out->x = x; out->y = y; out->z = z; }
static inline Vec3 ScaleV(const Vec3 &v, f32 s) { Vec3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static inline Vec3 AddV(const Vec3 &a, const Vec3 &b) { Vec3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static inline Vec2f MakeRate(f32 x, f32 y) { Vec2f r; r.x = x; r.y = y; return r; }
static inline Vec2f MakeRateR(const f32 &x, const f32 &y) { Vec2f r; r.x = x; r.y = y; return r; }
static inline Vec2f Ratio(s32 w, s32 h, f32 sw, f32 sh) { Vec2f r; r.x = (f32)w / sw; r.y = (f32)h / sh; return r; }
static inline Vec3 Make(f32 x, f32 y, f32 z) { Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
static inline Vec3 UpAxis(const Mtx34 &m) { Vec3 r; r.x = m.m[0][1]; r.y = m.m[1][1]; r.z = m.m[2][1]; return r; }

//! 0x0048030C sub_main_0048030C
extern "C" void sub_main_0048030C(Unk_main_flow_00476CBC_A0 *self, const Vec3 *pos, const Vec3 *offset, s32 isBottom,
                                  s32 width, s32 height, s32 screenY, Unk_CameraOwner_0039487C *camera, f32 angleY,
                                  f32 scale)
{
    s32 lower = isBottom;
    s32 bottom = lower;
    Unk_CameraOwner_0039487C* cam = camera;
    f32 lowerWidth = 320.0f;
    f32 viewHeight;
    Mtx34 world;
    Mtx34 view;
    Vec3 local;
    f32 screenWidth;
    f32 screenHeight;
    f32 rateY;
    if (!bottom) {
        screenWidth = 400.0f;
        screenHeight = 240.0f;
    } else {
        screenWidth = lowerWidth;
        screenHeight = 240.0f;
    }
    f32 fullHeight = screenHeight;
    rateY = (f32)height / fullHeight;
    f32 rateX = (f32)width / screenWidth;
    f32 size = scale;
    sub_main_0048043C(self, pos, cam, &world, angleY, rateX, rateY, size, &view, &viewHeight);
    local = AddV(*pos, ScaleV(*offset, self->m_24c.x));
    sub_main_001452D4(&local, &view, &local);
    f32 k = (0.5f - (f32)screenY / screenHeight) * viewHeight;
    f32 t = k - local.y;
    const Vec3 &up = UpAxis(world);
    f32 dist = t;
    Vec3 step = ScaleV(up, dist);
    self->m_228 = AddV(*pos, step);
    self->m_337 = 1;
}
