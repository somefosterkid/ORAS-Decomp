//! DllField:0x00020ED8 sub_DllField_00020ED8
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107464.h"
#include "DllField/GameEventContext.h"
#include "DllField/sub_DllField_000E5DC8.h"
#include "DllField/sub_DllField_00000F10.h"

extern "C" void sub_DllField_00020ED8(Unk_DllField_vtable_00107464 *self, GameEventContext *mgr) {
    FieldMgr164 *fieldMgr164;
    self->m_18 = mgr->m_1c[8];
    fieldMgr164 = sub_DllField_000E5DC8(mgr->m_48);
    self->m_1c = fieldMgr164;
    self->m_20 = fieldMgr164->m_c;
    sub_DllField_00000F10(self->m_18);
}
