// shared layout: one object of 8 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00038BD4_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00038BD4_H

#include "types.h"

struct Unk_DllField_struct_00038BD4_1AC;
struct Unk_DllField_struct_00038BD4_200;

struct Unk_DllField_struct_00038BD4 {
    u8 pad_0[0x128];
    f32 m_128;
    u8 pad_12C[0x80];
    Unk_DllField_struct_00038BD4_1AC *m_1ac;
    u8 m_1b0;
    u8 m_1b1;
    u8 pad_1B2[0x46];
    u8 m_1f8;
    u8 pad_1F9[0x3];
    u32 m_1fc;
    Unk_DllField_struct_00038BD4_200 *m_200;
    u8 pad_204[0x1c];
    u32 m_220;
};

// The actor's motion (m_1ac); src/DllField/removed/ActorMotionGetters.cpp. No member function: its mangled name would
// hold the class's address, which match.py takes for the function there.
extern "C" Unk_DllField_struct_00038BD4_1AC *GetActorMotion(const Unk_DllField_struct_00038BD4 *actor);

#endif
