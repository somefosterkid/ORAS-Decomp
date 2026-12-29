//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAsks.cpp
#include "types.h"
#include "DllField/upstream/FieldPageAsks.h"

extern const Unk_DllField_Row3_FieldPageAsks data_DllField_000FBBD8[5];
//! DllField:0x000C42A8 f_DllField_000C42A8
extern "C" u32 f_DllField_000C42A8(Unk_AtC42A8* a0) {
    if (f_DllField_00070880(a0)) {
        return 1;
    }
    Unk_DllField_Ask58_FieldPageAsks* was = a0->unk_28;
    void* member = f_DllField_000005E8(a0->unk_58, &a0->unk_80);
    if (member == 0) {
        f_DllField_00000330(0, 0, 0);
        return 10;
    }
    if (was->unk_54) {
        a0->unk_98 = 0;
        if (f_DllField_00005460(f_DllField_000005C8(a0->unk_58)) && f_DllField_00003C70(member)) {
            Unk_DllField_Param1C_FieldPageAsks* ask = reinterpret_cast<Unk_DllField_Param1C_FieldPageAsks*>(a0->unk_28);
            memset(ask, 0, sizeof(Unk_DllField_Param1C_FieldPageAsks));
            ask->unk_0 = a0->unk_2C;
            ask->unk_4 = a0->unk_60;
            ask->unk_8 = a0->unk_64;
            SetKind(ask, 0x150);
            f_DllField_00000810(1);
            a0->unk_20 = f_DllField_00003A98(a0->unk_1C, ask);
            a0->unk_20->vf8(a0->unk_1C);
            return 2;
        }
        return f_DllField_0006F574(a0);
    }
    void* other = f_DllField_000005E8(a0->unk_58, &a0->unk_80);
    if (other != 0) {
        f_DllField_00000880(other);
    }
    return f_DllField_0006F4BC(a0) ? 0 : 9;
}
