//@flags: fpregNoai
//! DllContest:0x0000A744 sub_DllContest_0000A744
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000150D0.h"
#include "DllContest/Unk_DllContestUi.h"

// kept for its caller
namespace u_00009890 {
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
}
using ::u_00009890::sub_DllContest_00009890;

//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllContest_00000208(...);
extern "C" s32 sub_DllContest_00000268(...);
extern "C" s32 sub_DllContest_00000270(...);
extern "C" s32 sub_DllContest_00000320(...);
extern "C" s32 sub_DllContest_00000328(...);
extern "C" s32 sub_DllContest_00000330(u8 *, s32, f32);
extern "C" s32 sub_DllContest_000003C8(...);
extern "C" s32 sub_DllContest_00000498(u8 *, s32, f32);
extern "C" s32 sub_DllContest_000004A0(...);
extern "C" s32 sub_DllContest_000004E0(...);
extern "C" s32 sub_DllContest_000004E8(...);
extern "C" s32 sub_DllContest_000004F0(...);
extern "C" s32 sub_DllContest_000095BC(Unk_DllContestVtable_000150D0 *self);
extern "C" s32 sub_DllContest_0000966C(Unk_DllContestVtable_000150D0 *self);
extern "C" s32 sub_DllContest_0000979C(Unk_DllContestVtable_000150D0 *self, s32);
extern "C" s32 sub_DllContest_00009A94(Unk_DllContestVtable_000150D0 *self);
extern "C" s32 sub_DllContest_00009B78(Unk_DllContestVtable_000150D0 *self, u8, u8);
extern "C" s32 sub_DllContest_00009CF8(Unk_DllContestVtable_000150D0 *self, u8);
extern "C" s32 sub_DllContest_00009D5C(Unk_DllContestVtable_000150D0 *self, s32, u32);
extern "C" s32 sub_DllContest_00009DBC(Unk_DllContestVtable_000150D0 *self, s32);
extern "C" s32 sub_DllContest_0000A308(Unk_DllContestVtable_000150D0 *self, u8, s32, f32);
extern "C" s32 sub_DllContest_0000A408(Unk_DllContestVtable_000150D0 *self, u8, s32);
extern "C" s32 sub_DllContest_0000B3B0(Unk_DllContestVtable_000150D0 *self, u8, s32);













extern s32 data_DllContest_000142F0;
extern s32 data_DllContest_00014B04;
extern s32 data_DllContest_00019F74;

