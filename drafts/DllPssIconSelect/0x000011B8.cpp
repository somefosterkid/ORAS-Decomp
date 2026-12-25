//! DllPssIconSelect:0x000011B8 sub_DllPssIconSelect_000011B8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* One 0x1C-byte record of the icon table (only v0 and key are read). */
struct PssIconEntry {
    s32 v0;
    s32 pad04[3];
    s32 key;
    s32 pad14[2];
};

/* Table at 0x400C: 11 records, then (at +0x160) 11 words. */
struct PssIconTable {
    PssIconEntry entry[11];
    s32 pad134[11];
    s32 w[11];
};

struct PssSlot {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
};

struct PssTriple {
    s32 v[3];
};

struct PssData4000 {
    u8 pad[0x320];
    PssTriple trip;
};

extern "C" s32 sub_DllPssIconSelect_00000380(s32, int);
extern "C" s32 sub_DllPssIconSelect_00000388(s32 h, u32 idx, int a, int b, s32 c, s32 d);
extern "C" void sub_DllPssIconSelect_00000390(u32 a, u32 b, u32 c);

extern PssData4000 data_DllPssIconSelect_00004000;
extern PssIconTable data_DllPssIconSelect_0000400C;
extern PssSlot data_DllPssIconSelect_00004210[8];

extern "C" void sub_DllPssIconSelect_000011B8(s32 arg0) {
    s32 d;
    s32 c;
  s32 arg0_l = arg0;
    s32 h = sub_DllPssIconSelect_00000380(arg0_l, 1);

    s32 a = 0;
    s32 b = 0;
    c = 0;
    d = 0;
    s32 sum2 = 0;
    s32 e = 0;

    for (u32 i = 0; i < 11; i++) {
        s32 t6 = data_DllPssIconSelect_0000400C.entry[i].v0;
        s32 t7 = data_DllPssIconSelect_0000400C.w[i];
        if (data_DllPssIconSelect_0000400C.entry[i].key == -1) {
            a += 1;
            b += 1;
            c += 1;
            d += 1;
            e += 1;
        } else {
            a += sub_DllPssIconSelect_00000388(h, i + 8, 5, 1, t7, t6);
            b += sub_DllPssIconSelect_00000388(h, i + 0x13, 1, 1, t7, t6);
            c += sub_DllPssIconSelect_00000388(h, i + 0x1E, 7, 1, t7, t6);
            d += sub_DllPssIconSelect_00000388(h, i + 0x29, 0, 1, t7, t6);
            e += sub_DllPssIconSelect_00000388(h, i + 0x34, 4, 1, t7, t6);
        }
    }

    for (u32 i = 0; i < 11; i++) {
        s32 v;
        if (i < 8) {
            v = data_DllPssIconSelect_00004210[i].b;
        } else {
            PssTriple t = data_DllPssIconSelect_00004000.trip;
            v = t.v[i - 8];
        }
        sum2 += sub_DllPssIconSelect_00000388(h, i + 0x3F, 6, 1, 0x85, v);
    }

    if (a == 11 && b == 11 && sum2 == 11 && c == 11 && d == 11 && e == 11) {
        return;
    }
    sub_DllPssIconSelect_00000390(0, 0, 0);
}
