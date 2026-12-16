#ifndef INLINESEG_H
#define INLINESEG_H

#include "types.h"

// Inline helpers recovered from repeated instruction segments (g6t170: tools/g6/segmine.py finds the
// segments, tools/g6/segsrc.py maps their matched copies back to source lines, tools/g6/segfix.py
// rewrites the drafts).
//
// seg002 family (segments seg002/005/007/011/020/023/037: 88-118 functions, 8-10 instructions):
//     ldr rA, [rH] ; ldr rB, [rA, #0x1c] ; mov r0, rH ; blx rB ; ... ; mov r3, #1 ; bl sub_main_0012BB30
// an allocation that hands the heap's own default alignment (virtual slot 7, +0x1C) to the allocator
// sub_main_0012BB30(heap, size, align, 1) (v1.4 name, rev2 0x0012B9A0). Recovered from the matched
// main_0037AAA0.cpp:102. armcc schedules the caller's size computation between the virtual call and
// the allocator call, so the helper covers only the virtual call: the caller keeps its own argument
// order and the scheduling stays the compiler's.
// Probe (g6t170): NOT byte-exact at the matched site. Any inline function form (class virtual call,
// typed slot load, non-template) makes armcc schedule the vptr load after the caller's loads (6 words
// differ in main_0037AAA0.cpp) while the same expression written in place matches. Use it for typed,
// port-ready code; drafts: 8 closer / 35 worse of 81 (tools/g6/segfix.py, opt-in only).
class SegAllocHeap {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 DefaultAlign();     // slot 7, +0x1C
};

// The heap's default alignment. H is the draft's own (not yet named) heap type; the object is used
// through its vtable only, so the cast keeps the pointer whole (64-bit correct).
template <class H>
inline s32 HeapDefaultAlign(H *heap) {
    return reinterpret_cast<SegAllocHeap *>(heap)->DefaultAlign();
}

#endif
