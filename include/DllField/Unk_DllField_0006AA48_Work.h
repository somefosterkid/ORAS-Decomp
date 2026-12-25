#ifndef DLLFIELD_UNK_DLLFIELD_0006AA48_WORK_H
#define DLLFIELD_UNK_DLLFIELD_0006AA48_WORK_H
#include "types.h"

struct Unk_main_Heap;

struct Unk_DllField_0006AA48_Actor {
    u8 unk_0[0xB7];
    u8 m_b7;
};

struct Unk_DllField_0006AA48_Owner {
    void* m_0;
    Unk_main_Heap* m_4;
};

struct Unk_DllField_0006AA48_Entry {
    Unk_DllField_0006AA48_Actor* m_0;
    u8 m_4;
    u8 m_5;
    u16 m_6;
    void Set(Unk_DllField_0006AA48_Actor* actor, u8 type, u16 code) {
        m_0 = actor;
        m_4 = 1;
        m_5 = type;
        m_6 = code;
        actor->m_b7 &= 0xFE;
    }
};

struct Unk_DllField_0006AA48_Work {
    void* m_0;
    Unk_DllField_0006AA48_Owner* m_4;
    u8 unk_8[0x98];
    void* m_a0;
    u8 unk_a4[0x2C];
    void* m_d0;
    u8 unk_d4[0x20];
    void* m_f4;
    u8* m_f8;
    u8 unk_fc[0xC0];
    void* m_1bc;
    u8 unk_1c0[0x104];
    Unk_DllField_0006AA48_Entry m_2c4;
};

struct Unk_DllField_0006AA48_Str;
extern "C" void sub_DllField_000006B0(Unk_DllField_0006AA48_Str* str, const void* text, Unk_main_Heap* heap);
extern "C" void sub_DllField_000006B8(Unk_DllField_0006AA48_Str* str);

struct Unk_DllField_0006AA48_Str {
    void* m_0;
    void* m_4;
    u16 m_8;
    u16 m_a;
    u8 m_c;
    Unk_DllField_0006AA48_Str() {}  // for callers that set it up by sub_DllField_000006B0 themselves
    Unk_DllField_0006AA48_Str(const void* text, Unk_main_Heap* heap) { sub_DllField_000006B0(this, text, heap); }
    ~Unk_DllField_0006AA48_Str() { sub_DllField_000006B8(this); }
};

#endif
