//! DllBattleVideoSave:0x00000794 sub_DllBattleVideoSave_00000794
#include "types.h"
#include "DllBattleVideoSave/Unk_DllBattleVideoSave_this_00000794.h"

extern "C" void sub_DllBattleVideoSave_0000129C(Unk_DllBattleVideoSave_this_00000794 *self);
extern "C" void sub_DllBattleVideoSave_00000228(Unk_DllBattleVideoSave_this_00000794 *self);
extern "C" void sub_DllBattleVideoSave_00000230(u32 a0);
extern "C" void sub_DllBattleVideoSave_00000238(u32 a0);
extern const u32 data_DllBattleVideoSave_00003078[2];

typedef u32 (*DllBattleVideoSave_Fn00000794)(u8 *self);

extern "C" void sub_DllBattleVideoSave_00000794(Unk_DllBattleVideoSave_this_00000794 *param_1)
{
    sub_DllBattleVideoSave_0000129C(param_1);
    u32 fn = param_1->m_7C;
    if (fn != 0 || ((param_1->m_80 & 1) != 0 && param_1->m_80 != 0)) {
        u8 *self = (u8 *)param_1 + ((s32)param_1->m_80 >> 1);
        DllBattleVideoSave_Fn00000794 f = (DllBattleVideoSave_Fn00000794)fn;
        if ((param_1->m_80 & 1) != 0) {
            s16 off = (s16)fn;
            u8 *vt = *(u8 **)self;
            f = *(DllBattleVideoSave_Fn00000794 *)(vt + off);
        }
        if (f(self) != 0) {
            param_1->m_7C = data_DllBattleVideoSave_00003078[0];
            param_1->m_80 = data_DllBattleVideoSave_00003078[1];
        }
    }
    sub_DllBattleVideoSave_00000228(param_1);
    sub_DllBattleVideoSave_00000230(param_1->m_74);
    sub_DllBattleVideoSave_00000238(param_1->m_A0);
}
