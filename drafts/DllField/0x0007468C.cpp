//@flags: fpreg
//! DllField:0x0007468C sub_DllField_0007468C
#include "types.h"
#include <math.h>
#include "DllField/FieldSlide.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline bool Ask5(f32 len) {
    if (len > 0.01f) {
        return true;
    }
    return false;
}

static __forceinline bool Ask4(f32 len) {
    if (Ask5(len)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(f32 len) {
    if (Ask4(len)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(f32 len) {
    if (Ask3(len)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(const int &r2) {
    if (r2 == 4) {
        return true;
    }
    return false;
}

extern "C" int sub_DllField_0007468C(FieldSlide *self, const FieldSlideHit *in, FieldSlideHit *out, s32 kind,
                                     s32 retry)
{
    {
        f32 scale = 1.0f;
        FieldSlideCtx ctx;
        sub_DllField_00090314(&ctx, self->m_34->m_10c->m_7c, self->m_34->m_10c);
        Vec3 move[2];
        Vec3 pos;
        (self->*data_DllField_00141690.m_34)(kind, in, &pos, &move[0], &move[1]);
        f32 ty = move[0].y + move[1].y;
        f32 tx = move[1].x + move[0].x;
        f32 tz = move[1].z + move[0].z;
        f32 len = sqrtf(tx * tx + ty * ty + tz * tz);
        Vec3 v;
        if (Ask1(len)) {
            Vec3 way = MakeVec3(tx * ((f32) (scale / len)), ty * ((f32) (scale / len)), tz * ((f32) (scale / len)));
            FieldSlideHit now = *in;
            u8 dir;
            sub_DllField_00000E50(&way, &dir);
            sub_DllField_0008F9DC(self->m_c, &way, &v);
            u8 dir2;
            sub_DllField_00000E50(&v, &dir2);
            FieldSlideOrder order = data_DllField_000F1000.m_8;
            void *surface;
            void *found = sub_DllField_00062C58(self, self->m_34, self->m_c, dir, len * scale, &way, &surface, &ctx, &now.m_24, 0, &now.m_30, &order, 0);
            FieldSlideResolve resolve = data_DllField_00141690.m_2c;
            int result = (self->*resolve)(found, &ctx, surface, &now, dir2, 0, kind, &now, in);
            if (retry != 0 && ((u16)result == 4 || result == 0x1c || result == 0x23)) {
                if (now.m_4 != 0) {
                    now.m_4 = 0;
                }
                for (u32 i = 0; i < 3; i++) {
                    u8 next = order.m_dir[i];
                    if (next == 9) {
                        break;
                    }
                    v = *sub_DllField_00000B78(next);
                    Vec3 n = v;
                    void *model = self->m_c;
                    if (sub_DllField_00000E80(model, 0x4000000)) {
                        Mtx33f m;
                        sub_DllField_000038B8(model, &m);
                        sub_DllField_00000B80(&way, &m, &v);
                    } else {
                        way = n;
                    }
                    sub_DllField_00000E50(&way, &out->m_0);
                    f32 r = scale / sqrtf((way.x * way.x) + (way.z * way.z) + (way.y * way.y));
                    way.x *= r;
                    way.y *= r;
                    way.z *= r;
                    out->m_8 = way;
                    switch (kind) {
                    case 3:
                    case 0xb:
                    case 0xf:
                    case 0x10:
                        kind = 2;
                        break;
                    case 9:
                        kind = 8;
                        break;
                    }
                    out->m_4 = 1;
                    out->m_3 = 1;
                    sub_DllField_00000E80(self->m_c, 0x4000000);
                    f32 f = way.x * tx + way.y * ty + way.z * tz;
                    out->m_34 = (f + (len - f) * 0.1f) / len;
                    out->m_8 = way;
                    out->m_0 = sub_DllField_00000B88(&way);
                    f32 share = out->m_34;
                    sub_DllField_000038E8(self->m_c, &data_DllField_00000060);
                    sub_DllField_00002EC8(self->m_c, &data_DllField_00000048);
                    sub_DllField_00003F88(self->m_c, &data_DllField_00000054);
                    if (out->m_4 != 0) {
                        Vec3 target = out->m_8;
                        Vec3 size;
                        sub_DllField_00002EC8(self->m_c, &size);
                        if (sub_DllField_00000E80(self->m_c, 0x4000000)) {
                            Mtx33f m;
                            sub_DllField_000038B8(self->m_c, &m);
                            sub_DllField_0008FA40(&m, &m);
                            sub_DllField_00000B80(&target, &m, &target);
                        }
                        sub_DllField_00001F98(self->m_c, &target);
                        f32 l = sqrtf(size.x * size.x + size.y * size.y + size.z * size.z);
                        Vec3 grown;
                        grown.y = out->m_8.y * l;
                        grown.x = out->m_8.x * l;
                        grown.z = out->m_8.z * l;
                        sub_DllField_00000C68(self->m_c, &grown);
                        Vec3 zero;
                        zero.x = 0.0f;
                        zero.y = 0.0f;
                        zero.z = 0.0f;
                        sub_DllField_00000C70(self->m_c, &zero);
                    }
                    Vec3 *move_at = move;
                    Vec3 *pos_at = &pos;
                    (self->*data_DllField_00141690.m_34)(kind, out, pos_at, move_at, &move[1]);
                    sub_DllField_00001F98(self->m_c, &data_DllField_00000060);
                    sub_DllField_00000C68(self->m_c, &data_DllField_00000048);
                    FieldSlide * self_in = self;
                    sub_DllField_00000C70(self_in->m_c, &data_DllField_00000054);
                    move[0].x += move[1].x;
                    move[0].y += move[1].y;
                    move[0].z += move[1].z;
                    f32 far = sqrtf(move[0].x * move[0].x + move[0].y * move[0].y + move[0].z * move[0].z);
                    if (far <= 0.01f) {
                        continue;
                    }
                    f32 used = far * share;
                    f32 k = scale / far;
                    way = MakeVec3(move[0].x * k, move[0].y * k, move[0].z * k);
                    void *hit = sub_DllField_00062C58(self_in, self_in->m_34, self_in->m_c, out->m_0, used, &way, &surface, &ctx, &out->m_24, 0, &out->m_30, 0, &v);
                    int r2 = (self_in->*data_DllField_00141690.m_2c)(hit, &ctx, surface, out, next, 0, kind, out, in);
                    if (!Ask2(r2) && r2 != 0x1c && r2 != 0x23) {
                        return r2;
                    }
                }
            }
            *out = now;
            return result;
        }
    }
    s32 h0 = kind == 4;
    return (kind == 1 || h0 || kind == 0x11 || kind == 0x15 || kind == 0x16 || kind == 0x17 || kind == 0x1c || kind == 0x20 || kind == 0x23) ? kind : (kind == 0x18 || kind == 0x19) ? 0x15 : !((kind == 0x21)) ? 1 : 0x20;
}
