//! DllField:0x0005D47C sub_DllField_0005D47C
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00003168.h"
#include "proto/sub_DllField_00002940.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_00003448.h"

extern "C" s32 sub_DllField_0005D47C(void)
{
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    FieldMgr48 *mgr = work->m_0c->m_48;
    void *events = mgr->m_60->m_18;
    Unk_DllUSPassage_vtable_00003448 *var;
    Unk_DllUSPassage_vtable_00003448 *made = new (sub_DllField_00000C18(events)) Unk_DllUSPassage_vtable_00003448(sub_DllField_00000C18(events));
    if (made) {
        var = made;
    } else {
        var = 0;
    }
    sub_DllField_00000C28(events, var);
    Unk_DllUSPassage_vtable_00003448 *a = var; // needed for the match
    sub_DllField_00003168(a, mgr);
    sub_DllField_00002940(work);
    return 0;
}
