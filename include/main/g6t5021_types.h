#ifndef G6_INCLUDE_MAIN_G6T5021_TYPES_H
#define G6_INCLUDE_MAIN_G6T5021_TYPES_H
#include "types.h"
// Objects of code.bin functions whose classes are unknown: names are by address, offsets are the game's.

// 0x98 bytes of source data copied by 0x0043DD6C
struct Unk_main_Src_0043DD6C {
    u32 m_0_low : 24;
    u32 m_kind : 7;
    u32 m_0_top : 1;
    u8 unk_4[0x4c];
    u32 m_50_low : 16;
    u32 m_mode : 4;
    u32 m_50_top : 12;
    u8 unk_54[6];
    u8 m_5a;
    u8 unk_5b[5];
    u8 m_60[0x10];
    f32 m_70[10];
};
struct Unk_main_Rec_0043DD6C {
    Unk_main_Src_0043DD6C m_src;
    f32 m_98[10];
};

// 0x00457A44: a named element of a list with a run-time stride
struct Unk_main_Elem_00457A44 {
    u8 unk_0[0x3c];
    f32 m_3c[3][4];
    u8 unk_6c[0x54];
    char *m_c0;
};
struct Unk_main_List_00457A44 {
    u8 unk_0[0x40];
    u8 *m_40;    // the elements, m_4c bytes each
    u8 unk_44[4];
    u8 m_48;     // count
    u8 unk_49[3];
    u16 m_4c;    // stride
};
struct Unk_main_State_00457A44 {
    u8 unk_0[0x18];
    u8 m_18;
};
struct Unk_main_obj_00457A44 {
    u8 unk_0[0x1c];
    Unk_main_List_00457A44 *m_1c;
    u8 unk_20[0x6c];
    Unk_main_State_00457A44 *m_8c;
};

// 0x0045DCC8 / 0x0045DE34: data saved or loaded in blocks
class Unk_main_DataBlock {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void *GetData();
    virtual s32 GetSize();
};
class Unk_main_SaveData {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 GetCount();
    virtual Unk_main_DataBlock *GetBlock(s32 index);
    virtual s32 GetAlignment();
};
#endif
