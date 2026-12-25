//@flags: fpreg
//! DllField:0x0005D9A0 sub_DllField_0005D9A0
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48_60.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_001076FC.h"
#include "DllField/sub_DllField_00000C10.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
extern void *data_005F46DC;
extern "C" void sub_DllField_00001590(Unk_main_vtable_005D47C0 *event, Unk_DllField_EffectSys48Holder_48 *sys);
static __forceinline Unk_DllField_vtable_001076FC *Start(void *mgr, u32 id) {
    Unk_DllField_vtable_001076FC *event = new (sub_DllField_00000C18(mgr)) Unk_DllField_vtable_001076FC(sub_DllField_00000C18(mgr));
    event->m_14 = id;
    sub_DllField_00000C28(mgr, event);
    return event;
}
extern "C" s32 sub_DllField_0005D9A0(void) {
    Unk_DllField_EffectSys48Holder_48 *sys = sub_DllField_00001048()->m_sys0C->m_sys48;
    void *d = data_005F46DC;  // needed for the match
    Unk_DllField_vtable_001076FC *event = Start(sys->m_60->m_18, sub_DllField_00000C10(d, 0));
    sub_DllField_00001590(event, sys);
    return 0;
}
