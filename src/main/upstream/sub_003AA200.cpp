// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003AA200.cpp
// file: src/main/unsorted/sub_003AA200__0x003AA200.cpp
#include "types.h"
#include "main/upstream/sub_003AA200.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x003AA200 sub_003AA200
extern "C" Unk_main_Heap_sub_003AA200* sub_0012BCA4(u32 id);
extern "C" void* sub_0012BB30(Unk_main_Heap_sub_003AA200* heap, u32 size, s32 align, u32 a3);
static void* Allocate(u32 size, Unk_main_Heap_sub_003AA200* heap) { return sub_0012BB30(heap, size, heap->GetAlign(), 1); }
extern "C" void* sub_003AA200(u32 id, u32 size) { return Allocate(size, sub_0012BCA4(id)); }
