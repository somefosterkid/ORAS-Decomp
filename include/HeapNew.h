#ifndef HEAPNEW_H
#define HEAPNEW_H

#include "types.h"
#include <stddef.h>

// g6t958: the game's heap and its API, one header (was 5 conflicting local declarations + Unk_VfObj7 + the
// Unk_main_small_00353EDC blob). A polymorphic heap object: slot 7 (+0x1c) gives the default alignment that
// operator new and the child-heap constructor pass to the allocator. Names guessed; offsets/slots are the game's.
struct Unk_main_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void *p);  // gives a block back
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();      // default alignment
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    void *m_4;
};

// the allocator: size bytes of heap at alignment align (code.bin v1.4 0x0012BB30)
void* sub_0012BB30(Unk_main_Heap* heap, u32 size, int align, int flag);
// the heap registered under an id (v1.4 0x0012BCA4; Rev 2 0x0012BB5C): the Proc constructors' parent heap
Unk_main_Heap* sub_0012BCA4(u32 id);
// a child heap of size bytes carved from parent (v1.4 0x001120AC): fromBack != 0 allocates it from the top
Unk_main_Heap* sub_001120AC(Unk_main_Heap* parent, u32 id, u32 size, u32 kind, int fromBack);
// the heap constructor that 0x001120AC tail-calls (v1.4 0x00112118) on the allocated block
Unk_main_Heap* sub_00112118(void* block, u32 id, u32 size, u32 kind, int a4, int a5);
// deletes a child heap made by 0x001120AC (v1.4 0x003AA244): the Proc destructors pass theirs
void sub_003AA244(Unk_main_Heap* heap);
// allocation at the heap's default alignment, flag 1 (v1.4 0x00123574)
void* sub_00123574(u32 size, Unk_main_Heap* heap);

// The game's allocating new (v1.4 code.bin 0x001235A8, Rev 2 0x00123480; module import stubs): size, heap.
// 'new (heap) T(args)' calls it and runs T's constructor only when it returns non-null (cmp r0, #0).
void* operator new(size_t size, Unk_main_Heap* heap);
// the same with the allocation flag handed over by the caller (r2 = 1 at DllBag:0000A578 before the import stub DllBag:00000180)
void* operator new(size_t size, Unk_main_Heap* heap, u32 flag);

#endif
