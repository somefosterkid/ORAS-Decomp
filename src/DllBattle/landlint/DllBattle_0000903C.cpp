//! DllBattle:0x0000903C sub_DllBattle_0000903C
#include "types.h"
#include "DllBattle/Unk_DllBattle_0000903C.h"
extern "C" s32 sub_DllBattle_0000903C(Unk_DllBattle_0000903C_Obj *obj, s32 unused, Unk_DllBattle_0000903C_Arg *arg) {
    u8 id = arg->m_id;
    Unk_DllBattle_0000903C_Table *table = obj->m_8;
    const s32 &rslot = arg->m_slot;  // needed for the match
    u8 slot = rslot;
    if (id >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (table->m_84[id] == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    Unk_DllBattle_0000903C_Record *record = table->m_84[id];
    Unk_DllBattle_0000903C_Slot *s = &record->m_116[slot];
    if (s->m_bhi == 0) {
        s->m_bhi = 1;
        record->m_156++;
    }
    s->m_blo = 1;
    if (s->m_c != 0) {
        s->m_5lo = s->m_blo;
        s->m_5hi = s->m_bhi;
    }
    return 1;
}
