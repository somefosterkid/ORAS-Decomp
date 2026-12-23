#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_00011040_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_00011040_H
#include "types.h"
#include "DllTitle/Unk_LinkedVector_000113F4.h"
struct Unk_DllTitle_00011040_Data {
    u8 m_pad0[0xc];
    u32 m_C;
};
// linked smart pointer: m_8 / m_C are the neighbours of the sharing ring
struct Unk_DllTitle_00011040_Ptr {
    Unk_Allocator_000113F4 *m_0;
    Unk_DllTitle_00011040_Data *m_4;
    Unk_DllTitle_00011040_Ptr *m_8;
    Unk_DllTitle_00011040_Ptr *m_C;
    void Reset()
    {
        if (m_8 == 0 || m_8 == this) {
            if (m_4 != 0)
                m_0->Free(m_4);
        } else {
            m_8->m_C = m_C;
            m_C->m_8 = m_8;
            m_8 = 0;
            m_C = 0;
        }
        m_4 = 0;
        m_C = this;
        m_8 = this;
    }
};
struct Unk_DllTitle_00011040_Ring {
    u32 m_0;
    Unk_DllTitle_00011040_Ptr *m_4;
    u32 m_8;   // capacity
    u32 m_C;   // size
    u32 m_10;  // start
    u32 Wrap(u32 i) const
    {
        u32 p = m_10 + i;
        if (p >= m_8)
            p -= m_8;
        return p;
    }
};
struct Unk_DllTitle_00011040_Iter {
    Unk_DllTitle_00011040_Ring *m_ring;
    u32 m_i;
    Unk_DllTitle_00011040_Iter(Unk_DllTitle_00011040_Ring *ring, u32 i) : m_ring(ring), m_i(i) {}
    bool operator!=(const Unk_DllTitle_00011040_Iter &o) const { return !(m_ring == o.m_ring && m_i == o.m_i); }
    Unk_DllTitle_00011040_Ptr &operator*() const { return m_ring->m_4[m_ring->Wrap(m_i)]; }
};
struct Unk_DllTitle_00011040_Obj {
    u32 m_0;
    Unk_DllTitle_00011040_Ring m_4;
    u32 m_18;
    Unk_LinkedVector_000113F4 m_1c;
    Unk_DllTitle_00011040_Ring m_2c;
    u32 m_40;
    Unk_DllTitle_00011040_Ptr m_44;
};
#endif
