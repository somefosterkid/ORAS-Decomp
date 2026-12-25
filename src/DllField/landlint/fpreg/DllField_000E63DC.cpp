//@flags: fpreg
//! DllField:0x000E63DC sub_DllField_000E63DC
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlide.h"
#include "DllField/FieldSysChain.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/sub_DllField_00000D10.h"

extern "C" void sub_DllField_00001820(Vec3 *out, f32 angle);
static inline f32 Dot(const Vec3 & a, const Vec3 & b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" s32 sub_DllField_000E63DC(FieldSlide *self, u32 dir, s32 again)
{
    FieldMgr100 *mgr = self->m_34->m_100;
    s32 ret_2;
    if (mgr->m_e54 != -1 && mgr->m_fc8 == 1) {
        if (!(self->m_14 == 3 || self->m_14 == 0 || self->m_14 == 2)) {
            if (sub_DllField_00000DF0(self->m_c) == 0) {
                return 0;
            }
        } else {
            s32 ret = 0;
            if (self->m_14 == 2 && sub_DllField_00000DF0(self->m_c) == 0) {
                return ret;
            }
            Vec3 want;
            Vec3 way;
            const f32 &angle = self->m_34->m_100->m_e7c;
            sub_DllField_00001820(&want, angle);
            sub_DllField_00000D10(self->m_c, &way);
            if (Dot(want, way) < 0.52f) {
                return ret;
            }
        }
        ret_2 = 1;
    } else {
        if (sub_DllField_00000DF0(self->m_c)) {
            ret_2 = 1;
        } else {
            if (dir != 9) {
                u8 state = self->m_14;
                if (state == 3 || state == 13 || state == 17 || state == 0) {
                    return 1;
                }
                if (state == 2) {
                    if (self->m_24 == 2) {
                        return 1;
                    }
                    return 0;
                }
            }
            if (self->m_24 == 2 && self->m_14 == 0 && again != 0) {
                ret_2 = 1;
            } else {
                ret_2 = 0;
            }
        }
    }
    return ret_2;
}
