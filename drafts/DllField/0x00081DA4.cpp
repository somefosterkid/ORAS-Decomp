//@flags: fpreg
//! DllField:0x00081DA4 sub_DllField_00081DA4
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldAnimState.h"
#include "DllField/Unk_DllField_00081DA4.h"

extern "C" {
FieldAnimState *sub_DllField_00086FA0(FieldAnimState *self, u32 a, Unk_DllField_00081DA4_Model *b, const FieldAnimDesc *desc);
void sub_DllField_0008E904(FieldAnimState *self);
void sub_DllField_0008345C(FieldAnimState *self, f32 *x, f32 *z);
u32 sub_DllField_000021A0(void *obj);
s32 sub_DllField_00000E18(s32 dir);
s32 sub_DllField_00000E20(s32 dir);
void sub_DllField_0009224C(Vec3 *out, const Vec3 *in);
void sub_DllField_00001F88(void *obj, Vec3 *pos);
void sub_DllField_00001D50(void *obj, u32 a1);
s32 sub_DllField_0008F530(FieldAnimState *self, f32 x, f32 z);
void sub_DllField_00002118(void *obj, FieldAnimState *state);
s32 sub_DllField_00002120(void *obj, s32 a1);
s32 sub_DllField_00001F18(void *obj, u32 mask);
void sub_DllField_00002128(void *obj, u32 mask);
void sub_DllField_00001D68(void *obj, u32 v);
void sub_DllField_00001AB8(void *obj);
void sub_DllField_00002100(void *obj);
void sub_DllField_000020F8(void *obj, u32 dir);
void sub_DllField_00002218(void *obj, u32 dir);
}

extern "C" s32 sub_DllField_00081DA4(Unk_DllField_00081DA4 *self, s32 flag)
{
    f32 dx;
    Unk_DllField_00081DA4_Move *move = &self->m_10;
    Unk_DllField_00081DA4_Model *model = self->m_0->m_8b4->m_18;
    FieldAnimState to;
    FieldAnimState from;
    f32 fromZ;
    f32 toX;
    f32 toZ;
    f32 fromX;
    sub_DllField_00086FA0(&from, model->m_7c, model, &move->m_c);
    sub_DllField_00086FA0(&to, model->m_7c, model, &move->m_c);
    sub_DllField_0008E904(&to);
    sub_DllField_0008345C(&from, &fromZ, &fromX);
    sub_DllField_0008345C(&to, &toX, &toZ);
    u32 dir = sub_DllField_000021A0(self->m_0);
    dx = sub_DllField_00000E18(dir) * 0x12 + (toX - fromX);
    f32 dz = sub_DllField_00000E20(dir) * 0x12 + (toZ - fromZ);
    f32 x = move->m_4 + dx;
    f32 z = move->m_6 + dz;
    if (flag != 0 && move->m_2 == 0) {
        if (x + z > 0.0f) {
            Vec3 pos;
            pos.Set(x, 0.0f, z);
            sub_DllField_0009224C(&pos, &pos);
            sub_DllField_00001F88(self->m_0, &pos);
        } else {
            sub_DllField_00001D50(self->m_0, sub_DllField_000021A0(self->m_0));
        }
    }
    move->m_2++;
    sub_DllField_0008F530(&from, move->m_2 * x / move->m_0, move->m_2 * z / move->m_0);
    sub_DllField_00002118(self->m_0, &from);
    if (sub_DllField_00002120(self->m_0, 1) == 0 && sub_DllField_00001F18(self->m_0, 0x10000000) != 0) {
        sub_DllField_00002128(self->m_0, 0x10000000);
    } else if (move->m_2 < move->m_0) {
        return 2;
    }
    sub_DllField_00001D68(self->m_0, 0x40);
    sub_DllField_00001AB8(self->m_0);
    sub_DllField_00002100(self->m_0);
    if (flag != 0) {
        sub_DllField_000020F8(self->m_0, dir);
    } else {
        sub_DllField_00002218(self->m_0, dir);
    }
    if (((s32) (self->m_c + 1)) >= 0) {
        self->m_c = ((s32) (self->m_c + 1));
    }
    return 1;
}
