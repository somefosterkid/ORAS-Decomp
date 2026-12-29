// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldAskPages.cpp
#include "types.h"
#include "DllField/upstream/FieldAskPages.h"
//! DllField:0x0006FCA4 f_DllField_0006FCA4
extern "C" u32 f_DllField_0006FCA4(Unk_DllField_Page* a0, u32 a1) {
    if (!f_DllField_00070880(a0)) {
        a0->unk_7C = 0;
        a0->unk_51 = a0->unk_50;
        AskC(a0, 0xB6);
        return 14;
    }
    bool pressed = f_DllField_00003D68(f_DllField_00003D60()) != 0;
    if (!pressed && !f_DllField_00003D70(f_DllField_00003D60())) {
        if (a0->unk_AE != 1 || f_DllField_00000600(f_DllField_000005F8())) {
            if (!(f_DllField_00070460(a0, 90000) & a1)) {
                return 0;
            }
        }
    }
    return 16;
}

//! DllField:0x000AF3F4 f_DllField_000AF3F4
extern "C" bool f_DllField_000AF3F4(Unk_AtAF3F4* a0, u32 a1, u32 a2) {
    bool shown = IsShown(f_DllField_00001300(a0->unk_98, 0x56));
    f_DllField_0007412C(a0, 0, 0x56, a1 != 0);
    if (a1 == 1) {
        Unk_DllField_RowB* row = f_DllField_00003A68(a0->unk_110);
        f_DllField_0007412C(a0, 0, 0x43, 1);
        if (a2) {
            f_DllField_00071C38(a0, 0, 0x43, 3, row->unk_C + 0x18);
        }
        if (row->unk_C != row->unk_D) {
            f_DllField_0007412C(a0, 0, 0x45, 1);
            if (a2) {
                f_DllField_00071C38(a0, 0, 0x45, 3, row->unk_D + 0x18);
            }
        } else {
            f_DllField_0007412C(a0, 0, 0x45, 0);
        }
    }
    return shown || a1 != 1;
}

//! DllField:0x000C54D4 f_DllField_000C54D4
extern "C" u32 f_DllField_000C54D4(Unk_AtC54D4* a0) {
    if (f_DllField_00070880(a0)) {
        return 2;
    }
    if (a0->unk_28->unk_54) {
        if (a0->unk_5C != 4) {
            a0->unk_C0 = 0;
            if (f_DllField_00005460(f_DllField_000005C8(a0->unk_64))) {
                void* member = f_DllField_000005E8(a0->unk_64, &a0->unk_88);
                if (member != 0 && f_DllField_00003C70(member)) {
                    Unk_DllField_Param1C* ask = reinterpret_cast<Unk_DllField_Param1C*>(a0->unk_28);
                    memset(ask, 0, sizeof(Unk_DllField_Param1C));
                    ask->unk_0 = a0->unk_2C;
                    ask->unk_4 = a0->unk_68;
                    ask->unk_8 = a0->unk_6C;
                    SetKind(ask, 0x150);
                    f_DllField_00000810(1);
                    a0->unk_20 = f_DllField_00003A98(a0->unk_1C, ask);
                    a0->unk_20->vf8(a0->unk_1C);
                    return 3;
                }
            }
        }
        return f_DllField_0006F284(a0);
    }
    f_DllField_0006F208(a0, 0);
    if (f_DllField_0006F11C(a0)) {
        return 1;
    }
    f_DllField_0006F3E4(a0, &a0->unk_5C);
    return 0;
}
