#include "DllUSSecretBase/Unk_SBHandler.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012DC4.h"
#include "proto/sub_DllUSSecretBase_0000769C.h"

extern u32 sub_004E916C(u32 a);

// stores the mapped kind of the event's m_08 into the sub-object, then tail-calls the handler
//! DllUSSecretBase:0x000056AC f_DllUSSecretBase_000056AC
void f_DllUSSecretBase_000056AC(Unk_DllUSSecretBase_vtable_00012DC4* self, Unk_SBEvent* ev) {
    u32 kind = sub_004E916C(ev->m_08);
    ev->m_sub->m_kind = (u16)kind;
    sub_DllUSSecretBase_0000769C(self, kind, 0);
}
