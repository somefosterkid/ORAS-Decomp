//! DllBattle:0x000079A4 sub_DllBattle_000079A4
#include "types.h"
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/Unk_DllBattle_CmdE9F0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_000003F8.h"

extern s32 data_DllBattle_001092DC;

static __forceinline bool Demo79A4(Unk_DllBattle_Cmd *self, u16 id, u32 *p) {
    if (self->m_next == &Unk_DllBattle_Cmd::Step7608) return true;
    switch (data_DllBattle_001092DC) {
    case 0:
        f_DllBattle_000788E8(self->m_target, id, p);
        data_DllBattle_001092DC++;
        break;
    case 1:
        if (f_DllBattle_0007B274(self->m_target)) return true;
        break;
    }
    return false;
}

extern "C" s32 sub_DllBattle_000079A4(Unk_DllBattle_Cmd *self, s32 *seq, u32 *args) {
    if (self->m_next == &Unk_DllBattle_Cmd::Step7608) return 1;
    switch (*seq) {
    case 0:
        data_DllBattle_001092B0.m_2c = 0;
        ++*seq;
    case 1:
        if (Demo79A4(self, args[0], args + 2)) {
            sub_DllBattle_00000240(args[1], 0, -1, 0);
            ++*seq;
        }
        break;
    case 2:
        if (sub_DllBattle_000003F8(args[1], -1)) return 1;
        break;
    }
    return 0;
}
