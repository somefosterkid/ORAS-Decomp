#ifndef UNK_MAIN_VTABLE_005DD3D4_H
#define UNK_MAIN_VTABLE_005DD3D4_H
#include "types.h"

#include "Unk_main_vtable_005DD408.h"

// owns an array of m_8 owned objects (m_4), destroyed in order, then the array
struct Unk_main_Heap;
class Unk_main_vtable_005DD5D4;

class Unk_main_vtable_005DD3D4 {
public:
    // count textures of size bytes each, read through files (code.bin 0x00354FCC)
    Unk_main_vtable_005DD3D4(Unk_main_Heap *heap, Unk_main_Heap *bufferHeap, u32 size, u32 count, Unk_main_vtable_005DD5D4 *files);
    virtual ~Unk_main_vtable_005DD3D4();

    Unk_main_Owned **m_4;
    u32 m_8;

    void Release(u32 i);
};

// owns a two-slot array of owned objects (m_4)
class Unk_main_vtable_005DD4A0 {
public:
    virtual ~Unk_main_vtable_005DD4A0();

    Unk_main_Owned **m_4;
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x8];
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0xc];
    u32 m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u8 unk_3C[0x4];
};

#endif
