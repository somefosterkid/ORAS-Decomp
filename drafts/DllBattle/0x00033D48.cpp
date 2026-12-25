//! DllBattle:0x00033D48 sub_DllBattle_00033D48
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_00033D48.h"

extern "C" void sub_DllBattle_00033D48(Unk_sub_DllBattle_00033D48_Arg0 *self, Unk_sub_DllBattle_00033D48_Arg1 *arg, const Unk_sub_DllBattle_00033D48_Vec3 *limit) {
  Unk_sub_DllBattle_00033D48_Arg1 * arg_l = arg;
  Unk_sub_DllBattle_00033D48_Arg0 * self_l = self;
    if (self_l->m_234 != 0) {
        Unk_sub_DllBattle_00033D48_Vec3 pos = arg_l->m_8->vf2();
        f32 v = self_l->m_228;
        const f32 *bound;
        f32 *cur;
        switch (self_l->m_230) {
        case 4:
            bound = &limit->x;
            cur = &pos.x;
            if (!self_l->m_22c) {
                v = self_l->vf2().x + v;
            }
            break;
        case 5:
            bound = &limit->y;
            cur = &pos.y;
            if (!self_l->m_22c) {
                v = self_l->vf2().y + v;
            }
            break;
        case 6:
            bound = &limit->z;
            cur = &pos.z;
            if (!self_l->m_22c) {
                v = self_l->vf2().z + v;
            }
            break;
        default:
            bound = &limit->y;
            cur = &pos.y;
            if (!self_l->m_22c) {
                v = self_l->vf2().y + v;
            }
            break;
        }
        if ((v > *bound && v <= *cur) || (*bound > v && *cur <= v)) {
            *cur = v + (v - *cur);
            switch (self_l->m_230) {
            case 4:
                arg_l->m_10.x = -arg_l->m_10.x;
                break;
            case 5:
                arg_l->m_10.y = -arg_l->m_10.y;
                break;
            case 6:
                arg_l->m_10.z = -arg_l->m_10.z;
                break;
            }
            arg_l->m_8->vf3(pos);
            f32 speed;
            switch (self_l->m_234) {
            case 1: {
                f32 loss = arg_l->m_1c * self_l->m_238;
                speed = arg_l->m_1c - loss;
                break;
            }
            case 2:
                speed = 0.0f;
                break;
            case 3:
                arg_l->m_c = self_l->m_ec + 1;
                return;
            default:
                return;
            }
            arg_l->m_1c = speed;
        }
    }
}
