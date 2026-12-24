#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0037F550_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0037F550_H
#include <stddef.h>
#include "types.h"
#include "main/Unk_main_00382CA4.h"

class Unk_Heap_0037F550 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

struct Unk_Env_0037F550 {
    u8 pad_0[4];
    Unk_Heap_0037F550 *m_4;
};

struct Unk_Screen_0037F550 {
    u8 pad_0[0x10F0];
    Unk_Pane_00382CA4 *m_10F0;
    Unk_Pane_00382CA4 *m_10F4;
    Unk_Pane_00382CA4 *m_10F8;
    Unk_Pane_00382CA4 *m_10FC;
};

struct Unk_PaneStorage_0037F550 {
    u32 m_0[0x10];
};
#endif
