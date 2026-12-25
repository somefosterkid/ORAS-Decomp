#ifndef INCLUDE_MAIN_UNK_OBJ17C_H
#define INCLUDE_MAIN_UNK_OBJ17C_H

#include "types.h"
#include "Unk_Words.h"
#include "main/Unk_Heap.h"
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

// Frees the block (and its string) unless released.
struct Unk_BlockOwner {
    Unk_Block0D0* m_p;
    Unk_Heap* m_heap;
    Unk_BlockOwner(Unk_Block0D0* p, Unk_Heap* heap) : m_p(p), m_heap(heap) {}
    Unk_ResBlock Release() {
        Unk_Block0D0* p = m_p;
        m_p = 0;
        return p;
    }
    ~Unk_BlockOwner() {
        if (m_p) {
            if (m_p->Name()) m_heap->Free(m_p->Name());
            m_heap->Free(m_p);
        }
    }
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
struct Unk_Obj17CBase {
    Unk_Obj17CBase(Unk_Heap* heap, Unk_Block0D0* src, u32 arg);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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

template <typename T> struct Unk_Ref { T* m_p; Unk_Ref(T* p) : m_p(p) {} };

// Holds the copy of the source block; its store comes before the derived vtable store.
struct Unk_Obj17CCopy : Unk_Obj17CBase {
    Unk_Obj17CCopy(Unk_Heap* heap, Unk_Block0D0* src, u32 arg) : Unk_Obj17CBase(heap, src, arg), m_copy(0) {}
    Unk_Block0D0* m_copy;                      // +0x148
};

struct Unk_Obj17C : Unk_Obj17CCopy {
    Unk_Obj17C(Unk_Heap* heap, Unk_ResBlock blk, u32 arg)
        : Unk_Obj17CCopy(heap, blk.m_p, arg), m_174(blk.m_p), m_178(heap) {
        m_170 = 0;
    }
    virtual u32 CloneSource(Unk_Heap* heap);
    Unk_Words<8> m_14c;
    u32 m_16c;
    u32 m_170;
    Unk_Ref<Unk_Block0D0> m_174;
    Unk_Ref<Unk_Heap> m_178;
};


struct Unk_Obj17CB : Unk_Obj17CCopy {
    Unk_Obj17CB(Unk_Heap* heap, Unk_ResBlock blk, u32 arg)
        : Unk_Obj17CCopy(heap, blk.m_p, arg), m_174(blk.m_p), m_178(heap) {
        m_170 = 0;
    }
    virtual u32 CloneSource(Unk_Heap* heap);
    Unk_Words<8> m_14c;
    u32 m_16c;
    u32 m_170;
    Unk_Ref<Unk_Block0D0> m_174;
    Unk_Ref<Unk_Heap> m_178;
};


Unk_Block0D0* sub_002F9940(Unk_Heap* heap, const char* name);

Unk_Obj17C* Unk_Obj17C_Create(u32 arg, Unk_Heap* heap);

#endif
