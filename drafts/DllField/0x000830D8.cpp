//@flags: fpreg
//! DllField:0x000830D8 sub_DllField_000830D8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_Field36.h"
#include "DllField/Unk_DllField_000830D8.h"
#include "proto/sub_DllField_00001D68.h"

extern "C" {
Unk_F36Pair34 *sub_DllField_00086FA0(Unk_F36Pair34 *self, Unk_F36Pair pair, const FieldAnimDesc *desc);
void sub_DllField_0008345C(Unk_F36Pair34 *self, f32 *x, f32 *z);
s32 sub_DllField_0008F530(Unk_F36Pair34 *self, f32 x, f32 z);
s32 sub_DllField_0008B6DC(Unk_F36Pair34 *self);
void sub_DllField_0008ADEC(Unk_F36Pair34 *self, FieldAnimDesc *out);
u32 sub_DllField_0008EEE0(Unk_F36Pair34 *self, FieldAnimDesc *desc, s32 flag);
void sub_DllField_000043B8(Unk_DllField_0008ACC0_Obj *obj, Unk_F36Pair34 *self);
void sub_DllField_00002120(Unk_DllField_0008ACC0_Obj *obj, s32 a);
s32 sub_DllField_00000698(s32 a, s32 b);
void sub_DllField_00001B68(Unk_DllField_0008ACC0_Obj *obj, Vec3 *pos);
void sub_DllField_00001AB8(Unk_DllField_0008ACC0_Obj *obj);
void sub_DllField_00002100(Unk_DllField_0008ACC0_Obj *obj);
void sub_DllField_000043C0(Unk_DllField_0008ACC0_Obj *obj);
void sub_DllField_00001F00(Unk_DllField_0008ACC0_Obj *obj, u32 a);
extern const f32 data_DllField_000F5670[][16];
extern const f32 data_DllField_000F6EA0[];
extern const f32 data_DllField_000F6EC4[];
}

static __forceinline f32 RateA(f32 t)
{
    u32 i = (s32)(t * 8.0f);
    if (i < 9) {
        return data_DllField_000F6EA0[i] * (1.0f / 18.0f);
    }
    return 1.0f;
}

static __forceinline f32 RateB(f32 t)
{
    u32 i = (s32)(t * 8.0f);
    if (i < 9) {
        return data_DllField_000F6EC4[i] * 5.0f;
    }
    return 0.0f;
}

static __forceinline void SetY(Vec3 &v, const f32 &y)
{
    v.y = y;
}

extern "C" s32 sub_DllField_000830D8(s32 arg0, Unk_DllField_000830D8 *self, s32 end)
{
    Unk_DllField_000830D8_Move &move = self->m_move;
    Unk_DllField_0008ACC0_Elem *elem = self->m_obj->m_8b4->m_18;
    Unk_F36Pair34 a;
    FieldAnimDesc desc;
    Vec3 pos;
    Unk_F36Pair34 b;
    Unk_F36Pair pair;
    pair.m_a = elem->m_7c;
    pair.m_b = elem;
    sub_DllField_00086FA0(&a, pair, &move.m_from);
    Unk_F36Pair pair2;
    pair2.m_a = elem->m_7c;
    Unk_DllField_0008ACC0_Elem * elem_in = elem;
    pair2.m_b = elem_in;
    sub_DllField_00086FA0(&b, pair2, &move.m_to);
    move.m_frame++;
    Vec3 to;
    to.Set(0.0f, 0.0f, 0.0f);
    Vec3 from;
    from.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_0008345C(&a, &from.x, &from.z);
    sub_DllField_0008345C(&b, &to.x, &to.z);
    s32 rhs = from.x;
    f32 dz = to.z - from.z;
    f32 dx = to.x - rhs;
    switch (move.m_01) {
    case 5:
        {
            f32 rate = RateA((f32)(move.m_frame - 1) / (f32)move.m_frames);
            sub_DllField_0008F530(&a, dx * rate, dz * rate);
            break;
        }
    default:
        f32 dx_in = dx;
        sub_DllField_0008F530(&a, dx_in * move.m_frame / move.m_frames, dz * move.m_frame / move.m_frames);
        break;
    }
    if (sub_DllField_0008B6DC(&b) == 0) {
        f32 y = move.m_frame * (move.m_to.m_rot.y - move.m_from.m_rot.y) / move.m_frames + move.m_from.m_rot.y;
        sub_DllField_0008ADEC(&a, &desc);
        desc.m_rot.y = y;
        sub_DllField_0008EEE0(&a, &desc, 0);
    }
    sub_DllField_000043B8(self->m_obj, &a);
    if (sub_DllField_0008B6DC(&b) == 1) {
        sub_DllField_00002120(self->m_obj, 0);
    }
    s32 step = sub_DllField_00000698(move.m_frame * 15, move.m_frames);
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    switch (move.m_01) {
    case 5:
        pos.y = RateB((f32)(move.m_frame - 1) / (f32)move.m_frames);
        break;
    default:
        SetY(pos, data_DllField_000F5670[move.m_01][step]);
        break;
    }
    sub_DllField_00001B68(self->m_obj, &pos);
    if (move.m_frame < move.m_frames) {
        return 2;
    }
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    sub_DllField_00001B68(self->m_obj, &pos);
    sub_DllField_00001D68(self->m_obj, 0x40);
    sub_DllField_00001D68(self->m_obj, 0x100);
    if (move.m_00 != 8) {
        sub_DllField_00001AB8(self->m_obj);
        sub_DllField_00002100(self->m_obj);
        sub_DllField_00002120(self->m_obj, 0);
    } else {
        sub_DllField_000043C0(self->m_obj);
        sub_DllField_00001AB8(self->m_obj);
    }
    if (end != 0) {
        sub_DllField_00001F00(self->m_obj, 0);
    }
    if (self->m_0c + 1 >= 0) {
        self->m_0c++;
    }
    return 1;
}
