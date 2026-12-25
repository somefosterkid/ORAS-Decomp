//! 0x0052B3B0 sub_main_0052B3B0
#include "types.h"
#include "main/Unk_main_EventRequest.h"

extern "C" Unk_main_vtable_005DEF6C *sub_main_0052B3B0(Unk_main_EventManager *mgr) {
    Unk_main_vtable_005DEF6C *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEF6C(sub_main_0012BC9C(mgr));
    sub_main_001E7214(mgr, event);
    return event;
}
