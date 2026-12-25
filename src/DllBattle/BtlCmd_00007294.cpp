//! DllBattle:0x00007294 _ZN17Unk_DllBattle_Cmd8Step7294EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0003BDEC.h"
#include "DllBattle/sub_DllBattle_0003A630.h"

bool Unk_DllBattle_Cmd::Step7294(int *seq, const u32 *args) {
    int *seq_c = seq;
    u32 uVar1;
    const u32 *args_c = args;
    switch (*seq_c) {
    case 0:
        uVar1 = f_DllBattle_0007969C(m_ctx, m_table, *args_c & 0xff);
        sub_DllBattle_0003BDEC(m_target, uVar1);
        *seq_c = *seq_c + 1;
        break;
    case 1:
        if (sub_DllBattle_0003A630(m_target, seq, args_c) != 0) {
            u32 uVar3 = *args_c;
            Unk_DllBattle_SlotTable *t = m_table;
            f_DllBattle_000786E4(t->slot((u8)uVar3));
            return true;
        }
        break;
    }
    return false;
}
