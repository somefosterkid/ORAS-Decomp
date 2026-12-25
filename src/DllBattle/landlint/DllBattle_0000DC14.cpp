//! DllBattle:0x0000DC14 sub_DllBattle_0000DC14
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_00009468.h"
#include "DllBattle/sub_DllBattle_0007A520.h"
#include "DllBattle/sub_DllBattle_0007A4E8.h"
#include "DllBattle/sub_DllBattle_0007A56C.h"

//! DllBattle:0x0000DC14 sub_DllBattle_0000DC14
extern "C" s32 sub_DllBattle_0000DC14(Unk_DllBattle_Cmd *self, s32 *seq, const u32 *args) {
    u8 value;
    s32 value2;
    value2 = *seq;
    switch (value2) {
    case 0:
        sub_DllBattle_0007A520(&self->m_msg, 1, sub_DllBattle_00009468(self, (u8)args[0], (u8)args[1], &value));
        if (value != 0) {
            sub_DllBattle_0007A4E8(&self->m_msg, args[0]);
        }
        sub_DllBattle_0007A4E8(&self->m_msg, args[1]);
        sub_DllBattle_0007A56C(self->m_target, &self->m_msg);
        *seq += 1;
        break;
    case 1:
        if (f_DllBattle_0007B274(self->m_target)) {
            return 1;
        }
        break;
    }
    return 0;
}
