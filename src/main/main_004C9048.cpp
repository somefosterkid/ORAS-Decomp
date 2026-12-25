//@flags: fpreg
//! 0x004C9048 sub_main_004C9048
#include "types.h"
#include "main/Unk_lyt_ShareAnim.h"

extern "C" u32 sub_main_004C9048(Unk_main_struct_00111AF4_4_BC *self, const char *name) {
    u32 ofs = 0;
    if (name != 0) {
        for (u32 i = 0; i < self->m_8->m_0; i++, ofs += sizeof(self->m_8->m_4[0])) {
            if (sub_main_00102DB2(self->m_8->m_4[0] + ofs, name) == 0) {
                return i;
            }
        }
    }
    return 0xFFFF;
}
