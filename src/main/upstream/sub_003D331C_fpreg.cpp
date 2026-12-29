//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003D331C.cpp
// file: src/main/unsorted/sub_003D331C__0x003D331C.cpp
#include "main/upstream/sub_003D331C_classes.h"

//! 0x003D331C sub_003D331C
extern "C" {
Unk_Heap* sub_0012BC9C(Unk_Manager*);
void* sub_001235A8(u32 size, Unk_Heap* heap);
void sub_00108D40(Unk_Manager*, t_001094C4_sub_003D331C*);
void sub_0019C390(t_0050DFA0* event, Unk_Field* field, u32 kind);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() {
    return sub_001235A8(size, heap);
}
template <class T> static T* AddEvent(Unk_Manager* manager) {
    T* event = new (sub_0012BC9C(manager)) T(sub_0012BC9C(manager));
    sub_00108D40(manager, event);
    return event;
}
extern "C" void sub_003D331C(Unk_Caller_sub_003D331C* me) {
    t_0050DFA0* event = AddEvent<t_0050DFA0>(me->field->owner->events);
    sub_0019C390(event, me->field, me->unk_2);
}
