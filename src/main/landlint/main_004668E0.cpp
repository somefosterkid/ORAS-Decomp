//! 0x004668E0 sub_main_004668E0
#include "types.h"
#include "Unk_PairTable.h"
#include "Unk_FlagWord.h"
extern "C" s32 sub_main_004668E0(Unk_FlagWord *self, s32 kind) {
    if (kind == 2) {
        if (self->m_flags & 0x01000000) return 1;
    } else if (kind == 3) {
        if (self->m_flags & 0x02000000) return 1;
    } else if (kind == 1) {
        if (self->m_flags & 0x04000000) return 1;
    } else {
        sub_00126174(0, 0, 0);
    }
    return 0;
}
