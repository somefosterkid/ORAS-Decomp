//! DllBattle:0x00007D70 sub_DllBattle_00007D70
#include "types.h"
#include "DllBattle/Unk_DllBattle_00007D70.h"

extern "C" u8 data_DllBattle_00007608[];
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00078254(s32, s32, s32);
extern "C" void sub_DllBattle_000783BC(s32, s32, int);
extern "C" s32 sub_DllBattle_0007969C(s32, s32, u8);
extern u8 data_DllBattle_00007B12[];

extern "C" s32 sub_DllBattle_00007D70(Unk_DllBattle_00007D70* self, s32* step, s32* arg2) {
    s32 r = sub_DllBattle_0007969C(self->m_0, self->m_8, (u8)*arg2);
    switch (*step) {
    case 0:
        if (self->m_30 == data_DllBattle_00007608 && self->m_34 == 0) {
            return 1;
        }
        sub_DllBattle_000783BC(self->m_c8, r, 1);
        break;
    case 1:
        if (sub_DllBattle_00078254(self->m_c8, r, self->m_c8) == 0) {
            return 0;
        }
        {
            u8 idx = *arg2;
            if (idx < 0x18) {
                data_DllBattle_00007B12[idx] = 1;
            } else {
                sub_DllBattle_000003A8(0, 0, 0);
            }
        }
        break;
    default:
        return 1;
    }
    (*step)++;
    return 0;
}
