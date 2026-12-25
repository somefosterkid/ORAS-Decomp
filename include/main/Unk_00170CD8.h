// A byte reader over a buffer (code.bin 0x00170CD8). Names are ours.
#ifndef UNK_00170CD8_H
#define UNK_00170CD8_H
#include "types.h"

struct Unk_00170CD8_Buffer {
    u8 m_Pad00[0xc];
    u32 m_0C;       // start of the data inside m_18
    u32 m_10;       // size
    u32 m_14;
    s8 *m_18;
};

struct Unk_00170CD8_Reader {
    u32 m_00;
    bool m_04;      // read past the end
    Unk_00170CD8_Buffer *m_08;
    u32 m_0C;       // position
    template <class T> __forceinline void Read(T *out, u32 size) {
        if (m_08->m_10 - m_0C < size) {
            m_04 = true;
        } else {
            *out = *reinterpret_cast<const T *>(m_08->m_18 + m_08->m_0C + m_0C);
            m_0C += size;
        }
    }
};

#endif
