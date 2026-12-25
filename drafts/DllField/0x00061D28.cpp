#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//@flags: fpreg
//! DllField:0x00061D28 sub_DllField_00061D28
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004320.h"
#include "DllField/FieldSysChain.h"
extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" s32 sub_DllField_00000C18(...);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(...);
extern "C" s32 sub_DllField_00000D00(...);
extern "C" s32 sub_DllField_00002940(...);








extern s32 data_005F46D0;

extern "C" s32 sub_DllField_00061D28(s32 arg0, u8 *arg1) {
    s32 model;
    void *heap;
    u8 type = (u8) reinterpret_cast<const s32 *>(arg1)[1];
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    heap = sys->m_0c->m_18;
    void * heap_l = heap;
    FieldMgr48 *mgr = sys->m_0c->m_48;
    model = sub_DllField_00000C10(data_005F46D0, 0);
    Unk_DllFieldEventPlayer_vtable_00004320 *event = new ((Unk_main_Heap*)(sub_DllField_00000C18(heap_l))) Unk_DllFieldEventPlayer_vtable_00004320((void*)(sub_DllField_00000C18(heap_l)));
    event->m_14 = model;
    sub_DllField_00000C28(heap_l, event);
    sub_DllField_00000D00(event, mgr->Get164(), type);
    sub_DllField_00002940(sys);
    return 0;
}
