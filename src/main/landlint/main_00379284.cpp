//! 0x00379284 sub_main_00379284
#include "types.h"
#include "Unk_main_vtable_005DDB10.h"

static inline void SetAt(Unk_main_vtable_005DDB10_Poly *t, int i, s32 v) { s32 *p = t->m_14; p[i] = v; }
extern "C" void sub_main_00379284(Unk_main_vtable_005DDB10 *self) {
    switch (self->m_6) {
    default:
        return;
    case 1: {
        Unk_main_vtable_005DDB10_Source *source = self->m_10;
        if (source->m_1c == 4) {
            source->vf2();
            return;
        }
        break;
    }
    case 2:
    case 3:
    case 4:
    case 5: {
        s32 i = 0;
        if (self->m_14 > 0) {
            do {
                Unk_main_vtable_005DDB10_Source *source = self->m_18[i];
                if (source != 0 && source->m_1c == 4) {
                    source->vf2();
                    SetAt(self->m_1c, i, source->vf19());
                }
                i += 1;
            } while (self->m_14 > i);
            return;
        }
        break;
    }
    }
}
