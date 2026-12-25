//! DllBattle:0x000B36CC sub_DllBattle_000B36CC
#include "DllBattle/Unk_DllBattle_BtlSetup.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_000501B4.h"
#include "DllBattle/sub_DllBattle_00050160.h"
#include "DllBattle/sub_DllBattle_00056714.h"
#include "DllBattle/sub_DllBattle_000508A8.h"
#include "DllBattle/sub_DllBattle_00050884.h"

extern "C" void sub_DllBattle_000B36CC(Unk_000508A8 *object, Unk_DllBattle_BtlSetup *btlSetup, u32 value) {
    u32 value2;
    Unk_DllBattle_PokeParam *a0;
    u32 value3;
    value2 = sub_DllBattle_00071668(2);
    u32 value4;
    if (value2 == value) {
        Unk_DllBattle_BtlSetup *btlSetup2 = btlSetup;  // needed for the match
        a0 = sub_DllBattle_00058C4C(btlSetup2, value);
        value4 = sub_DllBattle_000501B4(a0);
        value3 = sub_DllBattle_00050160(a0, value4);
        if ((value3 != 4) && (value3 = sub_DllBattle_00056714(a0, value3), value3 == 0)) {
            sub_DllBattle_000508A8(object);
            u32 value5 = value;  // needed for the match
            sub_DllBattle_00050884(btlSetup, 0, value5);
            return;
        }
    }
    return;
}
