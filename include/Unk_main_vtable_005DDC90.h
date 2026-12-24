// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDC90_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDC90_H

#include "types.h"
#include "Unk_main_0039DE78.h"

namespace nw { namespace os { class IAllocator; } namespace gfx { class ParticleContext; } }
class Unk_main_vtable_005DB550;
class Unk_main_vtable_005DB6A0;
struct Unk_main_Build_003904B8;
struct Unk_main_Build_003904B8_Rec;

// what sub_main_002F7444 reads of its builder
struct Unk_main_vtable_005DB6A0_Description {
    Unk_main_vtable_005DB6A0_Description() : m_1(true), m_c(1) {}
    u8 m_0;
    u8 m_1;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

// what the destructor knows of the three contexts: a virtual destructor in slot 0 and, at +4, the allocator that
// gets the memory back
struct Unk_main_vtable_005DDC90_Poly {
    virtual ~Unk_main_vtable_005DDC90_Poly();
    nw::os::IAllocator *m_4;
};

// module code.bin; vtable of 2 slots
// RTTI: ...::SceneCalculateGroup
class Unk_main_vtable_005DDC90 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        u32 n = size;   // the size stays in a register across the alignment call
        int align = heap->vf7();
        return sub_0012BB30(heap, n, align, 1);
    }
    // 0x00382794: builds the three contexts from a settings record
    Unk_main_vtable_005DDC90(nw::os::IAllocator *allocator, const Unk_main_Build_003904B8_Rec *rec);
    Unk_main_vtable_005DDC90();  // ctorgen g6t1011: code.bin:00382A4C (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DDC90();  // slots 0,1
    u32 m_4;
    s32 m_8;
    // each context twice: as built, and as the release code (0x00382A4C) calls it
    union { Unk_main_vtable_005DDC90_Poly *m_c; Unk_main_vtable_005DB550 *m_scene; };         // +0xc
    union { Unk_main_vtable_005DDC90_Poly *m_10; Unk_main_vtable_005DB6A0 *m_displayList; };  // +0x10
    union { Unk_main_vtable_005DDC90_Poly *m_14; nw::gfx::ParticleContext *m_particle; };     // +0x14
    bool m_18;
    s16 m_1a;
    Unk_main_Build_003904B8 *m_1c;
};

// 32-bit layout: 0x20 bytes (the builder at 0x003904B8)
#endif
