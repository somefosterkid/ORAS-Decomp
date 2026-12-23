#ifndef DLLFIELD_UNK_DLLFIELD_0002D7B4_H
#define DLLFIELD_UNK_DLLFIELD_0002D7B4_H
#include "types.h"
#include <stddef.h>

struct Unk_DllField_Heap;
void *operator new[](size_t size, Unk_DllField_Heap *heap);

// 0x40-byte element, constructed by DllField 0x00005C98
struct Unk_DllField_00005C98 {
    Unk_DllField_00005C98();
    ~Unk_DllField_00005C98();
    u32 m_00[0x10];
};

struct Unk_DllField_0002D7B4_Entry {
    u8 m_00[0x11];
    u8 m_11;
    u8 m_12[0x30];
    u16 m_42;
    u16 m_44;
    u8 m_46[0x1e];
};

struct Unk_DllField_0002D7B4 {
    u8 m_00[4];
    Unk_DllField_0002D7B4_Entry *m_04;
    s32 m_08;
    u8 m_0c[0x98];
    Unk_DllField_Heap *m_a4;
    void *m_a8;
    u8 m_ac[0x10];
    void *m_bc;
    void **m_c0;
    Unk_DllField_00005C98 *m_c4;
    u32 m_c8;
    s32 m_cc;
    u16 m_d0;
    u16 m_d2;
};
#endif
