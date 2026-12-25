#ifndef DLLBATTLE_UNK_DLLBATTLE_0005A438_FRAME_H
#define DLLBATTLE_UNK_DLLBATTLE_0005A438_FRAME_H
#include "types.h"
#include <string.h>
// 0x40-byte stack record built by sub_DllBattle_0005A438. Its address goes to sub_DllBattle_0004DB4C and to the
// virtual call on the object at arg0 +0x54. Head: bytes +0x1..+0x3 and +0x8 are written; +0x0 and the pad are not.
// Body: six 8-byte entries at +0xc, cleared as a whole and then member by member.
struct Unk_DllBattle_0005A438_Entry {
    u8 m_0;
    u8 m_1;
    u32 m_4;
};
struct Unk_DllBattle_0005A438_Frame {
    u8 m_0;       // +0x0, not written by sub_DllBattle_0005A438
    u8 m_1;       // +0x1
    u8 m_2;       // +0x2
    u8 m_3;       // +0x3
    u8 m_pad4[4];
    u8 m_8;       // +0x8
    u8 m_pad9[3];
    Unk_DllBattle_0005A438_Entry m_c[6];
    u8 m_pad3c[4];

    Unk_DllBattle_0005A438_Frame() : m_1(0), m_2(0), m_3(1), m_8(6) {
        memset(m_c, 0, sizeof(m_c));
        for (s32 i = 0; i < 6; i++) {
            m_c[i].m_0 = 0;
            m_c[i].m_1 = 0;
            m_c[i].m_4 = 0;
        }
    }
};

// The object at +0x54 of sub_DllBattle_0005A438's argument takes the record through its seventh virtual.
class Unk_DllBattle_0005A438_Sink {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(Unk_DllBattle_0005A438_Frame *rec);
};
struct Unk_DllBattle_0005A438_Owner {
    u8 m_pad0[0x54];
    Unk_DllBattle_0005A438_Sink *m_54;
};
#endif
