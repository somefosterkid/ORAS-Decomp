//! DllBattle:0x000AB780 sub_DllBattle_000AB780
#include "types.h"
#include "DllBattle/Unk_DllBattle_Batch4911.h"
#include "DllBattle/sub_DllBattle_0000F9EC.h"

extern "C" s32 sub_DllBattle_000AB780(Unk_DllBattle_Obj000AB780 *self) {
    Unk_DllBattle_Wait000AB780 *wait000AB780 = &self->m_3dc;
    if (wait000AB780->m_dc == 0) {
        return wait000AB780->m_c8;
    }
    if (sub_DllBattle_0000F9EC(wait000AB780->m_dc, wait000AB780->m_e0)) {
        s8 v = wait000AB780->m_c8;
        wait000AB780->m_dc = 0;
        return v;
    }
    return 1;
}
