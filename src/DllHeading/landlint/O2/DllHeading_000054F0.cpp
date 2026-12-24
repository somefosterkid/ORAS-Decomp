//@flags: O2
//! DllHeading:0x000054F0 sub_DllHeading_000054F0
#include "types.h"
#include "DllHeading/HeadingSound.h"
#include "DllHeading/sub_DllHeading_00000208.h"
#include "proto/sub_DllHeading_00000288.h"

extern "C" const HeadingSoundEntry data_DllHeading_00013E0C[];
extern "C" int sub_DllHeading_000001D8(void *, u32, u32, u32, u32);
extern "C" void sub_DllHeading_00000298(void *, u32, u32, u32);
//! DllHeading:0x000054F0 sub_DllHeading_000054F0
extern "C" void sub_DllHeading_000054F0(HeadingSound *self, int index, u32 mode, const Vec3 *pos)
{
    const HeadingSoundEntry *entry = &data_DllHeading_00013E0C[index];
    switch (mode) {
    case 0:
        self->slot[index].id = entry->id[0];
        sub_DllHeading_00000288(self->player, self->handle, entry->name);
        self->slot[index].pos = *pos;
        break;
    case 1:
        self->slot[index].id = entry->id[1];
        sub_DllHeading_00000288(self->player, self->handle, entry->name);
        self->slot[index].pos = *pos;
        break;
    case 2:
        self->slot[index].id = 0x10;
        return;
    }
    if (self->slot[index].id != 0x10) {
        if (sub_DllHeading_00000208(self->player, self->handle, self->slot[index].id) != 0 && self->slot[index].mode != mode) {
            sub_DllHeading_00000298(self->player, self->handle, self->slot[index].id, 0);
            sub_DllHeading_000001D8(self->player, self->handle, self->slot[index].id, 0, 1);
            self->slot[index].mode = mode;
        }
    }
}
