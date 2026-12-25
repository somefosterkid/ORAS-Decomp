//@flags: fpreg
//! 0x0052B284 sub_main_0052B284
#include "types.h"
#include "main/Unk_main_EventRequest.h"
#include "main/Unk_main_cueplayer.h"

extern "C" Unk_main_Cue *sub_main_0052B284(Unk_main_EventManager *mgr) {
    Unk_main_vtable_005DF018 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF018(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
    return event;
}
