//@flags: fpreg
//! DllField:0x00037DEC sub_DllField_00037DEC
#include "types.h"
#include "DllField/Unk_DllField_MsgWinSet_0007FC1C.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/sub_DllField_00000AC0.h"
static __forceinline void StopEnt(Unk_DllField_MsgWinSet *t, u8 i) {
    Unk_DllField_vtable_00107218 *e = &t->m_units[i];
    e->m_78 = 0;
    sub_DllField_00000AC0(e);
}
static __forceinline bool Has(const Unk_DllField_vtable_00107218 *e, u32 actor) {
    return actor != 0 && e->m_78 == actor;
}
void sub_DllField_00037DEC(Unk_DllField_MsgWinSet *t, u32 actor) {
    for (s32 i = 0; i < 6; i++) {
        if (sub_DllField_00000AE8(&t->m_units[i].m_20[0]) && Has(&t->m_units[i], actor)) {
            StopEnt(t, i);
        }
    }
}
