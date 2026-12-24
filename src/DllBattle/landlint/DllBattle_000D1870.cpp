//! DllBattle:0x000D1870 sub_DllBattle_000D1870
#include "types.h"
#include "DllBattle/Unk_DllBattle_Table_000D1870.h"
extern "C" u16 sub_DllBattle_000D1870(Unk_DllBattle_Table_000D1870 *t, s32 i) {
    Unk_DllBattle_Entry_000D1870 *e = &t->m_838[i];
    return e->m_16;
}