extern "C" s32 sub_DllContest_0000A744(Unk_DllContestVtable_000150D0 *self) {
    u8 *temp_r6_3;
    u8 *temp_r6_2;
    u8 *temp_r6_2_c;
    u8 *temp_r6;
    u8 *temp_r3;
    u8 *temp_ip;
    u8 temp_r1_3;
    u8 temp_r1_2;
    u8 *temp_r0;
    u32 var_r8;
    u32 var_r4_7;
    u32 var_r4_6;
    u32 var_r4_5;
    u32 var_r4_4;
    u32 var_r4_3;
    u32 var_r4_2;
    u32 var_r4;
    u32 var_r0_2;
    u32 var_r0;
    u32 var_ip;
    s8 temp_r7_2;
    s32 var_r3;
    s32 temp_sb;
    s32 temp_r7;
    s32 temp_r0_2;
    s32 temp_fp;
    f32 var_s16;
    s32 sp10[4];
    var_r4 = 0;
    temp_r0 = (u8 *)(self->m_c);
    temp_r6 = M2C_FIELD(temp_r0, u8 **, 0x1C);
    temp_fp = M2C_FIELD((temp_r0 + 0x1C), s32 *, 0x10);
    do {
        temp_r7 = M2C_FIELD((M2C_FIELD(temp_r6, s32 *, 0xCF4) + ((M2C_FIELD((temp_r6 + var_r4), u8 *, 0xCEA) * 4) + 0x2C)), s32 *, 0);
        sub_DllContest_00000270(self->m_2b4, var_r4, temp_r7, 0, sub_DllContest_00000268(self->m_30, M2C_FIELD(((s32 *)((u8 *)(&data_DllContest_00019F74) + (var_r4 * 4))), s32 *, 0)), 0, 0, 0);
        var_r4 += 1;
    } while (var_r4 < 4U);
    var_ip = 0;
    {
        u8 * rc = M2C_FIELD(self->m_c, u8 **, 0x1C);
        temp_r3 = rc;
    }
    var_r0 = 1;
loop_3:
    if (M2C_FIELD((temp_r3 + var_r0), u8 *, 0xCE9) == M2C_FIELD(temp_r3, u8 *, 0xCE5)) {
        var_ip = var_r0 + 3;
    } else {
        var_r0 += 1;
        if (var_r0 < 5U) {
            goto loop_3;
        }
    }
    self->m_24c = var_ip;
    sub_DllContest_000003C8(self->m_18, 0x16C, 0);
    sub_DllContest_0000966C(self);
    Unk_DllContestVtable_000150D0 * arg1_0 = self;
    sub_DllContest_000095BC(arg1_0);
    s32 first1_2 = M2C_FIELD(&data_DllContest_00014B04, s32 *, 0);
    s32 first2_2 = (s32) M2C_FIELD(&data_DllContest_00014B04, s32 *, 4);
    s32 *sp10_at = sp10;
    {
        s32 *rt_0 = &M2C_FIELD(sp10_at, s32 *, 0);
        rt_0[0] = first1_2;
        rt_0[1] = first2_2;
    }
    s32 first1 = (s32) M2C_FIELD(&data_DllContest_00014B04, s32 *, 8);
    s32 first2 = (s32) M2C_FIELD(&data_DllContest_00014B04, s32 *, 0xC);
    M2C_FIELD(sp10_at, s32 *, 8) = M2C_FIELD(&data_DllContest_00014B04, s32 *, 8);
    M2C_FIELD(sp10_at, s32 *, 0xC) = M2C_FIELD(&data_DllContest_00014B04, s32 *, 0xC);
    var_r4_2 = 0;
    temp_sb = M2C_FIELD(self->m_c, s32 *, 0x2C);
    const f32 kept1 = 0.0f;
    do {
        var_s16 = kept1;
        u8 * val_2 = M2C_FIELD(self->m_c, u8 **, 0x1C);
        temp_r0_2 = M2C_FIELD((temp_sb + (M2C_FIELD((val_2 + (var_r4_2 + 1)), u8 *, 0xCE9) * 0x10)), s32 *, 4);
        if (temp_r0_2 > 0) {
            var_s16 = (f32) temp_r0_2 * 0.00625f;
        }
        if (var_s16 <= 0.0f) {
            M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(self, u8 *, (var_r4_2 * 0x64)))), f32 *, 0x88) = kept1;
        } else if (M2C_BITWISE(s32, var_s16) > 0x3F800000) {
            M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(self, u8 *, (var_r4_2 * 0x64)))), f32 *, 0x88) = 100.0f;
        } else {
            M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(self, u8 *, (var_r4_2 * 0x64)))), f32 *, 0x88) = (f32) (var_s16 * 100.0f);
        }
        sub_DllContest_00000498((u8 *)(self->m_18), (sp10_at)[var_r4_2], M2C_FIELD((((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(self, u8 *, (var_r4_2 * 0x64)))), f32 *, 0x88));
        var_r4_2 += 1;
    } while (var_r4_2 < 4U);
    var_r8 = 0;
    do {
        void *temp_r0_3;
        s32 temp_r1;
        var_r4_3 = 0;
        temp_r6_2 = (u8 *)(((Unk_DllContestVtable_000150D0 *) &M2C_FIELD(self, u8 *, (var_r8 * 0x64))));
        temp_r6_2_c = temp_r6_2;
        u8 * val = M2C_FIELD(self->m_c, u8 **, 0x1C);
        u8 * val_in = val;
        temp_r7_2 = M2C_FIELD((temp_sb + (M2C_FIELD((var_r8 + 1 + val_in), u8 *, 0xCE9) * 0x10)), s8 *, 0xC);
        M2C_FIELD(temp_r6_2_c, s32 *, 0x90) = 0;
loop_17:
        temp_r1 = M2C_FIELD((temp_r6_2_c + (var_r4_3 * 4)), s32 *, 0x94);
        temp_r0_3 = self->m_18;
        if (var_r4_3 < (u32) temp_r7_2) {
            sub_DllContest_000003C8(temp_r0_3, temp_r1, 1);
            M2C_FIELD(temp_r6_2_c, s32 *, 0x90) = (s32) (M2C_FIELD(temp_r6_2_c, s32 *, 0x90) + 1);
        } else {
            sub_DllContest_000003C8(temp_r0_3, temp_r1, 0);
        }
        var_r4_3 += 1;
        if (var_r4_3 < 3U) {
            goto loop_17;
        }
        var_r8 += 1;
    } while (var_r8 < 4U);
    sub_DllContest_0000A408(self, 0xFFU, 0);
    sub_DllContest_00009DBC(self, 1);
    { s32 k0 = 6; sub_DllContest_0000A308(self, 0xFFU, k0, 1.0f);
     }var_r4_4 = 0;
    do {
        temp_r1_2 = data_DllContest_00014000.m_slot[var_r4_4];
        temp_r6_3 = (u8 *)(temp_fp + (M2C_FIELD((M2C_FIELD(self->m_c, u8 **, 0x1C) + (var_r4_4 + 1)), u8 *, 0xCE9) * 0x10));
        if (M2C_FIELD(temp_r6_3, s32 *, 8) & 0x200070) {
            sub_DllContest_0000A308(self, temp_r1_2, 4, 1.0f);
        } else {
            sub_DllContest_0000A308(self, temp_r1_2, 0, 1.0f);
        }
        temp_r1_3 = data_DllContest_00014000.m_slot[var_r4_4];
        if (M2C_FIELD(temp_r6_3, s32 *, 8) & 0xC0000) {
            sub_DllContest_0000B3B0(self, temp_r1_3, 1);
        } else {
            sub_DllContest_0000B3B0(self, temp_r1_3, 2);
        }
        var_r4_4 += 1;
    } while (var_r4_4 < 4U);
    sub_DllContest_00009D5C(self, 5, 0x200070U);
    var_r3 = 0;
    {
        Unk_DllContestVtable_000150D0 * self_in = self;
        temp_ip = M2C_FIELD(self_in->m_c, u8 **, 0x1C);
    }
    var_r0_2 = 1;
