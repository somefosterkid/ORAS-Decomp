#include "DllUSSecretBase/Unk_SBHandler.h"

extern u32 sub_004E916C(u32 a);
extern void f_DllUSSecretBase_0000769C(Unk_SBHandler* self, u32 idx, u32 arg);

// stores the mapped kind of the event's m_08 into the sub-object, then tail-calls the handler
//! DllUSSecretBase:0x000056AC f_DllUSSecretBase_000056AC
void f_DllUSSecretBase_000056AC(Unk_SBHandler* self, Unk_SBEvent* ev) {
    u32 kind = sub_004E916C(ev->m_08);
    ev->m_sub->m_kind = (u16)kind;
    f_DllUSSecretBase_0000769C(self, kind, 0);
}
