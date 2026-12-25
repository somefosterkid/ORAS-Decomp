//! DllTitle:0x00018C0C sub_DllTitle_00018C0C
#include "types.h"
#include "armcc_rev.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F34C.h"

extern "C" int sub_DllTitle_00018C0C(Unk_DllTitle_vtable_0001F34C *self, const u8 *from, u32 size)
{
    if (size == 0) {
        return -1;
    }
    self->m_14 = *from;
    {  // needed for the match
        const u8 * from_in = from;  // needed for the match
        const u8 *kind = from_in + 1;
        u32 val = ((u32) (size - 1));
        if (val == 0) {
            return -1;
        }
        self->m_18 = *kind;
    }
    size -= 2;
    from += 2;
    if (size < 4) {
        return -1;
    }
    u32 value = (__rev(*reinterpret_cast<const u32 *>(from)) & ~0xFF) | from[3];
    self->m_1c = (value >> 8) + 1;
    self->m_20 = (value & 0xFF) + 1;
    return 6;
}
