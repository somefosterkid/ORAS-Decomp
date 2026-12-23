#ifndef UNK_DLLSANGOINTRO_000031D8_H
#define UNK_DLLSANGOINTRO_000031D8_H
#include "types.h"

struct Unk_DllSangoIntro_000031D8_Data {
    u8 pad_0[0x10f0];
    s32 m_10f0;
    u8 pad_10f4[4];
    s32 m_10f8;
};

struct Unk_DllSangoIntro_000031D8_Target {
    u8 pad_0[0x48];
    Unk_DllSangoIntro_000031D8_Data *m_48;
};

struct Unk_DllSangoIntro_000031D8_Owner {
    u8 pad_0[0x38];
    Unk_DllSangoIntro_000031D8_Target *m_38;
};

struct Unk_DllSangoIntro_000031D8_SeqData {
    u8 pad_0[0x10];
    void *m_10;
};

struct Unk_DllSangoIntro_000031D8_Seq {
    u8 pad_0[0xc];
    Unk_DllSangoIntro_000031D8_SeqData *m_c;
};

struct Unk_DllSangoIntro_000031D8_Rec {
    void *m_0;
    void *m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;

    void SetRange(s32 a, s32 b) { m_c = a; m_10 = b; }
};

struct Unk_DllSangoIntro_000031D8_Arg0 {
    u8 pad_0[4];
    void *m_4;
    u8 pad_8[4];
    Unk_DllSangoIntro_000031D8_Owner *m_c;
    void *m_10;
    Unk_DllSangoIntro_000031D8_Seq *m_14;
    u8 pad_18[0x18];
    void *m_30;
};

#endif
