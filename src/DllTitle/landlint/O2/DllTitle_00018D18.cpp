//@flags: O2
//! DllTitle:0x00018D18 sub_DllTitle_00018D18
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F370.h"

static __forceinline u16 ReadBE16(const u16 *p)
{
    u16 v = *p;
    return (u16)(((v >> 8) & 0xFF) | ((v & 0xFF) << 8));
}

extern "C" int sub_DllTitle_00018D18(Unk_DllTitle_vtable_0001F370 *self, const u8 *from, u32 size)
{
    if (size == 0) {
        return -1;
    }
    self->m_14 = *from;
    u32 left = size - 1;
    const u8 *kind = from + 1;
    if (left == 0) {
        return -1;
    }
    self->m_18 = *kind;
    left = size - 2;
    from += 2;
    if (left < 10) {
        return -1;
    }
    const u16 *words = reinterpret_cast<const u16 *>(from);
    self->m_1a = ReadBE16(words);
    self->m_1c = ReadBE16(words + 1);
    self->m_1e = ReadBE16(words + 2);
    self->m_20 = ReadBE16(words + 3);
    self->m_22 = (from)[8];
    self->m_23 = (from)[9];
    return 12;
}

