//@flags: fpregO2
//! DllBattle:0x00070548 sub_DllBattle_00070548
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

// arg0: battle work area; u8 count at +0x108C, 16-byte entries from +0x10BC
// (byte flag at entry+0xD), scratch entry slot at +0x11FC.
//! DllBattle:0x00070548 sub_DllBattle_00070548
extern "C" s32 sub_DllBattle_00070548(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 arg2_l = arg2;
    u8 * arg1_l = arg1;
    s32 freeIdx = -1;
    s32 found = -1;
    s32 i;
    u8 *base = arg0 + 0x1000;
    for (i = arg2_l; i < ((s32) base[0x8C]); i++) {
        if (arg0 + i * 0x10 + 0x10BC == arg1_l) {
            found = i;
            break;
        }
    }
    for (i = arg2_l; i < ((s32) base[0x8C]); i++) {
        if (arg0[i * 0x10 + 0x10C9] == 0) {
            freeIdx = i;
            break;
        }
    }
    s32 h0 = found;
    if (found >= 0 && freeIdx >= 0 && found > freeIdx) {
        s32 n = found - (s16)freeIdx;
        CopyBlockTo<f32, 4>(reinterpret_cast<f32 *>((base + 0x1FC)), reinterpret_cast<const f32 *>(arg1_l));
        u8 * h2 = arg0;
        if (n > 0) {
            s32 k = 0;
            do {
                n -= 1;
                u8 *src = h2 + (h0 + k) * 0x10 + 0x10AC;
                k -= 1;
                CopyBlockTo<f32, 4>(reinterpret_cast<f32 *>((src + 0xBC)), reinterpret_cast<const f32 *>(src));
            } while (n != 0);
        }
        s32 h1 = freeIdx * 0x10;
        u8 *slot = h2 + h1 + 0x10BC;
        CopyBlockTo<u32, 4>(reinterpret_cast<u32 *>(slot), reinterpret_cast<const u32 *>((base + 0x1FC)));
        return freeIdx;
    }
    return -1;
}
