#ifndef UNK_SUB_DLLSANGOZUKAN_00011380_H
#define UNK_SUB_DLLSANGOZUKAN_00011380_H
#include "types.h"
struct Unk_sub_DllSangoZukan_0001A040_Arg0;
struct Unk_DllSangoZukan_11380_Layout;
struct Unk_DllSangoZukan_11380_Screen;
struct Unk_DllSangoZukan_11380_Text;
struct Unk_DllSangoZukan_11380_Source;
struct Unk_DllSangoZukan_11380_Holder {
    u8 m_0[0x54];
    Unk_DllSangoZukan_11380_Layout *m_54;
};
struct Unk_DllSangoZukan_11380_Loader {
    u8 m_0[0xc];
    Unk_DllSangoZukan_11380_Source *m_c;
};
struct Unk_DllSangoZukan_11380_Res {
    u8 m_0[0x24];
    void *m_24;
    u8 m_28[0x4c - 0x28];
    Unk_DllSangoZukan_11380_Loader *m_4c;
};
struct Unk_DllSangoZukan_11380_Msg {
    u8 m_0[0xc];
    Unk_DllSangoZukan_11380_Text *m_c[2];
    u8 m_14[0xdc - 0x14];
    void *m_dc;
    u8 m_e0;
};
struct Unk_DllSangoZukan_11380_Entry {
    u16 m_0;
    u16 m_2;
};
struct Unk_DllSangoZukan_11380_BitEntry {
    u16 m_0;
    u16 m_2_0 : 6;
    u16 m_2_6 : 2;
    u16 m_2_8 : 1;
};
struct Unk_DllSangoZukan_11380_Data {
    u8 m_0[0x1c];
    Unk_DllSangoZukan_11380_Holder *m_1c;
    u8 m_20[0x34 - 0x20];
    Unk_DllSangoZukan_11380_Msg *m_34;
    Unk_sub_DllSangoZukan_0001A040_Arg0 *m_38;
    Unk_DllSangoZukan_11380_Res *m_3c;
    u8 m_40[0x64 - 0x40];
    u8 m_64;
    u8 m_65[3];
    union {
        Unk_DllSangoZukan_11380_BitEntry m_bits[9];
        Unk_DllSangoZukan_11380_Entry m_raw[9];
    } m_68;
};
struct Unk_DllSangoZukan_11380_Self {
    u8 m_0[0x284];
    Unk_DllSangoZukan_11380_Data *m_284;
    u8 m_288[0x2a8 - 0x288];
    Unk_DllSangoZukan_11380_Screen *m_2a8;
    u8 m_2ac[0x2f6 - 0x2ac];
    u8 m_2f6;
};
struct Unk_DllSangoZukan_11380_Key {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    void *m_8;
};
struct Unk_DllSangoZukan_11380_Info {
    u8 m_0[0xc];
    u8 m_c;
    u8 m_d;
    s16 m_e;
    u8 m_10[0x20 - 0x10];
    s32 m_20;
    s32 m_24;
    u8 m_28[0xec - 0x28];
};
struct Unk_DllSangoZukan_11380_Row {
    u32 m_0[4];
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28[3];
};
#endif
