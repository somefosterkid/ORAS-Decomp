//! DllField:0x000408AC sub_DllField_000408AC
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldEvActor.h"
#include "DllField/FieldEvMgr.h"

extern "C" s32 sub_DllField_000408AC(FieldEventState *self) {
    FieldEventState *self_c = self;
    FieldEvGameSys *sys;

    self_c->m_step.m_0 = 0x16;
    sys = static_cast<FieldEvGameSys *>(self_c->m_0);
    f_DllField_00090648(sys->m_8b4->m_36c0, 0x16, sys);
    if ((s32) (self_c->m_c + 1) >= 0) {
        self_c->m_c = self_c->m_c + 1;
    }
    return 1;
}
