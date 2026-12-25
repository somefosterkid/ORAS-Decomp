//! DllField:0x000408AC sub_DllField_000408AC
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldEvActor.h"
#include "DllField/FieldEvMgr.h"

extern "C" s32 sub_DllField_000408AC(FieldEventState *self) {
    FieldEventState *self2 = self;  // needed for the match
    FieldEvGameSys *sys;

    self2->m_step.m_0 = 0x16;
    sys = static_cast<FieldEvGameSys *>(self2->m_0);
    f_DllField_00090648(sys->m_8b4->m_36c0, 0x16, sys);
    if ((s32) (self2->m_c + 1) >= 0) {
        self2->m_c = self2->m_c + 1;
    }
    return 1;
}
