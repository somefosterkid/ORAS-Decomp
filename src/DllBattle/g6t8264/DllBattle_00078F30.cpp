//@flags: O2
//! DllBattle:0x00078F30 sub_DllBattle_00078F30
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Btl_SeGate.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51CC.h"
#include "DllBattle/sub_DllBattle_00000540.h"
#include "DllBattle/sub_DllBattle_00064544.h"

static inline void Hide(Unk_DllBattle_vtable_000E51CC *w, int id, u8 *f) {
    Unk_DllField_00001300_Obj *p = sub_DllBattle_00000540((Unk_0014D580 *)w->m_c.m_8, id);
    p->m_b7 = (u8) (p->m_b7 & 0xFE);
    *f = 0;
}
extern "C" void sub_DllBattle_00078F30(Unk_DllBattle_vtable_000E57E0 *object, s32 value, s32 value2, s32 value3) {
    Unk_DllBattle_Sub190 *sub190;
    Unk_DllBattle_vtable_000E51CC *object2;

    if (data_DllBattle_00109364.m_64 != 0x1932) {
        data_DllBattle_00109364.m_64 = 0x1932;
    }
    sub190 = object->m_190;
    if (value2 != 0) {
        sub_DllBattle_00064544(&sub190->m_650, value, value3);
        return;
    }
    if (value != 0) {
        object2 = &sub190->m_650;
        Hide(object2, 0x31, &object2->m_f9);
    } else {
        object2 = &sub190->m_650;
        Hide(object2, 0x30, &object2->m_f8);
    }
}