loop_31:
    if (M2C_FIELD((temp_ip + var_r0_2), u8 *, 0xCE9) == M2C_FIELD(temp_ip, u8 *, 0xCE5)) {
        var_r3 = var_r0_2 + 3;
    } else {
        var_r0_2 += 1;
        if (var_r0_2 < 5U) {
            goto loop_31;
        }
    }
    var_r4_5 = 0;
    do {
        void *temp_r0_4;
        sub_DllContest_00000208(self->m_18, var_r4_5 + 0xE0);
        sub_DllContest_00000320(self->m_18, var_r4_5 + 0xE0);
        sub_DllContest_00000328(self->m_18, var_r4_5 + 0xE0);
        sub_DllContest_00000330((u8 *)(self->m_18), var_r4_5 + 0xE0, kept1);
        temp_r0_4 = self->m_18;
        if ((var_r3 - 4) == var_r4_5) {
            sub_DllContest_00000498((u8 *)temp_r0_4, var_r4_5 + 0xE0, kept1);
        } else {
            sub_DllContest_00000498((u8 *)temp_r0_4, var_r4_5 + 0xE0, 5.0f);
        }
        var_r4_5 += 1;
    } while (var_r4_5 < 4U);
    self->m_250 = 0;
    sub_DllContest_000004E0(self->m_24, 0);
    sub_DllContest_000004E8(self->m_24);
    sub_DllContest_000004F0(self->m_24);
    sub_DllContest_00009CF8(self, (u8) self->m_250);
    sub_DllContest_00009890(self);
    sub_DllContest_00009A94(self);
    sub_DllContest_0000979C(self, (s32) self->m_24c);
    var_r4_6 = 0;
    do {
        sub_DllContest_000004A0(self->m_20, var_r4_6, M2C_FIELD(((s32 *)((u8 *)(&data_DllContest_000142F0) + (var_r4_6 * 0x24))), s32 *, 0x20));
        var_r4_6 += 1;
    } while (var_r4_6 < 4U);
    var_r4_7 = 4;
    do {
        sub_DllContest_000004A0(self->m_20, var_r4_7, M2C_FIELD(((s32 *)((u8 *)(&data_DllContest_000142F0) + (var_r4_7 * 0x24))), s32 *, 0x20));
        var_r4_7 += 1;
    } while (var_r4_7 < 8U);
    sub_DllContest_00009B78(self, 1U, (u8) self->m_250);
    return 1;
}
