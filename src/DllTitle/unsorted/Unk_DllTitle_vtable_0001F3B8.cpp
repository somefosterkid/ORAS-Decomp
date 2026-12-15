//@flags: fpreg
#include "DllTitle/Unk_DllTitle_vtable_0001F3B8.h"
#include "types.h"

// DllTitle:0x00018FA8 not matched: original walks a pointer; compiler folds it into offsets
int Unk_DllTitle_vtable_0001F3B8::Read(const u8 *buf, int size)
{
    const u8 *end = buf + size;
    int n;
    if (size == 0) {
        n = -1;
    } else {
        n = -1;
        m_14 = buf[0];
        if (size - 1 != 0) {
            m_18 = buf[1];
            if ((u32)(size - 2) < 10)
                return n;
            const u8 *q = buf + 2;
            n = 12;
            m_1a = (q[0] << 8) | q[1];
            m_1c = (q[2] << 8) | q[3];
            m_1e = (q[4] << 8) | q[5];
            m_20 = (q[6] << 8) | q[7];
            m_22 = q[8];
            m_23 = q[9];
        }
    }
    if (n < 0)
        return -1;
    const u8 *p = buf + n;
    if (p >= end)
        return -1;
    m_24 = p[0] & 0xf;
    m_25 = p[0] >> 4;
    p++;
    if (p + 4 <= end) {
        m_26 = *p++;
        m_28 = *p++;
    }
    if (p + 2 <= end) {
        u32 a = *p++;
        u32 b = *p++;
        m_2a = m_1e - (m_26 + a);
        m_2c = m_20 - (m_28 + b);
    }
    return p - buf;
}

// store v big-endian (host is little endian)
static inline void PutBE16(u8 *d, u16 v)
{
    union { u16 w; u8 b[2]; } u;
    u.w = v;
    d[0] = u.b[1];
    d[1] = u.b[0];
}

// DllTitle:0x0001BF78 not matched: original stores each u16 via a stack temp (strh [sp]; ldrb), ours optimizes it away
int Unk_DllTitle_vtable_0001F3B8::Write(u8 *buf)
{
    int n = WriteVarint(buf);
    buf[n] = m_14;
    buf[n + 1] = m_18;
    u8 *p = buf + n + 2;
    PutBE16(p + 0, m_1a);
    PutBE16(p + 2, m_1c);
    PutBE16(p + 4, m_1e);
    PutBE16(p + 6, m_20);
    p[8] = m_22;
    p[9] = m_23;
    u8 *q = buf + n + 12;
    *q++ = m_24 | (m_25 << 4);
    if (m_2a != 0 && m_2c != 0) {
        if (m_26 != 0 || m_28 != 0) {
            *q++ = m_26;
            *q++ = m_28;
        }
        *q++ = m_1e - (m_2a + m_26);
        *q++ = m_20 - (m_2c + m_28);
    }
    return q - buf;
}

//! DllTitle:0x0001C098 Unk_DllTitle_vtable_0001F3B8::IsEqual
bool Unk_DllTitle_vtable_0001F3B8::IsEqual(const Unk_DllTitle_vtable_0001F3B8 *o)
{
    return o->m_04 == m_04 && o->m_08 == m_08 && o->m_18 == m_18 && o->m_1a == m_1a
        && o->m_1c == m_1c && o->m_1e == m_1e && o->m_20 == m_20 && o->m_22 == m_22
        && o->m_23 == m_23 && o->m_24 == m_24 && o->m_26 == m_26 && o->m_28 == m_28
        && o->m_2a == m_2a && o->m_2c == m_2c;
}
