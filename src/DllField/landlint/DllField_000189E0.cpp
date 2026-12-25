//@flags: fpreg
//! DllField:0x000189E0 sub_DllField_000189E0
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107774.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "DllField/sub_DllField_00090008.h"
#include "DllField/sub_DllField_0002CDC8.h"
static __forceinline Unk_DllField_vtable_00107774 *CallEvent(void *gm)
{
    Unk_DllField_vtable_00107774 *event = new (sub_DllField_00000C18(gm)) Unk_DllField_vtable_00107774(sub_DllField_00000C18(gm));
    sub_DllField_00000C28(gm, event);
    return event;
}

extern "C" void sub_DllField_000189E0(FieldMgr164 *self, void *gm, Unk_main_CueReader *way, s32 force)
{
    s32 kind = sub_DllField_00090008(self, sub_DllField_00000C30(self->m_c));
    if (force != 0) {
        if (kind == 0) {
            kind = 1;
        }
    } else if (kind == 0) {
        return;
    }
    self->vf3(0, 0);
    Unk_DllField_vtable_00107774 *event = CallEvent(gm);
    sub_DllField_0002CDC8(event, self, sub_DllField_00000C30(self->m_c), kind, way);
}
