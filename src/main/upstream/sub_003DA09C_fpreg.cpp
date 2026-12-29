//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003DA09C.cpp
// file: src/main/unsorted/sub_003DA09C__0x003DA09C.cpp
#include "types.h"
#include "main/upstream/sub_003DA09C.h"
//! 0x003DA09C sub_003DA09C
extern "C" {
void* sub_0012BC9C(void* heaps);
void* sub_001235A8(u32 size, void* heap);
void* sub_003DB7E0(void* memory, void* heap);
void sub_00108D40(void* heaps, void* event);
void sub_003DA118(void* event, Unk_main_NoteWork* work, void* a2);
}
static inline void* AddNote(void* heaps) {
    void* memory = sub_001235A8(0x290, sub_0012BC9C(heaps));
    void* event = memory != 0 ? sub_003DB7E0(memory, sub_0012BC9C(heaps)) : 0;
    sub_00108D40(heaps, event);
    return event;
}
extern "C" void* sub_003DA09C(Unk_main_NoteWork* work, void* a1) {
    void* event = AddNote(work->unk_18);
    sub_003DA118(event, work, a1);
    return event;
}
