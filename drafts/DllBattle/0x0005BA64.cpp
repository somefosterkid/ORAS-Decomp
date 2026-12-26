//@flags: fpreg
//! DllBattle:0x0005BA64 sub_DllBattle_0005BA64
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

struct Unk_main_vtable_005DE89C;

extern "C" s32 sub_DllBattle_00001218(void *a0);
extern "C" s32 sub_DllBattle_00001220(void *a0, s32 a1);
extern "C" Unk_main_vtable_005DE89C *sub_DllBattle_00063F7C(void *a0);

static __forceinline bool SlotPasses(Unk_DllBattle_vtable_000E57E0 *self, s32 kind, u32 id) {
    if (kind == 0x46) {
        return sub_DllBattle_00001218(sub_DllBattle_00063F7C(self->vf16(id))) != 0;
    }
    if (kind == 0x47) {
        return sub_DllBattle_00001220(sub_DllBattle_00063F7C(self->vf16(id)), 0x28) != 0;
    }
    return true;
}

extern "C" s32 sub_DllBattle_0005BA64(Unk_DllBattle_vtable_000E57E0 *self, s32 kind) {
    s32 count = 0;
    for (s32 i = 0; i < 6; i++) {
        u32 id = self->field_6CE[i];
        if (id == 0xFF) {
            continue;
        }
        if (SlotPasses(self, kind, id)) {
            count++;
        }
    }
    return count;
}
