#ifndef DLLVSDEMO_UNK_DLLVSDEMO_00001F28_H
#define DLLVSDEMO_UNK_DLLVSDEMO_00001F28_H
#include "types.h"
#include "main/Unk_sub_main_004EAB44_Arg0.h"

// The offsets are the game's; the names are guesses.
struct Unk_DllVSDemo_00001F28_Source {
    u32 m_0;
    void *m_4;
    void *m_8;
};

struct Unk_DllVSDemo_00001F28_Params {
    u8 m_0;
    u8 m_1;
    u8 unk_2[2];
    u32 m_4;
    Unk_sub_main_004EAB44_Arg0 *m_8[4];
};

struct Unk_DllVSDemo_00001F28_Row {
    u16 m_0;
    u16 m_2;
    u8 unk_4[0xc];
};

struct Unk_DllVSDemo_00001F28_List {
    u8 unk_0[0x10];
};

struct Unk_DllVSDemo_00001F28_Window {
    u8 unk_0[0x1d4];
};

struct Unk_DllVSDemo_00001F28_Name {
    Unk_DllVSDemo_00001F28_Name() {
        m_0 = 2;
        m_4 = 0;
    }
    u8 m_0;
    u16 *m_4;
};

struct Unk_DllVSDemo_00001F28_Text {
    Unk_DllVSDemo_00001F28_Text() {
        m_4 = 0;
        m_8 = 0;
        m_c = 0;
        m_0 = 2;
    }
    u8 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_DllVSDemo_00001F28_Obj {
    void *unk_0;
    void *m_4;
    void *unk_8;
    u8 unk_c[4];
    void *m_10;
    Unk_DllVSDemo_00001F28_Source *m_14;
    u8 unk_18[0x10];
    Unk_DllVSDemo_00001F28_Params *m_28;
    Unk_DllVSDemo_00001F28_Window *m_2c;
    Unk_DllVSDemo_00001F28_Window *m_30;
    Unk_DllVSDemo_00001F28_Window *m_34;
    Unk_DllVSDemo_00001F28_List *m_38;
    void *m_3c[4];
    u16 m_4c[4][8];
};

#endif
