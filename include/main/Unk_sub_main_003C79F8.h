#ifndef INCLUDE_UNK_SUB_MAIN_003C79F8_H
#define INCLUDE_UNK_SUB_MAIN_003C79F8_H
#include "types.h"

extern "C" s32 sub_main_00112C08(void *self, s32 a1, s32 a2);
extern "C" void sub_00126174(u32 *self);

struct Unk_sub_main_003C79F8_Owned {
    virtual ~Unk_sub_main_003C79F8_Owned();
};

// stack object of sub_main_003C79F8; the size is the caller's frame
struct Unk_sub_main_003C79F8_Data {
    u8 m_0;
    Unk_sub_main_003C79F8_Owned *m_4;
    u32 m_8;
    u16 m_C;
    u8 pad_E[0xE000 - 0xE];

    Unk_sub_main_003C79F8_Data() {
        sub_main_00112C08(this, 0, 1);
    }
    ~Unk_sub_main_003C79F8_Data() {
        if (!m_0) {
            delete m_4;
            m_4 = 0;
        }
        sub_00126174(&m_8);
    }
};

struct Unk_sub_main_003C79F8_Info {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_C[0x1C - 0xC];
    u16 m_1C;
    u8 pad_1E[0x20 - 0x1E];
    u16 m_20;
    u8 pad_22[0x26 - 0x22];
    u16 m_26;
};

struct Unk_sub_main_003C79F8_State {
    u16 m_0;
    f32 m_4;
};

struct Unk_sub_main_003C79F8_Obj8 {
    u8 pad_0[0x10];
    Unk_sub_main_003C79F8_State m_10;
};

struct Unk_sub_main_003C79F8_Arg0 {
    u8 pad_0[8];
    Unk_sub_main_003C79F8_Obj8 *m_8;
    u8 pad_C[4];
    s32 m_10;
};
#endif
