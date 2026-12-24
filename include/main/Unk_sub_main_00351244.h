#ifndef INCLUDE_UNK_SUB_MAIN_00351244_H
#define INCLUDE_UNK_SUB_MAIN_00351244_H
#include "types.h"

// Offsets and the vtable slot are the game's; names are guesses.
struct Unk_sub_main_00351244_Info {
    u8 unk_0[4];
    s32 m_4;
};

struct Unk_sub_main_00351244_Sub {
    u8 unk_0[0x10];
    void *m_10;
};

class Unk_sub_main_00351244 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void *vf5();
    s32 m_4;
    Unk_sub_main_00351244_Info *m_8;
    u8 unk_C[0x194];
    Unk_sub_main_00351244_Sub *m_1a0;
    bool m_1a4;
};

#endif
