//@flags: O2
//! DllTitle:0x0001BF78 _ZN28Unk_DllTitle_vtable_0001F3B85WriteEPh
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F3B8.h"

extern "C" int sub_DllTitle_0000E65C(Unk_DllTitle_vtable_0001F3B8 *self, u8 *buf);

static __forceinline void PutBE16(u8 *p, u16 v)
{
    const u8 *b = (const u8 *)&v;
    p[0] = b[1];
    p[1] = b[0];
}

// bytes left after a span of len at pos
static __forceinline u8 Margin(u16 total, u16 a, u16 b)
{
    return total - (a + b);
}

int Unk_DllTitle_vtable_0001F3B8::Write(u8 *buf)
{
    int n = sub_DllTitle_0000E65C(this, buf);
    buf[n] = m_14;
    buf[n + 1] = m_18;
    n += 2;
    int n_in = n;
    n += 10;
    u8 *q = &buf[n_in];
    PutBE16(q, m_1a);
    {
        u8 *p = q + 2;
        u16 v = m_1c;
        const u8 *b = (const u8 *)&v;
        p[0] = b[1];
        p[1] = b[0];
    }
    PutBE16(q + 4, m_1e);
    PutBE16(q + 6, m_20);
    q[8] = m_22;
    q[9] = m_23;
    buf[n] = m_24 | (m_25 << 4);
    u8 *p = &buf[n] + 1;
    if (m_2a != 0 && m_2c != 0) {
        if (m_26 != 0 || m_28 != 0) {
            *p++ = m_26;
            *p++ = m_28;
        }
        *p++ = Margin(m_1e, m_2a, m_26);
        *p++ = Margin(m_20, m_2c, m_28);
    }
    return p - buf;
}
