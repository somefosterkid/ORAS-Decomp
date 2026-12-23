// The object code.bin 0x00382794 builds (vtable 0x005DDC90): it creates the scene context, the display list context
// and the particle context of one entry from a 100-byte settings record. Names are by address.
#ifndef INCLUDE_MAIN_UNK_MAIN_VTABLE_005DDC90_H
#define INCLUDE_MAIN_UNK_MAIN_VTABLE_005DDC90_H

#include "types.h"
#include "Unk_main_0039DE78.h"

namespace nw { namespace os { class IAllocator; } namespace gfx { class ParticleContext; } }
class Unk_main_vtable_005DB550;
struct Unk_main_Build_003904B8_Rec;

struct Unk_main_Build_003904B8;
class Unk_main_vtable_005DB6A0;

// what sub_main_002F7444 reads of its builder
struct Unk_main_vtable_005DB6A0_Description {
    Unk_main_vtable_005DB6A0_Description() : m_1(true), m_c(1) {}
    u8 m_0;
    u8 m_1;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

class Unk_main_vtable_005DDC90 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
    static void *operator new(size_t, void *memory) { return memory; }
    Unk_main_vtable_005DDC90(nw::os::IAllocator *allocator, const Unk_main_Build_003904B8_Rec *rec);
    virtual ~Unk_main_vtable_005DDC90();
    u32 m_4;
    s32 m_8;
    Unk_main_vtable_005DB550 *m_c;
    Unk_main_vtable_005DB6A0 *m_10;
    nw::gfx::ParticleContext *m_14;
    bool m_18;
    s16 m_1a;
    Unk_main_Build_003904B8 *m_1c;
};

#endif
