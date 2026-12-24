#ifndef G6_UNK_DLLBOX_BOXMOVE_H
#define G6_UNK_DLLBOX_BOXMOVE_H
#include "types.h"
#include "main/Unk_004D3620.h"
struct Unk_DllBox_BoxMoveView;
struct Unk_DllBox_BoxMoveStore;
struct Unk_DllBox_BoxMoveHeap;
class Unk_DllBox_BoxMoveItem {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u8 m_4[0xc];
};
struct Unk_DllBox_BoxMove {
    Unk_004D3620 *m_0;
    Unk_DllBox_BoxMoveView *m_4;
    Unk_DllBox_BoxMoveStore *m_8;
    s32 m_c;
    u32 m_10;
    Unk_DllBox_BoxMoveHeap *m_14;
};
#endif
