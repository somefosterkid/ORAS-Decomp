#ifndef DLLBAG_UNK_DLLBAG_137F8_H
#define DLLBAG_UNK_DLLBAG_137F8_H
#include "types.h"
#include "Vec3.h"

// The class and field names are guesses; the offsets and sizes are the game's.
struct Unk_DllBag_137F8_Scene {
    u8 unk_00[0x4C];
};

struct Unk_DllBag_137F8_Sub {
    u8 unk_00[0x30];
};

struct Unk_DllBag_137F8_Self {
    u8 unk_00[0x0C];
    Unk_DllBag_137F8_Scene *m_0c;
    u8 unk_10[0x50];
    Unk_DllBag_137F8_Sub *m_60;
};

struct Unk_DllBag_137F8_Arg {
    u32 unk_00;
    void *m_heap;
};

// camera-like setup record built on the stack
struct Unk_DllBag_137F8_Setup {
    u8 m_00;
    Vec3 m_04;
    Vec3 m_10;
    Vec3 m_1c;
    f32 m_28;
    Vec3 m_2c;
    f32 m_38;
    u8 m_3c;
    Vec3 m_40;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u32 m_74;
    f32 m_78;
    f32 m_7c;
    bool m_80;

    Unk_DllBag_137F8_Setup() {
        m_00 = 1;
        m_04.Set(0.0f, 0.0f, 100.0f);
        m_10.Set(0.0f, 0.0f, 0.0f);
        m_1c.Set(0.0f, 1.0f, 0.0f);
        m_28 = 0.0f;
        m_2c.Set(0.0f, 0.0f, 0.0f);
        m_38 = 0.0f;
        m_3c = 0;
        m_40.Set(0.6597344f, 1.6666666f, 240.0f);
        m_4c = 0.0f;
        m_50 = 0.0f;
        m_54 = 1.0f;
        m_58 = 10000.0f;
        m_5c = 0;
        m_60 = 0;
        m_64 = 0;
        m_68 = 0;
        m_6c = 0;
        m_70 = 0;
        m_74 = 0;
    }
};
#endif
