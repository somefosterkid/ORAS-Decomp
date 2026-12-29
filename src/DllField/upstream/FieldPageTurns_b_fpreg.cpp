//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageTurns.cpp
#include "types.h"
#include "DllField/upstream/FieldPageTurns.h"
#include "DllField/upstream/FieldPageTurns_b.h"

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllField_000001F8(size, heap); }

static void FourM(Unk_AtCEB70* a0, u32 on) {
    a0->unk_A0 = 0x1F;
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(a0, a0->unk_74, data_DllField_000FAB48[i], on);
    }
    a0->unk_9C = on;
}
//! DllField:0x000CD820 f_DllField_000CD820
extern "C" u32 f_DllField_000CD820(Unk_AtCEB70* a0) {
    f_DllField_0006CF10(a0->unk_48, 1);
    u32 kind = f_DllField_0006B910(a0->unk_48->m_E0);
    if (kind != 0) {
        f_DllField_0006D650(a0, a0->unk_80);
    }
    switch (kind) {
    case 1:
        f_DllField_00070A80(a0->unk_48->m_E0, 0, 0);
        return 5;
    case 2:
        f_DllField_00070A80(a0->unk_48->m_E0, 1, 0);
        return 5;
    case 3:
        a0->unk_B4 |= 8;
        break;
    case 4:
        f_DllField_0006C5AC(a0->unk_48->m_E0);
        return 0xC;
    case 17:
        f_DllField_0006A9EC(a0);
        return 1;
    case 7:
        f_DllField_0006C6AC(a0->unk_48->m_E0);
        return 0x21;
    case 6:
        a0->unk_B4 |= 0x20;
        break;
    case 11:
        a0->unk_B4 |= 0x100000;
        break;
    case 5:
        a0->unk_B4 |= 0x200000;
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        f_DllField_0006C4E4(a0->unk_48->m_E0, 0, 0, kind);
        FourM(a0, 1);
        return 0xE;
    case 9:
        a0->unk_B4 |= 0x400000;
        break;
    case 8:
        a0->unk_B4 |= 0x800000;
        break;
    case 10:
        f_DllField_000B2540(a0->unk_48->m_E0);
        return 3;
    default:
        return 2;
    }
    return 0x38;
}
