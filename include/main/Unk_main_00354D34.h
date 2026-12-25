// The layout-file list that sub_main_00354D34 / 00354DCC / 00354E80 draw one entry of (names are guesses).
#ifndef INCLUDE_MAIN_UNK_MAIN_00354D34_H
#define INCLUDE_MAIN_UNK_MAIN_00354D34_H

#include "types.h"

struct Unk_main_Heap;

// what the draw functions ask for the heap their reader is built on (slot 13; the name is a guess)
struct Unk_main_00354D34_Gfx {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_main_Heap *GetHeap();
};
// data pointer and size of a loaded file, at +0x20 of an entry
struct Unk_main_00354D34_Buf {
    u8 *m_data;
    u32 unk_4[3];
    u32 m_size;
};
struct Unk_main_00354D34_Elem {
    u8 unk_0[0x20];
    Unk_main_00354D34_Buf m_20;
};
struct Unk_main_00354D34_List {
    u32 m_0;
    Unk_main_00354D34_Elem **m_4;
};
// the 3-word record sub_main_00149D7C fills from a file
struct Unk_main_00354D34_Image {
    u32 m_0[3];
    Unk_main_00354D34_Image() { m_0[0] = 0; m_0[1] = 0; m_0[2] = 0; }
};

#endif
