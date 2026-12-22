#ifndef UNK_STREAMMESH_H
#define UNK_STREAMMESH_H
#include "Vec3.h"

// vertex streams of a mesh, each double buffered (sub_0030AD9C rebuilds the direction stream from them)
struct Unk_StreamMesh
{
    u8 m_00[0xd0];
    u8 m_D0;
    s8 m_D1[0x13];
    Vec3 *m_E4[0x18][2];
    u16 m_1A4;
    u16 m_1A6;

    Vec3 *GetCurrent(int s) {
        int b = 0;
        if (!m_D1[s])
            return 0;
        if (m_D0 != 0)
            b = 1;
        return m_E4[s][b];
    }
    Vec3 *GetPrevious(int s) {
        int b = 1;
        if (!m_D1[s])
            return 0;
        if (m_D0 != 0)
            b = 0;
        return m_E4[s][b];
    }
};

struct Unk_StreamMode
{
    u8 m_00[0x10];
    u32 m_10;
};

f32 sub_004F3BB0(f32 y, f32 x);
#endif
