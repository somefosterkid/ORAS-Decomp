//! DllBattle:0x00007294 _ZN17Unk_DllBattle_Cmd8Step7294EPiPKj
#include "DllBattle/Unk_DllBattle_Cmd.h"
#include "DllBattle/sub_DllBattle_0003BDEC.h"
#include "DllBattle/sub_DllBattle_0003A630.h"

bool Unk_DllBattle_Cmd::Step7294(int *seq, const u32 *args) {
    int *seq2 = seq;
    u32 key;
    const u32 *args2 = args;  // needed for the match
    switch (*seq2) {
    case 0:
        key = f_DllBattle_0007969C(m_ctx, m_table, *args2 & 0xff);
        sub_DllBattle_0003BDEC(m_target, key);
        *seq2 = *seq2 + 1;
        break;
    case 1:
        if (sub_DllBattle_0003A630(m_target, seq, args2) != 0) {
            Unk_DllBattle_SlotTable *t = m_table;  // needed for the match
            f_DllBattle_000786E4(t->slot((u8)(*args2)));
            return true;
        }
        break;
    }
    return false;
}
