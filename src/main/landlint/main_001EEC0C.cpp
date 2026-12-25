//! 0x001EEC0C sub_main_001EEC0C
#include "types.h"
#include "main/Unk_sub_001EEEE0_Arg0.h"
extern "C" Unk_main_vtable_005DE400 *sub_main_001EEC0C(Unk_sub_001EEEE0_Arg0 *self, u32 id) {
    for (u32 i = 0; i < self->m_0c; i++) {
        if (self->m_14[i].m_08 == id) {
            return self->m_14[i].m_0c;
        }
    }
    return 0;
}
