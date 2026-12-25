// The object code.bin 0x0039C5F4 builds from a graphics file: every model and every particle emitter of the file as a
// scene node, listed by kind, under one root transform node. Names are ours.
#ifndef NW_GFX_PARTICLECONTEXT_0039C5F4_H
#define NW_GFX_PARTICLECONTEXT_0039C5F4_H
#include "types.h"
#include <new>
#include "Vec3.h"
#include "InlineSeg.h"
#include "nw_gfx_SceneBuilder.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"
#include "Unk_main_vtable_005DE1FC.h"
#include "Unk_main_vtable_005DB604.h"   // data_0062B10C, the type info object of nw::gfx::ParticleModel
#include "Unk_main_vtable_005DB7A8.h"   // data_0062B104, the type info object of nw::gfx::ParticleEmitter

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);

// the allocator the builder takes: the allocator interface, then the heap its own objects come from
struct Unk_HeapAllocator : public nw::os::IAllocator {
    SegAllocHeap *m_Heap;       // +0x04
};

// the two kinds of node the lists keep apart (RTTI nw::gfx::ParticleModel / ParticleEmitter; only their list types
// are needed here)
class Unk_ParticleModelNode : public nw::gfx::SceneNode {};
class Unk_ParticleEmitterNode : public nw::gfx::SceneNode {};

// what the builder's caller passes by value: the allocator of the objects and that of device memory
struct Unk_ParticleContextAllocators {
    Unk_HeapAllocator *m_Allocator;
    nw::os::IAllocator *m_DeviceAllocator;
};
// the same with the resource, as one by-value argument
struct Unk_ParticleContextSetup : public Unk_ParticleContextAllocators {
    struct Unk_ParticleContextResource *m_Resource;
};

inline void *operator new(size_t size, SegAllocHeap *heap) throw() {
    return sub_main_0012BB30(heap, size, heap->DefaultAlign(), 1);
}

// an allocator-first array living in the allocator's heap
template <typename T> struct Unk_HeapArray : public nw::ut::AllocMoveArray<T> {
    static void *operator new(size_t size, Unk_HeapAllocator *allocator) throw() {
        return sub_main_0012BB30(allocator->m_Heap, size, allocator->m_Heap->DefaultAlign(), 1);
    }
    static void *operator new(size_t size, SegAllocHeap *heap) throw() {
        return sub_main_0012BB30(heap, size, heap->DefaultAlign(), 1);
    }
    Unk_HeapArray(s32 count, Unk_HeapAllocator *const &allocator) : nw::ut::AllocMoveArray<T>(allocator, count) {}
};

// the three counts the caller may pass (defaults 16)
struct Unk_ParticleContextSizes {
    s32 m_Count[3];         // callbacks of the root node, of every model node, of every emitter node
    Unk_ParticleContextSizes() { m_Count[0] = 0x10; m_Count[1] = 0x10; m_Count[2] = 0x10; }
};

struct Unk_ParticleContextResource {
    u32 m_0;
    u32 m_4;
    u8 m_Pad08[0x18];
    nw::gfx::ResGraphicsFile *m_File;   // +0x20
};

struct Unk_ParticleContext : public Unk_main_vtable_005DE1FC {
    u8 m_Pad04[0x08 - 0x04];
    u32 m_8;
    s32 m_C;
    u8 m_Pad10[0x20 - 0x10];
    nw::gfx::SceneNode *m_Root;         // +0x20
    u8 m_Pad24[0x28 - 0x24];
    s32 m_28;
    u8 m_Pad2C[0x74 - 0x2c];
    Vec3 m_74;                          // +0x74
    u8 m_Pad80[0x84 - 0x80];
    nw::ut::AllocMoveArray<nw::gfx::SceneNode *> *m_Nodes;   // +0x84
    nw::ut::AllocMoveArray<Unk_ParticleModelNode *> *m_ParticleModels;   // +0x88
    nw::ut::AllocMoveArray<Unk_ParticleEmitterNode *> *m_Emitters;   // +0x8c
};

#endif
