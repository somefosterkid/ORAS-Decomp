#ifndef HEAPNEWDEFAULT_H
#define HEAPNEWDEFAULT_H

#include "HeapNew.h"
#include "proto/sub_main_0013FA78.h"

// the game's inline allocating new with the default flag: sub_main_0013FA78(size, heap, 1)
inline void *operator new(size_t size, Unk_main_Heap *heap, bool) throw() { return sub_main_0013FA78(size, heap, 1); }

#endif
