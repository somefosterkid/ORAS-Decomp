#ifndef UNK_DLLSANGOINTRO_00001D38_H
#define UNK_DLLSANGOINTRO_00001D38_H
#include "types.h"

class Unk_DllSangoIntro_00001D38_Anim {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_DllSangoIntro_00001D38_Talk {
    u8 unk_0[0x1C];
    Unk_DllSangoIntro_00001D38_Anim *m_1C;
    u8 unk_20[0xC];
    u8 m_2C;
};

struct Unk_DllSangoIntro_00001D38_Window {
    u8 unk_0[8];
    Unk_DllSangoIntro_00001D38_Talk *m_8;
    u8 unk_C[0x11];
    u8 m_1D;
    u8 m_1E;
};

struct Unk_DllSangoIntro_00001D38_Pane {
    u8 unk_0[0xB7];
    u8 m_B7_0 : 1;
    u8 m_B7_1 : 7;
};

struct Unk_DllSangoIntro_00001D38_Layout;

struct Unk_DllSangoIntro_00001D38_Screen {
    u8 unk_0[0x20];
    s32 m_20;
    s32 m_24;
    u8 unk_28[0x20];
    void *m_48;
    void *m_4C;
    u8 unk_50[0x24];
    Unk_DllSangoIntro_00001D38_Layout *m_74;
    Unk_DllSangoIntro_00001D38_Pane *m_78;
    u8 unk_7C[0x10];
    void *m_8C;
    u8 unk_90[8];
    void *m_98;
    u8 m_9C;
    void *m_A0;
    u16 m_A4;
};

struct Unk_DllSangoIntro_00001D38_Sound {
    u8 unk_0;
};

struct Unk_DllSangoIntro_00001D38_System {
    u8 unk_0[0x129A0];
    Unk_DllSangoIntro_00001D38_Sound m_129A0;
};

struct Unk_DllSangoIntro_00001D38_SystemRef {
    Unk_DllSangoIntro_00001D38_System *m_0;
};

struct Unk_DllSangoIntro_00001D38_Flags {
    u8 unk_0[0x181D];
    u8 m_181D;
};

struct Unk_DllSangoIntro_00001D38_Save {
    u8 unk_0[0x14];
    Unk_DllSangoIntro_00001D38_Flags *m_14;
};

struct Unk_DllSangoIntro_00001D38_Data {
    u8 unk_0[0x10];
    Unk_DllSangoIntro_00001D38_SystemRef *m_10;
    u8 unk_14[4];
    Unk_DllSangoIntro_00001D38_Save *m_18;
    u8 unk_1C[4];
    void *m_20;
    Unk_DllSangoIntro_00001D38_Screen *m_24;
    Unk_DllSangoIntro_00001D38_Window *m_28;
    u8 unk_2C;
    u8 m_2D;
};

struct Unk_DllSangoIntro_00001D38_Intro {
    u8 unk_0[0x18];
    Unk_DllSangoIntro_00001D38_Data *m_18;
    s32 m_1C;
    s32 m_20;
    u8 m_24;
    u8 unk_25[7];
    s32 m_2C;
    s32 m_30;
    u32 m_34;
    s32 m_38;
    u8 unk_3C[4];
    s32 m_40;
    u8 m_44;
    u8 m_45;
    u8 m_46;
    u8 m_47;
};

#endif
