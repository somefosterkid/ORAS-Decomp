//@flags: fpreg
//! DllField:0x0005992C sub_DllField_0005992C
#include "types.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004360.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000C10.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00000D80.h"
#include "proto/sub_DllField_00002940.h"

extern void *data_005F46D0;

extern "C" s32 sub_DllField_0005992C(void *cmd, const cell *params)
{
    u8 type = params[1];
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    void *heap = sys->m_sys0C->m_18;
    void *heap_s = heap;  // needed for the match
    FieldMgr48 *mgr = sys->m_sys0C->m_world48;
    u32 model = sub_DllField_00000C10(data_005F46D0, 0);
    Unk_DllField_EffectWork *sys2 = sub_DllField_00001048();
    Unk_DllFieldEventPlayer_vtable_00004360 *event = new (sub_DllField_00000C18(heap_s)) Unk_DllFieldEventPlayer_vtable_00004360(sub_DllField_00000C18(heap));
    event->m_14 = model;
    sub_DllField_00000C28(heap, event);
    sub_DllField_00002940(sys2);
    sub_DllField_00000D80(event, mgr->Get164(), type);
    return 0;
}
