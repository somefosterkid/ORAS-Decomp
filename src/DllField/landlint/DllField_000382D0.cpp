//! DllField:0x000382D0 sub_DllField_000382D0
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "DllField/Unk_DllField_MsgWinSet_0007FC1C.h"
extern "C" void sub_DllField_00000AC0(FieldCmdsBEnt244 *e);
static __forceinline void StopEnt(FieldCmdsBEntTable *t, u8 i) {
    FieldCmdsBEnt244 *e = &t->m_ents[i];
    e->m_78 = 0;
    sub_DllField_00000AC0(e);
}
extern "C" void sub_DllField_000382D0(FieldCmdsBEntTable *t) {
    for (s32 i = 0; i < 6; i++) {
        if (sub_DllField_00000AE8(&t->m_ents[i].m_20)) {
            StopEnt(t, i);
        }
    }
}
