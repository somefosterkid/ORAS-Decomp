#ifndef MAIN_UNK_SUB_MAIN_00362624_H
#define MAIN_UNK_SUB_MAIN_00362624_H
#include "types.h"
// Names are guesses; only the offsets and vtable slots are the game's.
struct Unk_main_Heap;
struct Unk_sub_main_00362624_Model {
    virtual ~Unk_sub_main_00362624_Model();
    u8 m_unk04[0x74];
};
struct Unk_sub_main_00362624_Entry {
    u32 m_0;
    s32 m_4;
    s32 m_8;
    u32 m_c;
    Unk_sub_main_00362624_Model *m_10;
};
// 16-byte state of one id (code.bin 0x0036205C sets m_0 and m_8)
struct Unk_sub_main_00362624_Item {
    s32 m_0;
    u32 m_4;
    s32 m_8;
    u32 m_c;
};
struct Unk_sub_main_00362624_Pair {
    u32 m_0;
    u32 m_4;
};
struct Unk_sub_main_00362624_Arg0 {
    u8 m_unk00[0x8];
    void *m_8;
    u32 *m_c;                             // +0x0c: m_24 ids
    Unk_sub_main_00362624_Item *m_10;     // +0x10: m_24 items
    u8 m_unk14[0x8];
    Unk_sub_main_00362624_Pair *m_1c;     // +0x1c: m_20 pairs
    u32 m_20;
    u32 m_24;
};
struct Unk_sub_main_00362624_Arg4 {
    u8 m_unk00[0x4];
    Unk_main_Heap *m_4;
    u8 m_unk08[0x8];
    void *m_10;
};
#endif
