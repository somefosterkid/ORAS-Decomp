//@flags: fpreg
#include "Unk_main_vtable_005E1014.h"
#include "proto/sub_0014EA9C.h"

//! 0x0047D5DC sub_0047D5DC
void sub_0047D5DC(Unk_main_vtable_005E1014 *self, s32 id)
{
    Unk_PoolItem *p = self->field_10[id];
    if (!p) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    p->vf4();
    p->vf7();
    p = self->field_10[id];
    if (!p) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    if (p->vf6()) {
        delete p;
        self->field_10[id] = 0;
        if (self->field_B > 0) {
            for (s32 i = 0; i < self->field_A; i++) {
                if (self->field_18[i]) {
                    self->field_18[i]->vf1(id);
                }
            }
        }
    }
}

// 0x0047D8A8: 4 words differ, regs only (r1 vs r0), not matched
void sub_0047D8A8(Unk_main_vtable_005E1014 *self)
{
    for (s32 i = 0; i < self->field_8; i++) {
        Unk_PoolItem *p = self->field_10[i];
        if (p) {
            p->vf7();
            p = self->field_10[i];
            bool done;
            if (p) {
                done = p->vf6() != 0;
            } else {
                sub_0014EA9C(0, 0, 0);
                done = false;
            }
            if (done) {
                delete p;
                self->field_10[i] = 0;
                if (self->field_B > 0) {
                    for (s32 j = 0; j < self->field_A; j++) {
                        if (self->field_18[j]) {
                            self->field_18[j]->vf1(i);
                        }
                    }
                }
            } else if (self->field_B > 0) {
                p = self->field_10[i];
                if (!p) {
                    sub_0014EA9C(0, 0, 0);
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
