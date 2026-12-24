//! 0x004EC488 sub_main_004EC488
#include "types.h"
#include "main/Unk_main_004EC488.h"
extern "C" u16 sub_main_004EC488(Unk_main_004EC488 *self, u16 id, s32 n) {
    u16 r = id;
    for (u16 i = 0; i != n; i++) {
        r = self->m_10[r];
        if (r == 0) break;
    }
    if (r == 0) return id;
    return r;
}
