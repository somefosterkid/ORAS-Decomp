// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartAsks.cpp
#include "types.h"
#include "DllField/upstream/FieldPartAsks.h"
#include "DllField/upstream/FieldPartAsks_b.h"
//! DllField:0x000B497C f_DllField_000B497C
extern "C" u32 f_DllField_000B497C(Unk_AtB497C* a0) {
    if (f_DllField_00070880(a0)) {
        return 0;
    }
    void* people = a0->unk_18->unk_38;
    Unk_DllField_XAsk1C* ask = a0->unk_28;
    f_DllField_000005C8(people);
    switch (ask->unk_1C) {
    case 2:
        f_DllField_00005168(people, ask->unk_18);
        return 0x26;
    case 1: {
        Unk_DllField_XTold* told = (Unk_DllField_XTold*)a0->unk_38->GetPart();
        void* one = f_DllField_000005E8(people, ask->unk_18);
        if (one != 0) {
            f_DllField_0000D7F8(a0->unk_38, 1, f_DllField_000005A0(one));
            told->vf04(one, 0);
        }
        return 0x26;
    }
    case 3:
        return 0x20;
    case 4:
        f_DllField_00003BA8(a0->unk_14, 0xB);
        return 0x21;
    case 5:
        f_DllField_00003BA8(a0->unk_14, 0xA);
        return 0x22;
    case 6:
        f_DllField_00003BA8(a0->unk_14, 0x15);
        return 0x23;
    case 7:
        return 0x24;
    case 8:
        f_DllField_00003BA8(a0->unk_14, 0xD);
        return 0x25;
    }
    return 0;
}
