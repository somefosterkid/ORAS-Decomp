#ifndef INCLUDE_MAIN_UNK_MAIN_0048BE18_H
#define INCLUDE_MAIN_UNK_MAIN_0048BE18_H

#include "types.h"
// g6t7212: an object whose virtual deleting destructor (vtable slot 1) the game calls; class not yet typed further
class Unk_main_0048BE18_Obj {
public:
    virtual ~Unk_main_0048BE18_Obj();
};
struct Unk_main_0048BE18_Pair {
    Unk_main_0048BE18_Obj *m_0;
    Unk_main_0048BE18_Obj *m_4;
};
struct Unk_main_0048BE18_Slot {
    u8 unk_0[0x8];
    Unk_main_0048BE18_Pair m_8;
    u8 unk_10[0x14];
};
struct Unk_main_0048BE18 {
    Unk_main_0048BE18_Slot m_0[4];
    u8 unk_90[0xc];
    Unk_main_0048BE18_Pair m_9c[8];
};
#endif
