//! 0x003878FC sub_main_003878FC
#include "types.h"
#include "Unk_main_vtable_005DDDFC.h"

extern "C" void sub_main_003878FC(Unk_main_vtable_005DDDFC *self, s8 value) {
    switch (self->m_80) {
    case 4: self->vf35()->m_b4 = value; return;
    case 1: self->vf32()->m_b4 = value; return;
    case 2: self->vf33()->m_b4 = value; return;
    case 3: self->vf34()->m_b4 = value; return;
    }
}
