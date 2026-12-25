#ifndef DLLFIELD_UNK_DLLFIELD_000B9614_H
#define DLLFIELD_UNK_DLLFIELD_000B9614_H

#include <string.h>
#include "types.h"
#include "main/Vec2.h"
#include "Unk_PssTimedAction.h"

// The types DllField 0x000B9614 works on (names unknown; offsets are the game's).
struct Unk_000C3168_Src;

struct Unk_DllField_000B9614_Camera {
    virtual Unk_PssVec vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};

struct Unk_DllField_000B9614_Field1C {
    struct Unk_DllField_SaveData_000B06B4 *m_0;
    u8 unk_4[0x10];
    u32 m_14;
    u8 unk_18[0x180];
    Unk_DllField_000B9614_Camera *m_198;
};

struct Unk_DllField_000B9614_Field {
    u8 unk_0[0x1c];
    Unk_DllField_000B9614_Field1C *m_1c;
    u8 unk_20[4];
    void *m_24;
    u8 unk_28[0x10];
    u32 m_38;
};

// what the two factory calls return; slot 2 takes the factory argument
struct Unk_DllField_000B9614_Job {
    virtual void Unk0();
    virtual void Unk1();
    virtual void Unk2(void *arg);
};

// what sub_004E738C returns
struct Unk_DllField_000B9614_Part {
    u32 m_0;
    u32 m_4;
    nw::lyt::Vec2 m_8;
    u8 m_10;
    u8 m_11;
};

// the 16-byte record handed to sub_004409C8 by address; the word at +4 is never written
struct Unk_DllField_000B9614_Rec {
    u32 m_0;
    u32 unk_4;
    nw::lyt::Vec2 m_8;
};

// the two request layouts built in the buffer at +0x28 of the owner
struct Unk_DllField_000B9614_ReqA {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    s32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;

    void Clear() { memset(this, 0, sizeof(*this)); }
};

struct Unk_DllField_000B9614_ReqB {
    f32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 m_10;
    u8 unk_11[0x17];
    s32 m_28;
    u8 m_2c;
    u8 m_2d;
    u8 unk_2e[2];
    u32 m_30;
    u32 m_34;

    void Clear() { memset(this, 0, sizeof(*this)); }
};

#endif
