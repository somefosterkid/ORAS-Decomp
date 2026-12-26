//@flags: fpreg
//! DllField:0x00061D28 sub_DllField_00061D28
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_61D28_Arg1.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004320.h"
#include "DllField/sub_DllField_00000C10.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00000D00.h"
#include "proto/sub_DllField_00002940.h"

extern void *data_005F46D0;

extern "C" s32 sub_DllField_00061D28(s32 value, Unk_DllField_61D28_Arg1 *ptr) {
    s32 model;
    void *heap;
    u8 type = (u8) ptr->m_4;
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    heap = sys->m_0c->m_18;
    void *heap2 = heap; // needed for the match
    FieldMgr48 *mgr = sys->m_0c->m_48;
    model = sub_DllField_00000C10(data_005F46D0, 0);
    Unk_DllFieldEventPlayer_vtable_00004320 *event = new (sub_DllField_00000C18(heap2)) Unk_DllFieldEventPlayer_vtable_00004320(sub_DllField_00000C18(heap2));
    event->m_14 = model;
    sub_DllField_00000C28(heap2, event);
    sub_DllField_00000D00(event, mgr->Get164(), type);
    sub_DllField_00002940(sys);
    return 0;
}
