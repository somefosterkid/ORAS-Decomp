//! DllBattle:0x000422A0 sub_DllBattle_000422A0
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/sub_DllBattle_000010D0.h"
#include "DllBattle/sub_DllBattle_0005D954.h"
#include "DllBattle/sub_DllBattle_00061A18.h"

extern "C" void sub_DllBattle_0003B794(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" void sub_DllBattle_0005C964(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" void sub_DllBattle_0005E740(Unk_DllBattle_vtable_000E51A0 *self);

// the step 0x0003A284 has on its own: the wait for the gauge
static __forceinline s32 StepOpen(Unk_DllBattle_vtable_000E57E0 *self) {
    if (data_DllBattle_00109364.m_step != 0x109D) {
        data_DllBattle_00109364.m_step = 0x109D;
    }
    s32 done = sub_DllBattle_0005D954(self, 0);
    if (done) {
        sub_DllBattle_00061A18(self, 0, 0);
        sub_DllBattle_0005E740(self->m_190->Gauge());
        done = 1;
    }
    return done;
}

extern "C" s32 sub_DllBattle_000422A0(Unk_DllBattle_vtable_000E57E0 *self) {
    if (data_DllBattle_00109364.m_step != 0x1A97) {
        data_DllBattle_00109364.m_step = 0x1A97;
    }
    switch (self->m_6bc) {
    case 0:
        if (StepOpen(self)) return 1;
        break;
    case 100:
        if (self->m_1b0 == 0xFFFFFFFF || sub_DllBattle_000010D0(self->field_CC, &self->m_1b8[self->m_1b0])) {
        sub_DllBattle_0003B794(self);
        return 1;
        }
        break;
    case 200:
        sub_DllBattle_0005C964(self);
        return 1;
    }
    return 0;
}
