#ifndef INCLUDE_MAIN_UNK_OBJ17C_H
#define INCLUDE_MAIN_UNK_OBJ17C_H

#include "types.h"
#include "Unk_Words.h"
#include "main/Unk_Heap.h"
#include "nw_gfx_SceneObject.h"
#include <new>

// 3x4 float matrix (12 words); the game assigns it through an out-of-line operator= (0x001452B4).
struct Unk_Mtx34 {
    f32 w[3][4];
    Unk_Mtx34& operator=(const Unk_Mtx34& o);
};

struct Unk_Bytes4 {
    u8 a;
    u8 b[3];
};

// A 0xD0-byte settings block. Names are guesses; only the offsets are the game's.
struct Unk_Block0D0 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    s32 m_c;  // offset (from &m_c) of a heap string, 0 = none
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    Unk_Words<4> m_20;
    Unk_Words<8> m_30;
    u32 m_50;
    Unk_Mtx34 m_54;
    Unk_Mtx34 m_84;
    Unk_Bytes4 m_b4;
    Unk_Words<4> m_b8;
    u32 m_c8;
    Unk_Bytes4 m_cc;

    __forceinline char* Name() { s32* p = &m_c; s32 o = *p; return o ? reinterpret_cast<char*>(p) + o : 0; }
};

Unk_Block0D0* sub_002EBCD8(Unk_Heap* heap, const char* name);

struct Unk_ResBlock {
    Unk_Block0D0* m_p;
    Unk_ResBlock(Unk_Block0D0* p) : m_p(p) {}
};

// Handle of one pointer: how resources are handed around by value, and a light's pointer to its own copy.
template <typename T> struct Unk_Ref { T* m_p; Unk_Ref(T* p) : m_p(p) {} };
// Gives a block (and its string) back to the heap.
inline void Unk_DestroyBlock(Unk_Block0D0* p, Unk_Heap* heap) {
    if (p->Name()) heap->Free(p->Name());
    heap->Free(p);
}
// Owning pointer with the heap the object came from. A copy takes the object over (as std::auto_ptr does), and the
// lights take it BY VALUE in their constructors.
template <typename T>
struct Unk_HeapPtr {
    T* m_p;
    Unk_Heap* m_heap;
    Unk_HeapPtr(T* p, Unk_Heap* heap) : m_p(p), m_heap(heap) {}
    Unk_HeapPtr(Unk_HeapPtr& o) : m_p(o.m_p), m_heap(o.m_heap) { o.m_p = 0; }
    ~Unk_HeapPtr() {
        if (m_p) Unk_DestroyBlock(m_p, m_heap);
    }
    T* Get() const { return m_p; }
};
struct Unk_Obj17CBase;

struct Unk_Obj17CBase;

// pointer array: allocator, elements, end, then a word with the 30-bit capacity and a 2-bit kind (1 = may grow)
template <typename T>
struct Unk_NodeArray {
    Unk_Heap *m_heap;
    T *m_begin;
    T *m_end;
    u32 m_word;
};

// Scene node base (sizeof 0x148); constructor is sub_002F7D04. Names are guesses.
struct Unk_Obj17CBase : nw::gfx::SceneObject {
    Unk_Obj17CBase(Unk_Heap* heap, Unk_Block0D0* src, u32 arg);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 CloneSource(Unk_Heap* heap);  // +0x24
    u8 m_pad4[4];
    Unk_Block0D0* m_src;                       // +0x8
    Unk_Obj17CBase *m_parent;                  // +0x0C
    Unk_Obj17CBase *m_childOwner;              // +0x10: what an attached child takes as its parent
    Unk_NodeArray<Unk_Obj17CBase *> m_children; // +0x14
    u8 m_pad24[0x124];

};


// Scene light base (0x174 bytes): what every light adds to the node.
struct Unk_Obj17CLight : Unk_Obj17CBase {
    Unk_Obj17CLight(Unk_Heap* heap, Unk_Block0D0* src, u32 arg) : Unk_Obj17CBase(heap, src, arg), m_copy(0), m_170(0) {}
    virtual u32 CloneSource(Unk_Heap* heap);
    Unk_Ref<Unk_Block0D0> m_copy;              // +0x148
    Unk_Words<8> m_14c;
    u32 m_16c;
    u32 m_170;
};
struct Unk_Obj17C : Unk_Obj17CLight {
    Unk_Obj17C(Unk_Heap* heap, Unk_HeapPtr<Unk_Block0D0> block, u32 arg)
        : Unk_Obj17CLight(heap, block.Get(), arg), m_174(block) {}
    virtual u32 CloneSource(Unk_Heap* heap);
    Unk_HeapPtr<Unk_Block0D0> m_174;           // the block the light was made from
};
// nw::gfx::HemiSphereLight by its vtable; made by 0x002F9680
extern "C" const nw::ut::RuntimeTypeInfo data_0062B0E4;
class Unk_main_vtable_005DB740 : public Unk_Obj17CLight {
public:
    static const nw::ut::RuntimeTypeInfo* GetTypeInfo() { return &data_0062B0E4; }
    Unk_main_vtable_005DB740(Unk_Heap* heap, Unk_HeapPtr<Unk_Block0D0> block, u32 arg)
        : Unk_Obj17CLight(heap, block.Get(), arg), m_174(block) {}
    Unk_main_vtable_005DB740(Unk_Heap* heap, Unk_Block0D0* res, u32 arg)
        : Unk_Obj17CLight(heap, res, arg), m_174(0, 0) {}
    virtual u32 CloneSource(Unk_Heap* heap);
    Unk_HeapPtr<Unk_Block0D0> m_174;           // the block the light was made from
};
// the block as the resource of a hemisphere light, 0 when it is another kind
inline Unk_Ref<Unk_Block0D0> Unk_AsResHemiSphereLight(Unk_Block0D0* block) {
    if (block != 0 && (block->m_0 & 0x40000122) == 0x40000122) {
        return Unk_Ref<Unk_Block0D0>(block);
    }
    return Unk_Ref<Unk_Block0D0>(0);
}
Unk_Block0D0* sub_002F9940(Unk_Heap* heap, const char* name);

Unk_Obj17C* Unk_Obj17C_Create(u32 arg, Unk_Heap* heap);

#endif
