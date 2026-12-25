//! DllField:0x0002C51C sub_DllField_0002C51C
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllFieldFollow_0002C51C.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_00000BF0(Unk_DllFieldCamera_0002C51C *camera, Vec3 *out);
extern "C" void sub_DllField_00001848(Unk_DllFieldCamera_0002C51C *camera, Vec3 *out);

extern "C" void sub_DllField_0002C51C(Unk_DllFieldFollow_0002C51C *self) {
    bool done;
    if (self->m_4 & 2) {
        Vec3 pos;
        Vec3 d;
        sub_DllField_00001848(self->m_0, &pos);
        if (self->m_24 == 0) {
            Vec3 target;
            sub_DllField_00000BF0(self->m_0, &target);
            d.x = target.x - pos.x;
            d.y = target.y - pos.y;
            d.z = target.z - pos.z;
            done = true;
            {
                f32 &cur = d.x;
                f32 goal = self->m_18.x;
                f32 aim = !(cur >= goal) ? goal + self->m_28 : goal - self->m_28;
                cur += (aim - cur) * self->m_2c;
                if (!(aim >= goal)) {
                    if (cur <= goal) {
                    } else {
                        done = false;
                    }
                } else {
                    if (!(cur < goal)) {
                    } else {
                        done = false;
                    }
                }
            }
            {
                f32 &cur = d.y;
                f32 goal = self->m_18.y;
                f32 aim = !(cur >= goal) ? goal + self->m_28 : goal - self->m_28;
                cur += (aim - cur) * self->m_2c;
                if (!(aim >= goal)) {
                    if (cur <= goal) {
                    } else {
                        done = false;
                    }
                } else {
                    if (!(cur < goal)) {
                    } else {
                        done = false;
                    }
                }
            }
            {
                f32 &cur = d.z;
                f32 goal = self->m_18.z;
                f32 aim = !(cur >= goal) ? goal + self->m_28 : goal - self->m_28;
                cur += (aim - cur) * self->m_2c;
                if (!(aim >= goal)) {
                    f32 rhs = goal;
                    if (cur <= rhs) {
                    } else {
                        done = false;
                    }
                } else {
                    if (!(cur < goal)) {
                    } else {
                        done = false;
                    }
                }
            }
            if (done) {
                d.x = self->m_18.x;
                d.y = self->m_18.y;
                d.z = self->m_18.z;
                self->m_4 &= ~2;
            }
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        f32 x = pos.x + d.x;
        f32 y = pos.y + d.y;
        f32 z = pos.z + d.z;
        Unk_DllFieldCamera_0002C51C *camera = self->m_0;
        Vec3 next;
        const Vec3 *next_at = &next;
        next.x = x;
        next.y = y;
        next.z = z;
        camera->v_34(next_at);
    }
}
