#ifndef DLLFIELD_UNK_DLLFIELD_PSSOWNER8D54_H
#define DLLFIELD_UNK_DLLFIELD_PSSOWNER8D54_H
#include "types.h"

struct Unk_main_Heap;
class Unk_DllField_vtable_00106CA4;

// the object DllField:0x00008D54 sets up; field names are guesses, offsets are the game's
struct Unk_DllField_PssWork8D54 {
    u32 m_0;
    Unk_main_Heap *m_heap;  // +0x4
    u8 unk_8[0x10];
};

struct Unk_DllField_PssParams8D54 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_24;
};

struct Unk_DllField_PssOwner8D54 {
    u32 m_0;
    void *m_4;
    Unk_DllField_PssWork8D54 m_8;
    Unk_DllField_PssParams8D54 *m_20;
    u32 m_24;
    Unk_DllField_vtable_00106CA4 *m_28;
};

#endif
