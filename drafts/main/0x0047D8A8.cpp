//! 0x0047D8A8 sub_main_0047D8A8
#include "types.h"
#include "main/sub_main_0047D8A8.h"
#include "Unk_main_vtable_005E1014.h"

extern "C" void sub_00126174(u32 a, u32 b, u32 c);

extern "C" void sub_main_0047D8A8(Unk_main_vtable_005E1014 *self)
{
    for (s32 i = 0; i < self->field_8; i++) {
        Unk_PoolItem *p = self->field_10[i];
        if (p) {
            p->vf7();
            p = self->field_10[i];
            if (!p) {
                sub_00126174(0, 0, 0);
            } else if (p->vf6()) {
                delete p;
                self->field_10[i] = 0;
                if (self->field_B > 0) {
                    for (s32 j = 0; j < self->field_A; j++) {
                        if (self->field_18[j]) {
                            self->field_18[j]->vf1(i);
                        }
                    }
                }
                continue;
            }
            if (self->field_B > 0) {
                p = self->field_10[i];
                if (!p) {
                    sub_00126174(0, 0, 0);
                } else if (p->vf5()) {
                    delete p;
                    self->field_10[i] = 0;
                    for (s32 j = 0; j < self->field_A; j++) {
                        if (self->field_18[j]) {
                            self->field_18[j]->vf0(i);
                        }
                    }
                }
            }
        }
    }
}
