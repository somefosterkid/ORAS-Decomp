#ifndef MAIN_UNK_SUB_MAIN_004922CC_H
#define MAIN_UNK_SUB_MAIN_004922CC_H
#include "types.h"
// names are guesses; offsets are the game's
struct Unk_main_Heap;
struct Unk_Source_004922CC;
struct Unk_Owner_004922CC {
    u32 m_0;
    Unk_main_Heap *m_4;
};
struct Unk_Image_004922CC {
    u8 pad_0[0x14];
    s32 m_14;
};
struct Unk_FormatEntry_004922CC {
    s32 m_id;
    s32 m_value;
};
struct Unk_FormatTable_004922CC {
    Unk_FormatEntry_004922CC m_entries[6];
};
struct Unk_Rodata_00595CC4 {
    u8 pad_0[0x3bc];
    Unk_FormatTable_004922CC m_3bc;
};
struct Unk_Desc_004922CC {
    s32 m_0;
    s16 m_4;
    s16 m_6;
    u8 m_8;
    u8 m_9;
};
class Unk_Object_004922CC {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_Owner_004922CC *owner, Unk_Source_004922CC *source);
    virtual void vf3();
    virtual void vf4(Unk_Desc_004922CC *desc);
    u8 pad_4[0x40];
};
#endif
