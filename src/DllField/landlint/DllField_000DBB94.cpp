//! DllField:0x000DBB94 sub_DllField_000DBB94
#include "types.h"
#include "DllField/Unk_DllField_000DBB94.h"
#include "DllField/sub_DllField_00002EA8.h"
#include "DllField/sub_DllField_00005AD0.h"
#include "DllField/Unk_DllField_vtable_00107D64.h"

extern "C" void sub_DllField_000DBB94(Unk_DllField_vtable_00107D64 *object, Unk_DllField_000DBB94_Self *self) {
    Unk_DllField_struct_000E4ACC_A1_0 *object2 = self->m_0;
    FieldTurnWait *fieldTurnWait = &self->m_c;
    fieldTurnWait->m_4 = sub_DllField_00002EA8(object2);
    fieldTurnWait->m_5 = 0;
    sub_DllField_00066E3C(fieldTurnWait, static_cast<u16>(sub_DllField_00000BF8(0x16)), 1);
    FieldEvMgr *fieldEvMgr = object2->m_8b4; sub_DllField_00005AD0(fieldEvMgr, self->m_0);
}
