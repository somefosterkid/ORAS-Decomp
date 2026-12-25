//! 0x0052B194 sub_main_0052B194
#include "types.h"
#include "main/Unk_main_EventRequest.h"

extern "C" Unk_main_vtable_005DEF6C *sub_main_0052B194(Unk_main_EventManager *mgr) {
    Unk_main_vtable_005DEF6C *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DEF6C(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    return event;
}
