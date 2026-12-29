// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageTurns.cpp
#include "types.h"
#include "DllField/upstream/FieldPageTurns.h"
#include "DllField/upstream/FieldPageTurns_b.h"

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllField_000001F8(size, heap); }

static void NextM(Unk_AtCEB70* a0, u32 next) {
    a0->unk_A0 = next;
}

static void ClearO(Unk_AtCEB70* a0) {
    a0->unk_B0 = 0;
    a0->unk_B4 = 0;
    a0->unk_B8 = 0;
}

static u32 DoneO(Unk_AtCEB70* a0) {
    NextM(a0, 0x1F);
    a0->unk_118 = 1;
    f_DllField_0006B1C8(a0, a0->unk_80);
    a0->unk_C2 = 0;
    a0->unk_D0 = 0;
    a0->unk_CD = f_DllField_0006B030(a0);
    return 0x32;
}

static void TapN(Unk_AtCEB70* a0, u32 id) {
    f_DllField_0006D1EC(a0, a0->unk_70, id, 1);
}
//! DllField:0x000CEB70 f_DllField_000CEB70
extern "C" u32 f_DllField_000CEB70(Unk_AtCEB70* a0) {
    switch (a0->unk_D0) {
    case 0:
        if (!f_DllField_000CBC20(a0)) {
            a0->unk_C2 = 0;
            a0->unk_D0++;
        }
        break;
    case 1:
        if (f_DllField_0006C9AC(a0)) {
            ClearO(a0);
            return a0->unk_CC;
        }
        if (a0->unk_C2 != 10) {
            a0->unk_C2++;
            break;
        }
        if (f_DllField_00000728(a0->unk_7C)) {
            break;
        }
        if ((a0->unk_80 != 3 || SetM(a0, 1)) && (a0->unk_80 != 1 || SetM(a0, 0)) && (a0->unk_80 != 2 || SetM(a0, 2))) {
            return DoneO(a0);
        }
        TapN(a0, 0xAA);
        NextM(a0, 2);
        a0->unk_C2 = 0;
        a0->unk_D0 = 2;
        break;
    case 2:
        if (f_DllField_0006C9AC(a0)) {
            ClearO(a0);
            return a0->unk_CC;
        }
        break;
    }
    return 0x30;
}
