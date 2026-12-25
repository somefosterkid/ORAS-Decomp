//! 0x0043E0B8 sub_main_0043E0B8
#include "types.h"
#include "main/Unk_main_0043DD24.h"

extern "C" void sub_main_0043E0B8(Unk_main_0043DD24 *self, u32 value) {
    self->m_5c = self->m_5c & 0xffffe01f | (value & 0xff) << 5;
    if (value - 0x25 <= 0x24) {
        bool other = (self->m_50 << 0xc) >> 0x1c != 1;
        value = other;
        if (!other) {
            self->m_50f[0] = false;
            return;
        }
    }
    self->m_50b[0] = value;
}
