//@flags: fpreg
//! DllContest:0x00009890 sub_DllContest_00009890
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" s32 sub_DllContest_00000208(s32, int);
extern "C" s32 sub_DllContest_00000238(...);
extern "C" s32 sub_DllContest_000002E0(const void*, u32);
extern "C" s32 sub_DllContest_00000320(s32, int);
extern "C" s32 sub_DllContest_00000328(s32, int);
extern "C" s32 sub_DllContest_000003B8(s32);
extern "C" s32 sub_DllContest_000003C0(...);
extern "C" s32 sub_DllContest_000003C8(...);
extern "C" s32 sub_DllContest_00000498(s32, s32, f32);

extern f32 data_DllContest_00014634[];

//! DllContest:0x00009890 sub_DllContest_00009890
extern "C" void sub_DllContest_00009890(Unk_DllContestVtable_000150D0 *arg0) {
    u8 *idxp;
    u8 *ptr0;
    Unk_DllContestVtable_000150D0* arg0_c52 = arg0;
    Unk_DllContestVtable_000150D0 *arg0_c = arg0_c52;
    Unk_DllContestVtable_000150D0 *arg0_c_s = arg0_c;
    s32 var_r2;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r1_2_c;
    u32 var_r4;
    u32 var_r8;
    u8 temp_r1;
    u8 temp_r1_c;
    u8 temp_r2;
    u8 temp_r7;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_5_c;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *temp_r7_2;
    s32 idx = ((s32)arg0_c->m_24c) - 3;
    ptr0 = M2C_FIELD(((u8 *)arg0_c), u8 **, 0xC);
    temp_r0 = M2C_FIELD(ptr0, u8 **, 0x1C);
    idxp = idx + temp_r0;
    temp_r7 = M2C_FIELD(idxp, u8 *, 0xCE9);
    const void* arg0_118 = *(const void **)(M2C_FIELD(temp_r0, s32 *, 0xCF4) + ((temp_r7 * 4) + 0x2C));
    temp_r0_2 = sub_DllContest_000002E0(arg0_118, (u8) (*(s32 *)&arg0_c->m_250));
    temp_r0_2_c = temp_r0_2;
    temp_r0_3 = (*(s32 *)&arg0_c->m_18);
    if (temp_r0_2_c != 0) {
        sub_DllContest_000003C8(temp_r0_3, 0x160, 1);
        { u8 * c31_0 = M2C_FIELD(((u8 *)arg0_c), u8 **, 0xC); u8 * c31_1 = M2C_FIELD(c31_0, u8 **, 0x38); temp_r6 = (u8 *) (M2C_FIELD(c31_1, s32 *, 8) + (temp_r0_2_c * 8)); }
        { u8 * rc = M2C_FIELD(((u8 *)arg0_c_s), u8 **, 0x10); temp_r4 = rc; }
        u8* a_55 = temp_r6;
        sub_DllContest_00000238(M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(a_55, u8 *, -6), M2C_FIELD(temp_r4, s32 *, 0x18));
        { s32 *g_18 = &M2C_FIELD(temp_r4, s32 *, 0x18); sub_DllContest_000003C0(M2C_FIELD(((u8 *)arg0_c_s), s32 *, 0x1DC), sub_DllContest_000003B8((*g_18)), -1, *(u32 *)((u8 *)arg0_c52 + 0x1DC));
        sub_DllContest_00000208((*(s32 *)&arg0_c_s->m_18), 0);
        sub_DllContest_00000320((*(s32 *)&arg0_c_s->m_18), 0);
        sub_DllContest_00000328((*(s32 *)&arg0_c_s->m_18), 0);
        sub_DllContest_00000498((*(s32 *)&arg0_c_s->m_18), 0, data_DllContest_00014634[M2C_FIELD(temp_r6, u8 *, -5)]);
        temp_r0_4 = M2C_FIELD(((u8 *)arg0_c_s), u8 **, 0xC);
        temp_r1 = M2C_FIELD(temp_r6, u8 *, -6);
        temp_r1_c = temp_r1;
        u8 *tbl = M2C_FIELD(temp_r0_4, u8 **, 0x2C);
        temp_r2 = (tbl + (temp_r7 * 0x10))[0xC];
        temp_r0_5 = M2C_FIELD(M2C_FIELD((temp_r0_4 + 0x2C), u8 **, 0xC), u8 **, 0xC);
        temp_r0_5_c = temp_r0_5;
        temp_r7_2 = temp_r0_5_c + (temp_r1_c * 4);
        u32 m10 = temp_r2 * 0xA;
        var_r8 = M2C_FIELD(temp_r7_2, u8 *, 2) + m10;
        if (temp_r1 == 0x19) {
            var_r8 = M2C_FIELD(temp_r0_5_c, u8 *, 0x66) + m10 * 3;
        }
        var_r4 = 0;
        do {
            if ((u32) M2C_FIELD(temp_r7_2, u8 *, 2) > (u32) (var_r4 * 0xA)) {
                { void * *g_18 = &arg0_c_s->m_18; { s32 ha = M2C_FIELD((((u8 *)arg0_c_s) + (var_r4 * 4)), s32 *, 0x1E0); sub_DllContest_000003C8((*(s32 *)&(*g_18)), ha, 1); }
                sub_DllContest_00000498((*(s32 *)&arg0_c_s->m_18), var_r4 + 0xE4, 0.0f); }
} else {
                temp_r1_2 = M2C_FIELD((((u8 *)arg0_c_s) + (var_r4 * 4)), s32 *, 0x1E0);
                temp_r1_2_c = temp_r1_2;
                if (var_r8 > (u32) (var_r4 * 0xA)) {
                    sub_DllContest_000003C8(((s32) ((*(s32 *)&arg0_c_s->m_18))), temp_r1_2_c, 1);
                    sub_DllContest_00000498((*(s32 *)&arg0_c_s->m_18), var_r4 + 0xE4, 5.0f);
                } else {
                    sub_DllContest_000003C8(((s32) ((*(s32 *)&arg0_c_s->m_18))), temp_r1_2_c, 0);
                }
            }
            if (var_r4 < 8U) {
                if ((u32) M2C_FIELD(temp_r7_2, u8 *, 3) > (u32) (var_r4 * 0xA)) {
                    var_r2 = 1;
                } else {
                    var_r2 = 0;
                }
                sub_DllContest_000003C8((*(s32 *)&arg0_c_s->m_18), M2C_FIELD((((u8 *)arg0_c_s) + (var_r4 * 4)), s32 *, 0x20C), var_r2);
            }
            var_r4 += 1;
        } while (var_r4 < 0xBU);
        return; }
}
    sub_DllContest_000003C8(temp_r0_3, 0x160, 0);
}
