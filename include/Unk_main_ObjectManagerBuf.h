#ifndef UNK_MAIN_OBJECTMANAGERBUF_H
#define UNK_MAIN_OBJECTMANAGERBUF_H

#include "types.h"
#include <new>
#include "HeapNew.h"

class Unk_main_ObjectManagerBuf;
// its constructor (code.bin:003A8064)
extern "C" Unk_main_ObjectManagerBuf *sub_main_003A8064(Unk_main_ObjectManagerBuf *buf, Unk_main_Heap *heap, s32 count);

// g6t1268: what Unk_main_vtable_005DDB50::m_10 points to: its destructor frees m_4 (code.bin:0037A340's
// deleting destructor). The name and the first word's meaning are unknown.
class Unk_main_ObjectManagerBuf {
public:
    ~Unk_main_ObjectManagerBuf() { operator delete(m_4); }
    u32 m_0;
    void *m_4;
};

// what every object manager allocation goes through: the heap's default alignment, flag 1
static __forceinline void *Unk_main_ManagerAlloc(const u32 &size, Unk_main_Heap *heap) {
    return sub_0012BB30(heap, size, heap->vf7(), 1);
}

// what Unk_main_vtable_005DDB50::m_c points to: a counted pointer list
struct Unk_main_ObjectManagerList {
    void **m_0;
    s32 m_4;
    s32 m_8;
    Unk_main_ObjectManagerList(Unk_main_Heap *heap, s32 count) : m_0(0), m_4(count), m_8(0) {
        if (count) {
            m_0 = static_cast<void **>(Unk_main_ManagerAlloc(count * sizeof(void *), heap));
        }
        m_8 = 0;
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return Unk_main_ManagerAlloc(size, heap); }
};

#endif
