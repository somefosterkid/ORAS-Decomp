//@flags: fpreg
//! DllField:0x0007E630 sub_DllField_0007E630
#include "types.h"
#include "DllField/FieldCmdsB.h"
#include "DllField/Unk_DllField_MsgWinSet_0007FC1C.h"
#include "proto/sub_DllField_00004310.h"
extern "C" void sub_DllField_00000AC0(FieldCmdsBEnt244 *e);
extern "C" void sub_DllField_0007E630(FieldCmdsBEntTable *t) {
    for (s32 i = 0; i < 6; i++) {
        if (sub_DllField_00000AE8(&t->m_ents[i].m_20) && !sub_DllField_00004310(&t->m_ents[i])) {
            FieldCmdsBEnt244 *e = &t->m_ents[(u8)i];
            e->m_78 = 0;
            sub_DllField_00000AC0(e);
        }
    }
}
