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
struct Unk_sub_main_00362624_Arg0 {
    u8 m_unk00[0x8];
    void *m_8;
    s32 *m_c;
    u8 m_unk10[0x14];
    u32 m_24;
};
struct Unk_sub_main_00362624_Arg4 {
    u8 m_unk00[0x4];
    Unk_main_Heap *m_4;
    u8 m_unk08[0x8];
    void *m_10;
};
#endif
