//! 0x0047DB28 _ZN24Unk_main_vtable_005E1014D0Ev
#include "types.h"
#include <new>
#include "Unk_main_vtable_005E1014.h"
#include "main/Unk_main_00479E58.h"

static inline void Terminate(Unk_main_vtable_005E1014 *self) {
    if (self->field_18 != 0) {
        operator delete[](self->field_18);
    }
    if (self->field_10 != 0) {
        s32 var_r5;
        var_r5 = 0;
        if ((s32) self->field_8 > 0) {
            do {
                delete self->field_10[var_r5];
                var_r5 += 1;
            } while ((s32) self->field_8 > var_r5);
        }
        operator delete[](self->field_10);
    }
    delete self->field_14;
    if (self->field_4 != 0) {
        if (self->field_C == 0) {
            sub_main_0010A350(self->field_4, 0x6C);
        }
    }
    self->field_4 = 0;
    self->field_8 = 0;
    self->field_A = 0;
    self->field_B = 0;
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_18 = 0;
}

Unk_main_vtable_005E1014::~Unk_main_vtable_005E1014() {
    Terminate(this);
}
