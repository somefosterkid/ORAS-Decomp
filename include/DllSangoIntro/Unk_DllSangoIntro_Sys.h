#ifndef INCLUDE_DLLSANGOINTRO_UNK_DLLSANGOINTRO_SYS_H
#define INCLUDE_DLLSANGOINTRO_UNK_DLLSANGOINTRO_SYS_H

#include "types.h"
#include "DllField/Unk_PostmanPoke.h"

struct Unk_InputDeviceSet;
struct Unk_DllHologramMail_Layout;

struct Unk_DllSangoIntro_Clock {
    u8 unk_0[0x2d8];
    s32 m_2d8;  // +0x2d8, the running time
};
struct Unk_DllSangoIntro_ClockOwner {
    u8 unk_0[0xc];
    Unk_DllSangoIntro_Clock *m_c;
};
struct Unk_DllSangoIntro_Movie {
    u8 unk_0[0x14];
    Unk_DllSangoIntro_ClockOwner *m_14;
};
struct Unk_DllSangoIntro_Msg {
    u8 unk_0[0x1c];
    Unk_DllHologramMail_Layout *m_1c;
    u8 unk_20[0xc];
    u8 m_2c;
};
struct Unk_DllSangoIntro_Arrow {
    u8 unk_0[8];
    Unk_DllSangoIntro_Msg *m_8;
    u8 unk_c[0x10];
    u8 m_1c;
    u8 m_1d;
};

// the +0x18 object of the intro sequence (name guessed; only the offsets are the game's)
struct Unk_DllSangoIntro_Sys {
    Unk_InputDeviceSet *m_0;
    u8 unk_4[0xc];
    Unk_PostmanHost *m_10;  // +0x10, the save data behind it
    u8 unk_14[4];
    Unk_DllSangoIntro_Movie *m_18;
    u8 unk_1c[0xc];
    Unk_DllSangoIntro_Arrow *m_28;
};

#endif
