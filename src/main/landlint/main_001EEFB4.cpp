//! 0x001EEFB4 sub_main_001EEFB4
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_sub_001EEEE0_Arg0.h"
#include "main/sub_main_004C7224.h"

extern "C" bool sub_main_001EEFB4(Unk_sub_001EEEE0_Arg0* self) {
    if (self->m_10 == 2) return true;
    bool ok = true;
    for (u32 i = 0; i < self->m_0c; i++) {
        if (!sub_main_004C7224(self->m_00, &self->m_14[i])) {
            ok = false;
            break;
        }
    }
    if (ok) {
        for (u32 i = 0; i < self->m_0c; i++) {
            self->m_14[i].m_0c = new (self->m_04) Unk_main_vtable_005DE400(self->m_14[i].m_00, self->m_04);
        }
        self->m_10 = 2;
    }
    return ok;
}
