//! 0x00387324 sub_main_00387324
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"
static __forceinline void SetResult(Unk_main_vtable_005DDDFC *self, s32 state) {
    switch (state) {
    case 0:
        self->m_81 = 1;
        break;
    case 1:
        self->m_81 = 2;
        break;
    case 2:
        self->m_81 = 3;
        break;
    }
}
extern "C" void sub_main_00387324(Unk_main_vtable_005DDDFC *self) {
    self->m_80 = 0;
    self->m_81 = 0;
    if (self->vf28()) {
        self->m_80 = 1;
    } else if (self->vf29()) {
        self->m_80 = 2;
    } else if (self->vf30()) {
        self->m_80 = 3;
    } else if (self->vf31()) {
        self->m_80 = 4;
    }
    if (self->m_80 != 0) {
        switch (self->m_80) {
        case 1:
        case 3:
            break;
        case 2:
            SetResult(self, self->vf33()->m_b8);
            break;
        case 4:
            SetResult(self, self->vf35()->m_b8);
            break;
        }
    }
}
