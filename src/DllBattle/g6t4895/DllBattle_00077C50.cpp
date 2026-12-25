//! DllBattle:0x00077C50 sub_DllBattle_00077C50
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/sub_DllBattle_000004E8.h"

//! DllBattle:0x00077C50 sub_DllBattle_00077C50
static inline void SetSeq(s16 value, int held) {
    if (data_DllBattle_00109364.m_64 != held) {
        data_DllBattle_00109364.m_64 = value;
    }
}

//! DllBattle:0x00077C50 sub_DllBattle_00077C50
extern "C" s32 sub_DllBattle_00077C50(Unk_DllBattle_vtable_000E57E0 *view) {
    SetSeq(0x1195, 4501);
    SetSeq(0x1195, 4501);
    for (;;) {
        if (view->m_6bc != 0xFF) {
            Unk_DllBattle_vtable_000E52F4 *win = &view->m_190->m_4c0;
            if (win->m_bc != 0) {
                s32 val = 1;
                if (!sub_DllBattle_000004E8(win->m_c.m_8, val)) break;
            } else {
                if (!sub_DllBattle_000004E8(win->m_c.m_8, 0)) break;
            }
        }
        return 1;
    }
    return 0;
}
