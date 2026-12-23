#ifndef DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_00005F04_H
#define DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_00005F04_H
#include "types.h"
#include "Vec3.h"

// layout block held in a guarded function static (names are guesses)
struct Unk_HmLayout {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
    s32 m_20;
};

// construction parameters of the 0x80-byte object
struct Unk_HmWindowParam {
    u32 m_0;
    u32 m_4;
    Unk_HmLayout m_8;
    Vec3 m_2c;
    void *m_38;
    void *m_3c;
    void *m_40;
    s32 m_44;
    bool m_48;
    s32 m_4c;
    bool m_50;
    bool m_51;
};

struct Unk_HmWindow {
    u8 m_0[0x80];
};

struct Unk_HmWindowOwner {
    u8 m_0[0x5c];
    void *m_5c;
    u8 m_60[0x58];
    Unk_HmWindow *m_b8;
};

struct Unk_HmWindowSetup {
    u32 m_0;
    void *m_4;
    void *m_8;
    u32 m_c;
    void *m_10;
};

#endif
