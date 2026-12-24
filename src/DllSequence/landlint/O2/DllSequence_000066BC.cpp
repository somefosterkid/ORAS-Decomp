//@flags: O2
//! DllSequence:0x000066BC sub_DllSequence_000066BC
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017D78.h"
#include "proto/sub_DllSequence_00000430.h"
static __forceinline u32 Load(Unk_DllSequence_vtable_00017D78 *s, void *p) {
    return sub_DllSequence_00000430(s->m_c->m_27c, p);
}
extern "C" s32 sub_DllSequence_000066BC(Unk_DllSequence_vtable_00017D78 *self) {
    if (Load(self, &self->m_34) && Load(self, &self->m_38)) {
        return 1;
    }
    return 0;
}
