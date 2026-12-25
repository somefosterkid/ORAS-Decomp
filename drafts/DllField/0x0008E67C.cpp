//@flags: fpreg
//! DllField:0x0008E67C sub_DllField_0008E67C
#include "types.h"
#include <math.h>
#include "DllField/FieldEvActor.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "Unk_Rec12_DllField_00000D10.h"
#include "proto/sub_DllField_00000BD0.h"
#include "gdata/main.h"

class Unk_main_struct_0033B928_A1;
extern "C" {
extern const f32 data_005A5730;
extern const f32 data_005A5738;
void sub_DllField_000397B8(FieldEvActor *a0, u32 value);
void sub_DllField_00001D20(u32 index, Vec3 *outVec);
f32 sub_DllField_00000E58(Unk_main_struct_0033B928_A1 *arg0);
f32 sub_DllField_00000E60(Unk_main_struct_0033B928_A1 *arg0);
f32 sub_DllField_00000BA0(Unk_main_struct_0033B928_A1 *arg0);
f32 sub_DllField_00000B98(Unk_main_struct_0033B928_A1 *arg0);
void sub_DllField_0009224C(Vec3 *out, const Vec3 *in);
void sub_DllField_00000E50(const Vec3 *v, u8 *dir);
s32 sub_DllField_00000D10(void *a0, void *a1);
f32 sub_DllField_00001828(Unk_Rec12_DllField_00000D10 *arg0);
f32 sub_DllField_00000F60(f32 a0);
}

static __forceinline void SetActorState(void *sys, u32 value) {
    FieldEvActor *actor = sub_DllField_00000BD0(sys);
    if (actor != 0)
        sub_DllField_000397B8(actor, value);
}

static __forceinline bool CheckStop(bool keep, s32 &count, u32 mode) {
    if (!keep)
        count = 0;
    else if (count > 3)
        return true;
    else
        count++;
    return mode == 9;
}

//! DllField:0x0008E67C sub_DllField_0008E67C
extern "C" u32 sub_DllField_0008E67C(Unk_DllField_vtable_00107254 *self, Vec3 *param_2, f32 *param_3, u8 *param_4, u8 *param_5, f32 *param_6, s32 param_7, u32 param_8, Unk_main_struct_0033B928_A1 *param_9, u32 param_10) {
    if (self->m_18 == 3)
        SetActorState(self->m_c, 2);
    u8 lastMode = self->m_7d8;
    u8 lastDir = self->m_7d9;
    s32 count = self->m_7d4;
    u32 result = 0;
    bool stop = false;
    if (!(param_8 == lastMode && param_8 != 0 && (self->m_18 == 0 || self->m_18 == 1 || self->m_18 == 3)))
        count = 0;
    else if (count > 3)
        stop = true;
    else
        count++;
    u8 dir = 9;
    u32 mode = param_8;
    if (!(stop || param_8 == 9)) {
        result = mode;
        *param_3 = 1.0f;
        if (param_8 == lastMode && lastDir != 9) {
            dir = lastDir;
        } else {
            f32 angle = 0.0f;
            switch (mode) {
            case 0:
                break;
            case 1:
                angle = data_005A5730;
                break;
            case 2:
                angle = data_005A5738;
                break;
            case 3:
                angle = -data_005A5738;
                break;
            }
            Unk_Rec12_DllField_00000D10 rec;
            sub_DllField_00000D10(self->m_c, &rec);
            f32 angle_t91 = angle;
            f32 d = sub_DllField_00000F60(sub_DllField_00001828(&rec) + angle_t91);
            f32 a = fabsf(d);
            const f32 q = 0.785398185f;
            if (a <= q)
                dir = 1;
            else if (a >= data_005A5730 - q)
                dir = 0;
            else if (d < 0.0f)
                dir = 2;
            else
                dir = 3;
        }
        sub_DllField_00001D20(dir, param_2);
        Vec3 v;
        {
            f32 z = -sub_DllField_00000E58(param_9);
            f32 x = sub_DllField_00000E60(param_9);
            f32 x_t99 = x;
            v.Set(x_t99, 0.0f, z);
        }
        if (v.x * v.x + v.y * v.y + v.z * v.z <= data_005A4310) {
            f32 x = sub_DllField_00000BA0(param_9);
            f32 y = 0.0f;
            f32 z = -sub_DllField_00000B98(param_9);
            v.x = x;
            v.y = y;
            v.z = z;
        }
        sub_DllField_0009224C(&v, &v);
        sub_DllField_00000E50(&v, param_5);
        if (param_6 != 0) {
            param_6[0] = v.x;
            param_6[1] = v.z;
        }
        result = param_10;
    } else {
        *param_5 = 9;
    }
    *param_4 = dir;
    if (param_7 == 0) {
        self->m_7d4 = count;
        self->m_7d9 = dir;
        self->m_7d8 = param_8;
        self->m_7d9 = dir;
    }
    return result;
}
