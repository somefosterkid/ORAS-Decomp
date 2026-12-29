// from lovinitvernon/oras-decomp (CC0), src/main/app/pss/pss_profile/MenuBar/MenuBar_00344760.cpp
#include "types.h"
#include "main/upstream/MenuBar_00344760.h"
//! 0x004EFD08 _ZThn116_N3app3pss11pss_profile7MenuBar7Handle2Ej
bool MenuBar::Handle2(u32 a1) {
    switch (a1) {
    case 8:
        if (unk_84 != 0) {
            unk_84->Vf0();
        }
        return false;
    case 7:
        if (unk_84 != 0) {
            unk_84->Vf1();
        }
        return false;
    case 0xE:
        {
            bool active = unk_91 == 0;
            if (!active || !sub_0045C024()) {
                unk_91 = active;
                sub_00344898(this);
            }
            if (unk_84 != 0) {
                unk_84->Vf2(active);
            }
        }
        return false;
    case 0xC:
    case 0x17:
    case 0x25:
    case 0x44:
        return false;
    }
    return true;
}

}
}
}
