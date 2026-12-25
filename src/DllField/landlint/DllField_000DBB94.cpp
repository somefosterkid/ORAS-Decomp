//! DllField:0x000DBB94 sub_DllField_000DBB94
#include "types.h"
#include "DllField/Unk_DllField_000DBB94.h"
#include "DllField/sub_DllField_00002EA8.h"
#include "DllField/sub_DllField_00005AD0.h"
#include "DllField/Unk_DllField_vtable_00107D64.h"

extern "C" void sub_DllField_000DBB94(Unk_DllField_vtable_00107D64 *arg0, Unk_DllField_000DBB94_Self *arg1) {
    Unk_DllField_struct_000E4ACC_A1_0 *temp_r6 = arg1->m_0;
    FieldTurnWait *temp_r5 = &arg1->m_c;
    temp_r5->m_4 = sub_DllField_00002EA8(temp_r6);
    temp_r5->m_5 = 0;
    sub_DllField_00066E3C(temp_r5, static_cast<u16>(sub_DllField_00000BF8(0x16)), 1);
    { FieldEvMgr *ld0 = temp_r6->m_8b4; sub_DllField_00005AD0(ld0, arg1->m_0); }
}
