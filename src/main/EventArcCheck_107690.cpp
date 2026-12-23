//! 0x00107690 sub_main_00107690
#include "types.h"
#include "main/Unk_main_ArcCheckTypes.h"

extern "C" void sub_main_00107690(Unk_main_EventContext *ctx) {
    Unk_main_EventManager *mgr = ctx->m_18;
    Unk_main_vtable_005DCC20 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DCC20(sub_main_0012BC9C(mgr));
    sub_main_00108D40(mgr, event);
}
