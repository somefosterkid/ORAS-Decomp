#ifndef INCLUDE_MAIN_UNK_MAIN_BATCH_G6T5096_H
#define INCLUDE_MAIN_UNK_MAIN_BATCH_G6T5096_H
#include "types.h"
struct Unk_main_Heap;
class Unk_main_vtable_005DE3BC;

// the object 0x001E7680 takes: an owner at +0 and its party at +0x14 (names are ours; offsets are the game's)
struct Unk_main_001E7680_View {
    u8 unk_0[0x34];
    s32 m_34;                          // bits 24..25: the sex
    u8 unk_38[0x18];
    Unk_main_vtable_005DE3BC *m_50;
    u8 unk_54[0x20];
    s16 m_74;                          // the species
};
struct Unk_main_001E7680_Owner {
    u8 unk_0[0x3418];
    Unk_main_001E7680_View m_3418;
};
class Unk_003B62C8;
struct Unk_main_001E7680 {
    Unk_main_001E7680_Owner *m_0;
    u8 unk_4[0x10];
    Unk_003B62C8 *m_14;
};

// the worker 0x001EA4C4 waits for and deletes, and its owner
struct Unk_main_001EA4C4_Worker {
    virtual ~Unk_main_001EA4C4_Worker();
};
struct Unk_main_001EA4C4 {
    u8 unk_0[6];
    u8 m_6;
    Unk_main_001EA4C4_Worker *m_8;
    u8 unk_c[0x418];
    void *m_424;
    u32 m_428;
};
#endif
