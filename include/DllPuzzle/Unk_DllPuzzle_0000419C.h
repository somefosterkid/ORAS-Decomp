#ifndef DLLPUZZLE_UNK_DLLPUZZLE_0000419C_H
#define DLLPUZZLE_UNK_DLLPUZZLE_0000419C_H
#include "types.h"
// Guessed classes: only the offsets are the game's.
class Unk_DllPuzzle_0000419C_View
{
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 a);
};
struct Unk_DllPuzzle_0000419C_Kind {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllPuzzle_0000419C_Param {
    u8 unk_0[0x14];
    struct Unk_DllPuzzle_Source_00001944 *m_14;
    u8 unk_18[0x2c - 0x18];
    Unk_DllPuzzle_0000419C_Kind *m_2c;
};
struct Unk_DllPuzzle_0000419C_Card {
    u8 m_0;
    u8 unk_1[0x74 - 1];
};
struct Unk_DllPuzzle_0000419C_Pair {
    s8 m_0;
    s8 m_1;
    u8 unk_2[6];
    s32 m_8;
};
struct Unk_DllPuzzle_0000419C {
    u8 unk_0[0x34];
    Unk_DllPuzzle_0000419C_Param *m_34;
    u8 m_38;
    u8 m_39;
    u8 unk_3a[2];
    Unk_DllPuzzle_0000419C_View *m_3c;
    s32 m_40;
    u8 unk_44[0x78 - 0x44];
    Unk_DllPuzzle_0000419C_Card m_78[48];
    void *m_1638;
    void *m_163c;
    u8 unk_1640[0x1644 - 0x1640];
    Unk_DllPuzzle_0000419C_Pair m_1644[3];
    s8 m_1668;
    u8 m_1669;
};
#endif
