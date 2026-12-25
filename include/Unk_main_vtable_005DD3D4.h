#ifndef UNK_MAIN_VTABLE_005DD3D4_H
#define UNK_MAIN_VTABLE_005DD3D4_H
#include "types.h"

#include "HeapNew.h"
#include "Unk_main_vtable_005DD408.h"
#include "Unk_main_vtable_005DD044.h"
#include "Unk_main_vtable_005DE3BC.h"

// owns an array of m_8 owned objects (m_4), destroyed in order, then the array
class Unk_main_vtable_005DD5D4;

class Unk_main_vtable_005DD3D4 {
public:
    // count textures of size bytes each, read through files (code.bin 0x00354FCC)
    Unk_main_vtable_005DD3D4(Unk_main_Heap *heap, Unk_main_Heap *bufferHeap, u32 size, u32 count, Unk_main_vtable_005DD5D4 *files);
    virtual ~Unk_main_vtable_005DD3D4();

    Unk_main_vtable_005DD044 **m_4;
    u32 m_8;

    void Release(u32 i);
};

struct Unk_Rec4Heap {
    u32 m_0;
    Unk_main_Heap *m_heap;  // +0x4
};

// two strings of 0x200 characters
struct Unk_main_vtable_005DD4A0_Texts {
    Unk_main_vtable_005DE3BC *m_texts[2];

    Unk_main_vtable_005DD4A0_Texts(Unk_main_Heap *heap) : m_texts() {
        for (u8 i = 0; i < 2; i++) {
            m_texts[i] = 0;
        }
        for (u32 i = 0; i < 2; i++) {
            if (m_texts[i] == 0) {
                m_texts[i] = new (heap) Unk_main_vtable_005DE3BC(0x200, heap);
            }
        }
    }
    ~Unk_main_vtable_005DD4A0_Texts() {
        for (u32 i = 0; i < 2; i++) {
            if (m_texts[i] != 0) {
                delete m_texts[i];
                m_texts[i] = 0;
            }
        }
    }
};

// owns a two-slot array of owned objects (m_4)
class Unk_main_vtable_005DD4A0 {
public:
    Unk_main_vtable_005DD4A0(Unk_Rec4Heap *owner);  // 0x003633E0
    virtual ~Unk_main_vtable_005DD4A0();

    Unk_main_vtable_005DD4A0_Texts *m_4;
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
