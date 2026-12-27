//@flags: fpreg
//! DllField:0x0008FD50 sub_DllField_0008FD50
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMoveCtrl.h"
extern "C" u32 sub_DllField_00000B90(void *pad);
extern "C" f32 sub_DllField_00000B98(void *pad);
extern "C" f32 sub_DllField_00000BA0(void *pad);
extern "C" void sub_DllField_00000E50(const void *v, u8 *dir);
extern "C" FieldMoveSlot *sub_DllField_0001A810(FieldMoveCtrl *self, Unk_DllField_0009224C *move, f32 *len, Unk_DllField_MoveInputRec *rec, u8 *dir, FieldMovePair *out, int keep);
extern "C" FieldMoveSlot *sub_DllField_0008E67C(FieldMoveCtrl *self, Unk_DllField_0009224C *move, f32 *len, Unk_DllField_MoveInputRec *rec, u8 *dir, FieldMovePair *out, int keep, u32 code, void *pad, FieldMoveSlot *slot);

extern "C" FieldMoveSlot *sub_DllField_0008FD50(FieldMoveCtrl *self, Unk_DllField_0009224C *move, f32 *len, Unk_DllField_MoveInputRec *rec, u8 *dir, FieldMovePair *out, int keep) {
    FieldMoveCtrl *self_c = self;
    FieldMoveCtrl * self_l = self_c;
    u32 code = 9;
    FieldMoveWorld * h2 = self_l->m_34;
    u8 * dir_in = dir;
    Unk_DllField_0009224C * move_c = move;
    { FieldMoveWorkFlags * *g_100 = &h2->m_100; if (((FieldMoveWorkFlags *) (h2->m_100))->m_E54 != -1 && ((FieldMoveWorkFlags *) ((*g_100)))->m_FC8 == 1) {
        if (self_l->m_740.m_18) {
            f32 x = sub_DllField_00000BA0(self_l->m_69C);
            f32 h1 = 0.0f;
            f32 y = sub_DllField_00000B98(self_l->m_69C);
            f32 ax = fabsf(x);
            f32 ay = fabsf(y);
            if (ax > h1 || ay > h1) {
                code = (ax > ay) ? x > h1 ? 3 : 2 : y > h1 ? 0 : 1;
            }
            return sub_DllField_0008E67C(self_l, move_c, len, rec, dir_in, out, keep, code, self_l->m_69C, &self_l->m_740);
        } else {
            u32 keys = sub_DllField_00000B90(self_l->m_6A0);
            code = (keys & 8) ? 1 : (keys & 1) ? 2 : (keys & 2) ? 3 : (keys & 4) ? 0 : 9;
            return sub_DllField_0008E67C(self_l, move_c, len, rec, dir_in, out, keep, code, self_l->m_6A0, &self_l->m_77C);
        }
    }
    if (self_l->m_740.m_18) {
        u8 way = code;
        FieldMoveSlot &slot = self_l->m_740;
        move_c->x = slot.m_1C;
        move_c->y = 0.0f;
        move_c->z = -slot.m_20;
        f32 n = sqrtf((move_c->x * move_c->x) + (move_c->y * move_c->y) + move_c->z * move_c->z);
        *len = n;
        if (n != 0.0f) {
            *len = (n > 1.0f) ? 1.0f : n;
            sub_DllField_0009224C(move_c, move_c);
            sub_DllField_00000E50(move_c, &way);
        }
        FieldMovePair * out_in = out;
        rec->m_00 = way;
        if (!keep) {
            self_l->m_7D4 = 0;
            self_l->m_7D9 = 9;
            self_l->m_7D8 = 9;
        }
        f32 z = -sub_DllField_00000B98(self_l->m_69C) * (f32)(s32)self_l->m_740.m_8;
        f32 x = sub_DllField_00000BA0(self_l->m_69C) * (f32)(s32)self_l->m_740.m_C;
        Vec3 v;
        v.Set(x, 0.0f, z);
        sub_DllField_00000E50(&v, dir_in);
        if (out_in) {
            out_in->x = v.x;
            out_in->y = v.z;
        }
        return &self_l->m_740;
    }
    move = move_c;
    return sub_DllField_0001A810(self_l, move, len, rec, dir_in, out, keep); }
}
