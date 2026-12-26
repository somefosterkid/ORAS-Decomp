//! DllField:0x00074D70 sub_DllField_00074D70
#include "types.h"
#include <math.h>
#include "gdata/main.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_this_00062BB0.h"
#include "DllField/Unk_DllField_Work34.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/FieldMoveProbe.h"

extern "C" u32 sub_DllField_000021A0(void *actor);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000CD0(u32 id);
extern "C" const Unk_DllField_0009224C *sub_DllField_00000B78(u8 dir);
extern "C" void sub_DllField_00000B80(Unk_DllField_0009224C *out, const Mtx33f *m, const Unk_DllField_0009224C *v);
extern "C" void sub_DllField_000038B8(void *model, Mtx33f *out);
extern "C" void sub_DllField_00003F90(void *model, Mtx33f *out);
extern "C" const u32 data_DllField_000F3318[][8];

extern "C" u8 sub_DllField_00074D70(Unk_DllField_this_00062BB0 *self, FieldSlideHit *rec)
{
        u8 r;
        u32 r5;
    if (rec->m_0 == 9) {
        r = self->m_14;
        if (r != 0) {
            r = 1;
        }
        return r;
    }
    u32 r6 = sub_DllField_00075C1C(rec, reinterpret_cast<FieldMoveActor *>(self->m_C));
    u8 ret = 2;
    if (self->m_14 != 1) {
        { u32 rc = sub_DllField_000021A0(self->m_C); r5 = rc; }
        if (r5 >= 8U) {
            sub_DllField_00000330(0U, 0U, 0U);
            r5 = 0;
        }
        if (r6 >= 8U) {
            sub_DllField_00000330(0U, 0U, 0U);
            r6 = 0;
        }
        {
            u32 tv = data_DllField_000F3318[r5][r6];
            u32 tv_in = tv;
            u8 ty = rec->m_1;
            if ((ty != 2) && (ty != 3)) {
                u32 ty2 = ((self->m_AC & 0xF0) || (self->m_34->m_100->m_1050.m_F6 == 0)) ? sub_DllField_00000CD0(ty) : ty;
                if ((ty2 != 2) && (ty2 != 3) && (ty2 != 1)) {
                    return ret;
                }
                if (tv_in < 2U) {
                    return ret;
                }
            }
        }
        ret = 3;
        if (self->m_9A != 0) {
            Unk_DllField_0009224C a = self->m_A0;
            u8 t2 = rec->m_1;
            if ((t2 != 2) && (t2 != 3)) {
            }
            const Unk_DllField_0009224C *temp = sub_DllField_00000B78(self->m_98);
            Mtx33f m1;
            Mtx33f m2;
            Unk_DllField_0009224C b;
            sub_DllField_000038B8(self->m_C, &m1);
            sub_DllField_00000B80(&a, &m1, &a);
            sub_DllField_0009224C(&a, &a);
            sub_DllField_00003F90(self->m_C, &m2);
            sub_DllField_00000B80(&b, &m2, temp);
            sub_DllField_0009224C(&b, &b);
            if (!((fabsf(b.x - a.x) > data_005A4310) || (fabsf(b.z - a.z) > data_005A4310))) {
                return 1;
            }
            return ret;
        }
    }
    return ret;
}
