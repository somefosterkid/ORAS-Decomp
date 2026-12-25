//@flags: fpreg
//! DllUSGymFighting:0x000002A4 sub_DllUSGymFighting_000002A4 //@flags: fpreg
#include "DllUSGymFighting/Unk_DllUSGymFighting_000002A4.h"

static __forceinline void SetState(Unk_DllUSGymFighting_000002A4_Gym *gym, const Unk_DllUSGymFighting_000002A4_State &state) {
    *gym->m_10 = state;
}

static __forceinline Unk_DllUSGymFighting_000002A4_Model *Current(Unk_DllUSGymFighting_000002A4_Gym *gym) {
    return gym->m_114[(gym->m_10->m_flags & 0xFF00) >> 8];
}

extern "C" s32 sub_DllUSGymFighting_000002A4(Unk_DllUSGymFighting_000002A4_Event *self) {
    s32 ret = 0;
    switch (self->m_20) {
    case 0:
        if (sub_DllUSGymFighting_00000188(0xA003D, -1) == 0) {
            sub_DllUSGymFighting_00000180(0xA002C, 0, -1, 0);
            Unk_DllUSGymFighting_000002A4_Gym *gym = self->m_18;
            u8 index = self->m_1C;
            Unk_DllUSGymFighting_000002A4_State state = *gym->m_10;
            Unk_DllUSGymFighting_000002A4_Model *model = gym->m_114[index];
            model->v_CC(0.0f, 0);
            model->v_D4(1.0f, 0);
            state.m_flags = (state.m_flags & ~0xFF) | 2;
            SetState(gym, state);
            self->m_20++;
        }
        break;
    case 1:
        if (sub_DllUSGymFighting_00000188(0xA002C, -1) == 0) {
            if (Current(self->m_18)->v_D0(0) >= 5.0f) {
                ret = 1;
            }
        }
        break;
    }
    return ret;
}
