//@flags: O2
//! DllTitle:0x00018FA8 _ZN28Unk_DllTitle_vtable_0001F3B84ReadEPKhi
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F3B8.h"

static __forceinline u16 ReadBE16(const u16 *p)
{
    u16 v = *p;
    return (u16)(((v >> 8) & 0xFF) | ((v & 0xFF) << 8));
}

static __forceinline int ReadVideo(Unk_DllTitle_vtable_0001F3B8 *self, const u8 *from, u32 size)
{
    if (size != 0) {
        self->m_14 = *from;
        u32 left = size - 1;
        const u8 *kind = from + 1;
        if (size == 1) {
            return -1;
        }
        self->m_18 = *kind;
        left = size - 2;
        from += 2;
        if (left < 10) {
            return -1;
        }
        int used = 12;
        const u16 *words = reinterpret_cast<const u16 *>(from);
        self->m_1a = ReadBE16(words);
        self->m_1c = ReadBE16(words + 1);
        self->m_1e = ReadBE16(words + 2);
        self->m_20 = ReadBE16(words + 3);
        self->m_22 = (from)[8];
        self->m_23 = (from)[9];
        return used;
    }
    return -1;
}


int Unk_DllTitle_vtable_0001F3B8::Read(const u8 *buf, int size)
{
    const u8 *end = buf + size;
    const u8 *end_s = end;
    int used = ReadVideo(this, buf, size);
    if (used < 0) {
        return used;
    }
    const u8 *p = buf + used;
    if (p >= end) {
        return -1;
    }
    m_24 = *p & 0xF;
    m_25 = *p++ >> 4;
    if (end >= p + 4) {
        m_26 = *p++;
        m_28 = *p++;
    }
    if (p + 2 <= end_s) {
        int right = m_26;
        right += *p++;
        u8 bottom = *p++;
        m_2a = m_1e - right;
        m_2c = m_20 - (bottom + m_28);
    }
    return p - buf;
}
