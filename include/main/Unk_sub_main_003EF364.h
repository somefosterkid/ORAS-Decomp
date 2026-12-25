// the arguments of 0x003EF364 (names are guesses: offsets from its loads and stores)
#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003EF364_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003EF364_H
#include "types.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"

struct Unk_003EF364_Sub0 {
    u8 pad_00[0x1d];
    u8 m_1d;
};
struct Unk_003EF364_Sub4 {
    u8 pad_00[0x40];
    u16 m_40;
    u16 m_42;
};
struct Unk_003EF364_Self {
    Unk_003EF364_Sub0 *m_0;
    Unk_003EF364_Sub4 *m_4;
    u32 m_8;
    u16 m_c;
    u16 m_e;
};
struct Unk_003EF364_Slot {
    u32 m_0;
    u32 m_4;
    u8 pad_08[0x8];
    u8 m_10;
};
struct Unk_003EF364_Res {
    u8 pad_00[0x16ab8];
    Unk_sub_main_004EAE58_Arg0 m_16ab8;
};
struct Unk_003EF364_Mgr {
    Unk_003EF364_Res *m_0;
    u8 pad_04[0x1e0];
    Unk_003EF364_Slot *m_1e4;
};
struct Unk_003EF364_Ctx {
    u8 pad_00[0x18];
    void *m_18;
    Unk_003EF364_Mgr *m_1c;
};
#endif
