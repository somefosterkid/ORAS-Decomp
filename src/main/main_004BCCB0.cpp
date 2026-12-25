//@flags: O2
//! 0x004BCCB0 sub_main_004BCCB0
#include "types.h"
#include "main/Unk_004B9A84.h"

extern "C" Unk_004BCCB0_Entry *sub_main_004BCCB0(Unk_004BCCB0 *self, Unk_004BCCB0_Entry *p) {
    Unk_004BCCB0_Entry *first = self->m_18;
    if (p == 0) {
        if (first == 0) return 0;
        p = first;
    }
    Unk_004BCCB0_Entry *end = first + self->m_1c;
    for (; end > p; p++) {
        if (p->m_8 == 0) return p;
    }
    return 0;
}
