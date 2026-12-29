// from lovinitvernon/oras-decomp (CC0), src/DllSparringMenu/app/sparring_menu/TouchBar/TouchBar_000059E8.cpp
#include "types.h"
#include "DllSparringMenu/upstream/TouchBar_000059E8.h"
//! DllSparringMenu:0x00005B5C _ZThn132_N3app13sparring_menu8TouchBar7Handle0Ej
bool TouchBar::Handle0(u32 a1) {
    unk_8C = 0;
    if (a1 == 1) {
        unk_88 = 2;
    } else if (a1 == 0x10) {
        unk_88 = 3;
    } else if (a1 == 0x11) {
        unk_88 = 4;
    }
    return false;
}

}
}
