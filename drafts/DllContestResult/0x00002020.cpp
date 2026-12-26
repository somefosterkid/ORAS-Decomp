//@flags: fpreg
//! DllContestResult:0x00002020 sub_DllContestResult_00002020
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

/* Field access helper emitted by m2c */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

#include "Unk_DllContestResult_00004140.h"
typedef Unk_DllContestResult_Words4 Words4;
typedef Unk_DllContestResult_00004140 ContestResultEntry;
extern "C" s32 sub_DllContestResult_000002F8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContestResult_00000340(s32, s32, u32, s32, Words4, Words4);
extern "C" s32 sub_DllContestResult_00000348(s32, u32, s32);
extern "C" s32 sub_DllContestResult_00000350(s32, u32);
extern "C" s32 sub_DllContestResult_00000358(void* p, u32 a, u32 b);
extern "C" s32 sub_DllContestResult_00000360(s32, u32, int);

extern ContestResultEntry data_DllContestResult_00004140[6];

extern "C" void sub_DllContestResult_00002020(u8 *arg0) {
    u8 *arg0_s = arg0;
    u32 i;
    u32 j;
    ContestResultEntry *tbl = data_DllContestResult_00004140;

    i = 0;
    do {
        u8 *p4 = M2C_FIELD(arg0, u8 **, 4);
        const ContestResultEntry &e = tbl[i];
        Words4 b;
        b.w[0] = e.b0;
        b.w[1] = e.b1;
        b.w[2] = e.b2;
        b.w[3] = 0;
        sub_DllContestResult_00000340(M2C_FIELD(arg0_s, s32 *, 0x20), M2C_FIELD(p4, s32 *, 0x1C), i, M2C_FIELD(arg0_s, s32 *, 0x1C), e.a, b);
        sub_DllContestResult_00000348(M2C_FIELD(arg0_s, s32 *, 0x20), i, e.f20);
        sub_DllContestResult_00000350(M2C_FIELD(arg0_s, s32 *, 0x20), i);
        i += 1;
    } while (i < 6U);
    sub_DllContestResult_000002F8(M2C_FIELD(arg0_s, void **, 0x20), 0, 1);
    sub_DllContestResult_00000358(M2C_FIELD(arg0_s, void **, 0x20), 1, 0);
    j = 0;
    do {
        sub_DllContestResult_00000360(M2C_FIELD(arg0_s, s32 *, 0x20), j + 2, 0);
        j += 1;
    } while (j < 4U);
}
