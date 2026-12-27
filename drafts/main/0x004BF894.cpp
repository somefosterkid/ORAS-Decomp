//! 0x004BF894 sub_main_004BF894
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_main_0017CFD8(u8 *, s32 *, int);

// arg0 is a table block (offsets to six sub-tables at +4,+0xC,+0x14,+0x1C,+0x24,+0x2C);
// arg1 holds the table kind in the top byte and the entry index in the low 24 bits.
extern "C" s32 sub_main_004BF894(u8 *arg0, u32 arg1) {
    s32 h4 = -1;
    u32 h0 = (s8)arg1;
    s32 sp0;
    u16 var_r2;
    u8 *tbl;
    u8 *ent;
    u32 idx;
    var_r2 = h4;
    s32 h2 = arg1 >> 0x18;
    switch (h2) {
    case 1:
        goto sw0_1;
    case 3:
        goto sw0_3;
    case 5:
        goto sw0_5;
    case 2:
        goto sw0_2;
    case 6:
        goto sw0_6;
    case 4:
        goto sw0_4;
    default:
        goto block_2;
    }
block_2:
    return var_r2;
sw0_1:
    if ((arg1 >> 0x18) != 1) {
        return var_r2;
    }
    idx = arg1 & ~0xFF000000;
    tbl = arg0 + *(s32 *)(arg0 + 4);
    if (*(u32 *)tbl <= idx) {
        return var_r2;
    }
    ent = tbl + *(s32 *)(tbl + idx * 8 + 8);
    if (ent == 0) {
        return var_r2;
    }
    if (sub_main_0017CFD8(ent + 0x14, &sp0, 0) == 0) {
        goto block_41;
    }
    goto block_39;
sw0_3:
    u16 h3 = var_r2;
    if ((arg1 >> 0x18) != 3) {
        return h3;
    }
    idx = arg1 & ~0xFF000000;
    tbl = arg0 + *(s32 *)(arg0 + 0x14);
    if (*(u32 *)tbl <= idx) {
        return var_r2;
    }
    ent = tbl + *(s32 *)(tbl + idx * 8 + 8);
    if (ent == 0) {
        return var_r2;
    }
    if (sub_main_0017CFD8(ent + 0xC, &sp0, 0) == 0) {
        goto block_41;
    }
    goto block_39;
sw0_5:
    u16 h1 = var_r2;
    if ((arg1 >> 0x18) != 5) {
        return h1;
    }
    idx = arg1 & ~0xFF000000;
    tbl = arg0 + *(s32 *)(arg0 + 0x1C);
    if (*(u32 *)tbl <= idx) {
        return var_r2;
    }
    ent = tbl + *(s32 *)(tbl + idx * 8 + 8);
    if (ent == 0) {
        return var_r2;
    }
    if (sub_main_0017CFD8(ent + 8, &sp0, 0) == 0) {
        goto block_41;
    }
    goto block_39;
sw0_2:
    if ((arg1 >> 0x18) != 2) {
        return var_r2;
    }
    idx = arg1 & ~0xFF000000;
    tbl = arg0 + *(s32 *)(arg0 + 0xC);
    if (*(u32 *)tbl <= idx) {
        return var_r2;
    }
    ent = tbl + *(s32 *)(tbl + idx * 8 + 8);
    if (ent == 0) {
        return var_r2;
    }
    if (sub_main_0017CFD8(ent + 0x18, &sp0, 0) == 0) {
        goto block_41;
    }
    goto block_39;
sw0_6:
    if ((arg1 >> 0x18) != 6) {
        return var_r2;
    }
    idx = arg1 & ~0xFF000000;
    tbl = arg0 + *(s32 *)(arg0 + 0x24);
    if (*(u32 *)tbl <= idx) {
        return var_r2;
    }
    ent = tbl + *(s32 *)(tbl + idx * 8 + 8);
    if (ent == 0) {
        return var_r2;
    }
    if (sub_main_0017CFD8(ent + 4, &sp0, 0) == 0) {
        goto block_41;
    }
    goto block_39;
sw0_4:
    if ((arg1 >> 0x18) != 4) {
        return var_r2;
    }
    idx = h0 & ~0xFF000000;
    tbl = arg0 + *(s32 *)(arg0 + 0x2C);
    if (*(u32 *)tbl <= idx) {
        return var_r2;
    }
    ent = tbl + *(s32 *)(tbl + idx * 8 + 8);
    if (ent == 0) {
        return var_r2;
    }
    if (sub_main_0017CFD8(ent + 4, &sp0, 0) == 0) {
        goto block_41;
    }
block_39:
    var_r2 = sp0;
    return var_r2;
block_41:
    var_r2 = h4;
    return var_r2;
}
