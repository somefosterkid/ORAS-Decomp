//@flags: fpreg
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/f_DllBattle_00063F7C.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"

struct Unk_main_vtable_005DE89C;
extern "C" u32 sub_00168F1C(Unk_main_vtable_005DE89C *a);
extern "C" u32 sub_004D1560(Unk_main_vtable_005DE89C *a, u32 b);

static void CountSlot(Unk_DllBattle_vtable_000E57E0 *self, u32 kind, u32 id, s32 &cnt);

//! DllBattle:0x0007466C f_0007466C
u32 Unk_DllBattle_vtable_000E57E0::f_0007466C(u32 mode, s32 n, u32 kind) {
    u32 r = 0;
    if (mode == 0) {
        r = vf86();
    } else if (mode == 2) {
        r = vf87();
    } else {
        s32 cnt = -1;
        for (s32 i = 0; i < 6; i++) {
            CountSlot(this, kind, field_6CE[i], cnt);
            if (n == cnt) return field_6CE[i];
        }
    }
    return r;
}

static void CountSlot(Unk_DllBattle_vtable_000E57E0 *self, u32 kind, u32 id, s32 &cnt) {
    if (kind == 0x46) {
        Unk_main_vtable_005DE89C *v = f_DllBattle_00063F7C(self->vf16(id));
        if (sub_00168F1C(v) != 0) cnt++;
    } else if (kind == 0x47) {
        Unk_main_vtable_005DE89C *v = f_DllBattle_00063F7C(self->vf16(id));
        if (sub_004D1560(v, 0x28) != 0) cnt++;
    } else {
        cnt++;
    }
}
