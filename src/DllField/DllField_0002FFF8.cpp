//@flags: fpreg
//! DllField:0x0002FFF8 sub_DllField_0002FFF8
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_00030670.h"
#include "DllField/Unk_DllField_vtable_00107898.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00001BE8.h"
#include "DllField/sub_DllField_00001BF0.h"
#include "DllField/sub_DllField_000300E4.h"

static inline bool IsModelReady(Unk_DllField_vtable_00107898 *object, u32 idx)
{
    u32 n = sub_DllField_00001BE8((&object->m_40)[idx]);
    for (u32 i = 0; i < n; i++)
    {
        Unk_DllField_30670_Model *m = (&object->m_40)[idx];
        if (m->vf24(i) == 0) { return false; }
    }
    return true;
}

extern "C" s32 sub_DllField_0002FFF8(Unk_DllField_vtable_00107898 *object, FieldSysMgr *fieldSysMgr)
{
    FieldMgr48 *mgr = fieldSysMgr->m_48;
    bool done = false;
    switch (object->m_28) {
    case 0:
        done = sub_DllField_000300E4(object, fieldSysMgr) == 1;
        if (done) { sub_DllField_00000328(0xA00A0, 0, -1, 0); }
        break;
    case 1:
        done = IsModelReady(object, 0);
        if (done) {
            FieldSeqSystem *scene = mgr->Get100()->m_34;
            object->m_40->SetVisible(0);
            sub_DllField_00001BF0(scene, object->m_40);
        }
        break;
    case 2:
        return 1;
    }
    if (done) { object->m_28 = object->m_28 + 1; }
    return 0;
}
