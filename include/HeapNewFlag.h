#ifndef HEAPNEWFLAG_H
#define HEAPNEWFLAG_H

#include "HeapNew.h"

// The allocating new with the flag handed over by the caller (r2 = 1 at DllBag:0000A578, import stub DllBag:00000180).
// Apart from HeapNew.h, which some files include inside extern "C".
void* operator new(size_t size, Unk_main_Heap* heap, u32 flag);

#endif
