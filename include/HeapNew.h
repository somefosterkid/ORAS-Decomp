#ifndef HEAPNEW_H
#define HEAPNEW_H

#include "types.h"
#include <stddef.h>

// The game's allocating new (v1.4 code.bin 0x001235A8, Rev 2 0x00123480; module import stubs): size, heap.
// 'new (heap) T(args)' calls it and runs T's constructor only when it returns non-null (cmp r0, #0).
struct Unk_main_Heap;
void* operator new(size_t size, Unk_main_Heap* heap);

#endif
