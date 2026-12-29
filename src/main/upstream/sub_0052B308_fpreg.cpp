//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0052B308.cpp
// file: src/main/unsorted/sub_0052B308__0x0052B308.cpp
#include "types.h"
#include "main/upstream/sub_0052B308_classes.h"

//! 0x0052B308 sub_0052B308
extern "C" Unk_Heap* sub_0012BC9C(Unk_Manager* manager);
extern "C" void* sub_001235A8(u32 size, Unk_Heap* heap);
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }

extern "C" void sub_00108D40(Unk_Manager* manager, t_001094C4_sub_0052B308* event);
inline void* operator new(__typeof__(sizeof(0)), void* place) throw() { return place; }

extern "C" title::EventTitle* sub_0052B308(Unk_Manager* manager) {
    title::EventTitle* event;
    void* place = sub_001235A8(sizeof(title::EventTitle), sub_0012BC9C(manager));
    if (place == 0) {
        event = 0;
    } else {
        event = new (place) title::EventTitle(sub_0012BC9C(manager));
        event->Reset();
    }
    sub_00108D40(manager, event);
    return event;
}

