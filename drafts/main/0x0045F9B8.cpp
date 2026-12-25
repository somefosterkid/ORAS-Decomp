//@flags: fpreg
//! 0x0045F9B8 sub_main_0045F9B8
#include "types.h"
#include "Unk_Items_004E8E80.h"

extern "C" void sub_main_0045F9B8(Unk_Items_004E8E80 *self, u32 a, u32 b) {
    if (self->Count() <= a || self->Count() <= b) {
        return;
    }
    const Unk_Item_004E8E80 *src = self->Get(a);
    if (src != 0) {
        Unk_Item_004E8E80 saved = *src;
        self->Set(a, self->Get(b));
        self->Set(b, &saved);
    }
}
