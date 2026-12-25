#ifndef DLLSEQUENCE_SEQ_STEPS_H
#define DLLSEQUENCE_SEQ_STEPS_H

#include "types.h"
#include "Vec3.h"

struct Unk_main_Heap;

// context the DllSequence steps point at (only the members they read)
struct Seq_Context {
    Unk_main_Heap *m_0;
    u32 m_4;
    u32 m_8;
    u8 m_pad0c[0x50];
    struct Seq_SoundPlayer *m_5c;  // waited on by 0x0000CE68
    struct Seq_Flags *m_60;
    u8 m_pad64[0x204];
    s32 m_268;
    u8 m_pad26c[0x10];
    f32 m_27c;
    f32 m_280;
    u8 m_pad284[0x54];
    s32 m_2d8;
};

struct Seq_Flags {
    u8 m_0;
    u8 m_1;
};

struct Seq_Target;

struct Seq_Track {
    u8 m_pad00[0x10];
    Seq_Target *m_10;
    u8 m_pad14[4];
};

// step that moves a track's target from m_44 along the velocity m_50 (DllSequence 0x0000B1A4)
struct Seq_MoveStep {
    u8 m_pad00[0xc];
    Seq_Context *m_c;
    Seq_Track *m_10;
    u8 m_pad14[4];
    s32 m_18;
    s32 m_1c;
    u8 m_pad20[0x24];
    Vec3 m_44;
    Vec3 m_50;
};

// parameter block of the move started by 0x0000A7A0
struct Seq_MoveParam {
    f32 m_0;
    f32 m_4;
    s32 m_8;
    s32 m_c;
    f32 m_10;

    Seq_MoveParam(f32 v0, f32 v4, s32 v8, s32 vc, f32 v10) : m_0(v0), m_4(v4), m_8(v8), m_c(vc), m_10(v10) {}
};

struct Seq_Mover {
    u8 m_pad00[0xc];
};

struct Seq_MoveObj {
    Seq_MoveObj();
    static void *operator new(u32 size, Unk_main_Heap *heap) throw();
    u8 m_pad00[0x4c];
};

// step that allocates a Seq_MoveObj and starts it on m_44 (DllSequence 0x00008F24)
struct Seq_SpawnStep {
    u8 m_pad00[0xc];
    Seq_Context *m_c;
    u8 m_pad10[0x1c];
    f32 m_2c;
    u8 m_pad30[0xc];
    Seq_MoveObj *m_3c;
    u8 m_pad40[4];
    Seq_Mover m_44;
    Seq_Mover m_50;
};

// request block handed to 0x000005F0
struct Seq_SoundReq {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    s32 m_4;
    s32 m_8;

    Seq_SoundReq() : m_2(0), m_4(0), m_8(0) {}
};

struct Seq_Pair {
    u32 m_0;
    u32 m_4;
};

// step that starts a sound and keeps its handle (DllSequence 0x000100A0)
struct Seq_SoundStep {
    u8 m_pad00[0xc];
    Seq_Context *m_c;
    u8 m_pad10[0x24];
    s32 m_34;
};

#endif
