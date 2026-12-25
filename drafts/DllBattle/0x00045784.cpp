//! DllBattle:0x00045784 sub_DllBattle_00045784
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/sub_DllBattle_0005D954.h"
#include "DllBattle/sub_DllBattle_00061A18.h"
extern "C" void sub_DllBattle_0005E740(Unk_DllBattle_vtable_000E51A0 *self);
static __forceinline s32 StepOpen(Unk_DllBattle_vtable_000E57E0 *self) {
    TraceStep(0x109D);
    s32 done = sub_DllBattle_0005D954(self, 0);
    if (done) {
        sub_DllBattle_00061A18(self, 0, 0);
        sub_DllBattle_0005E740(self->m_190->Gauge());
        done = 1;
    }
    return done;
}
extern "C" s32 sub_DllBattle_00045784(Unk_DllBattle_vtable_000E57E0 *self) {
    TraceStep(0x1A50);
    switch (self->m_6bc) {
    case 0:
        if (StepOpen(self)) return 1;
        break;
    case 100:
        return 1;
    }
    return 0;
}
