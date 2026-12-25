//! DllBattle:0x0000DBA8 sub_DllBattle_0000DBA8
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0003A02C.h"
#include "DllBattle/sub_DllBattle_0003A284.h"

//! DllBattle:0x0000DBA8 sub_DllBattle_0000DBA8
extern "C" s32 sub_DllBattle_0000DBA8(Unk_DllBattle_Cmd *self, s32 *seq, const u32 *args) {
    if (*seq == 0) {
        if (self->IsNextSync()) {
            return 1;
        }
        sub_DllBattle_0003A02C(self->m_target, (u16)*args);
        *seq += 1;
    } else if (f_DllBattle_0003A284(self->m_target)) {
        return 1;
    }
    return 0;
}
