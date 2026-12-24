#ifndef DLLSPARRINGMENU_UNK_DLLSPARRINGMENU_00003FA4_H
#define DLLSPARRINGMENU_UNK_DLLSPARRINGMENU_00003FA4_H
#include "types.h"
// Names are guesses; only the offsets are the game's.
class Unk_DllSparringMenu_Printer {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void *text);
};
struct Unk_DllSparringMenu_Screen {
    void *m_0;
    void *m_4;
    u8 pad_8[0x8];
    void *m_10;
    u8 pad_14[0x8];
    Unk_DllSparringMenu_Printer *m_1c;
    u8 pad_20[0x4];
    u8 m_24;
    u8 pad_25;
    u8 m_26;
};
struct Unk_DllSparringMenu_Input {
    u8 pad_0[0x10];
    void *m_10;
    void *m_14;
};
struct Unk_DllSparringMenu_Parts {
    Unk_DllSparringMenu_Screen *m_0;
    Unk_DllSparringMenu_Input *m_4;
};
struct Unk_DllSparringMenu_Setup {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 pad_3[0x1d];
    void *m_20;
};
struct Unk_DllSparringMenu_Flow {
    void *m_0;
    void *m_4;
    u8 pad_8[0x4];
    void *m_c;
    u8 pad_10[0x8];
    Unk_DllSparringMenu_Setup *m_18;
    u8 pad_1c[0x4];
    s32 m_20;
    s32 m_24;
    Unk_DllSparringMenu_Parts *m_28;
    u8 pad_2c[0x28];
    s32 m_54;
    s32 m_58;
    s32 m_5c;
    s32 m_60;
    u8 pad_64[0x4];
    u8 m_68;
    u8 m_69;
    u8 pad_6a[0x2];
    s32 m_6c;
    u8 pad_70;
    u8 m_71;
    u8 m_72;
    u8 m_73;
    u8 pad_74[0x98];
    u16 m_10c;
    u8 pad_10e[0x1a];
    u32 m_128;
};
#endif
