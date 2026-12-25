#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//@flags: fpreg
//! DllField:0x0005BED4 sub_DllField_0005BED4
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004400.h"
#include "DllField/FieldSysChain.h"
extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" s32 sub_DllField_00000C18(...);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(...);
extern "C" s32 sub_DllField_000030C8(...);
extern "C" s32 sub_DllField_00002940(...);








extern s32 data_005F46D0;

static __forceinline s32 Call1(s32 * const &a0) { return sub_DllField_00000C10(a0, 0); }
extern "C" s32 sub_DllField_0005BED4(s32 arg0, u8 *arg1) {
    s32 type = reinterpret_cast<const s32 *>(arg1)[1];
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    void *heap = sys->m_0c->m_18;
    FieldMgr48 *mgr = sys->m_0c->m_48;
    s32 model = Call1(&data_005F46D0);
    Unk_DllFieldEventPlayer_vtable_00004400 *event = new ((Unk_main_Heap*)(sub_DllField_00000C18(heap))) Unk_DllFieldEventPlayer_vtable_00004400((void*)(sub_DllField_00000C18(heap)));
    event->m_14 = model;
    sub_DllField_00000C28(heap, event);
    sub_DllField_000030C8(event, mgr->Get164(), (u8) type);
    sub_DllField_00002940(sys);
    return 0;
}
