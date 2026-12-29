// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000E8F58.cpp
#include "DllField/upstream/f_DllField_000E8F58_types.h"
#include "DllField/upstream/f_DllField_000E8F58_classes.h"

//! DllField:0x000E8F58 _ZThn116_N3app3pss12pss_top_list7Graphic7Handle4Ej
extern "C" {
u32 f_DllField_00092888(Unk_Doll* doll, u32 state, Unk_Info* info);
void f_DllField_000004C0(void* a0, u32 state, s32 sound);
}
namespace app {
namespace pss {
namespace pss_top_list {
static bool Hits(Graphic* me, u32 state, u32 at, Unk_Info* info) { return f_DllField_00092888(me->unk_84[at], state, info) != 0; }

void Graphic::Handle4(u32 state) {
    if (state == 0xC4 || state == 0xCC || state == 0xD4) {
        u32 i = 0;
        while (true) {
            Unk_Doll* doll = unk_84[i];
            i++;
            if (doll != 0) {
                doll->unk_38ED = true;
            }
            if (i >= 3) {
                break;
            }
        }
    }
    for (u32 i = 0; i < 3; i++) {
        if (unk_78 != 0 && unk_79 != i) {
            continue;
        }
        Unk_Info info;
        if (Hits(this, state, i, &info) && unk_94 != 0) {
            s32 sound = unk_94->Find(&info);
            if (sound >= 0) {
                f_DllField_000004C0(unk_10, state, sound);
            }
            return;
        }
    }
}

}
}
}
