//@flags: fpreg
//! DllUSR113:0x00000EAC sub_DllUSR113_00000EAC
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
#include "DllUSR113/sub_DllUSR113_000001F0.h"

extern "C" void sub_DllUSR113_000001D8(s32 a, s32 b, s32 c);
extern "C" void sub_DllUSR113_00000238(void *p);
extern "C" void sub_DllUSR113_00000DDC(Unk_DllUSR113_vtable_00002060 *self, s32 i);

extern "C" void sub_DllUSR113_00000EAC(Unk_DllUSR113_vtable_00002060 *self) {
    Unk_DllUSR113_SpotStates states;
    void **none;
    s32 i;
    for (i = 0, none = 0; i < self->m_2c; i++) {
        if (i < 0) {
            sub_DllUSR113_000001D8(0, 0, 0);
            continue;
        }
        Unk_DllUSR113_SpotStates tmp;
        Unk_DllUSR113_SpotStates* a_11 = &tmp;
        sub_DllUSR113_000001F0(a_11, self->m_14, sizeof(tmp));
        if ((states = tmp).m_state[i] != 1) {
            sub_DllUSR113_00000DDC(self, i);
        }
    }
    if (self->m_28 != 0) {
        sub_DllUSR113_00000238(self->m_28);
        self->m_28 = none;
    }
}
