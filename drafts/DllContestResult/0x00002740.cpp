//! DllContestResult:0x00002740 sub_DllContestResult_00002740
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllContestResult/Unk_DllContestResultVtable_0000476C.h"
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


extern "C" u8 *sub_DllContestResult_00000190(u32 size, void* heap);
extern "C" s32 sub_DllContestResult_00000218(int);
extern "C" Unk_DllContestResultVtable_0000476C_Poly *sub_DllContestResult_00000220(...);
extern "C" s32 sub_DllContestResult_00000248(...);
extern "C" u8 **sub_DllContestResult_00000378(...);
extern "C" u32 sub_DllContestResult_00000380(u8 *, s32, void *, int, int, int);
extern "C" u8 *sub_DllContestResult_00000388(void* obj);
extern "C" u8 *sub_DllContestResult_00000390(u8 *);
extern "C" s32 sub_DllContestResult_00000398(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllContestResult_000003A0(...);
extern "C" s32 sub_DllContestResult_000003A8(u8 *, s32, s32, int);
extern "C" s32 sub_DllContestResult_000003B0(u8 *, s32, int);
extern "C" s32 sub_DllContestResult_000003B8(...);
extern "C" s32 sub_DllContestResult_000003C0(...);
extern "C" s32 sub_DllContestResult_000003C8(...);
extern "C" Unk_DllContestResultVtable_0000476C_Poly *sub_DllContestResult_000003D0(Unk_DllContestResultVtable_0000476C_Poly *, u8 *, s32, int, int);
extern "C" s32 sub_DllContestResult_000003D8(...);
extern "C" s32 sub_DllContestResult_000003E0(s32);
extern "C" s32 sub_DllContestResult_000003E8(...);
extern "C" Unk_DllContestResultVtable_0000476C_Poly *sub_DllContestResult_000003F0(Unk_DllContestResultVtable_0000476C_Poly *, u8 **, s32, int, int, int);
extern "C" s32 sub_DllContestResult_00002020(Unk_DllContestResultVtable_0000476C *self);
extern "C" s32 sub_DllContestResult_00002C20(Unk_DllContestResultVtable_0000476C *self);

extern s32 data_DllContestResult_00004004;
extern s32 data_DllContestResult_00004050;
extern s32 data_DllContestResult_00004258;
extern s32 data_DllContestResult_0000429C;
extern u8 data_DllContestResult_000046FC;

static __forceinline u8 ** Step1(u8 **temp_r7) {
    u8 **var_r0_2;
    var_r0_2 = (u8 **) (sub_DllContestResult_00000190(0x78U, temp_r7));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllContestResult_00000378(var_r0_2, temp_r7, 0xFA, 1);
    }
    return var_r0_2;
}
static __forceinline u8 ** Value1(u8 **val_1) { u8 **r = val_1; return r; }
static __forceinline void Part1(void *temp_fp_1, u8 *val_2, s32 temp_sl_1) { sub_DllContestResult_000003A8 ( ( u8 * ) temp_fp_1 , M2C_FIELD ( val_2 , s32 * , 0x9B8 ) , temp_sl_1 , 0x10000 ) ; sub_DllContestResult_000003B0 ( ( u8 * ) temp_fp_1 , temp_sl_1 , 0x10000 ) ; }
static inline s32 Part_llContestResult_00002740_r(u32 * loc_at) {
    M2C_FIELD(loc_at, f32 *, 0x18) = 1.0f;
    M2C_FIELD(loc_at, f32 *, 0x14) = 1.0f;
    M2C_FIELD(loc_at, f32 *, 0x18) = 1.0f;
    M2C_FIELD(loc_at, Vec3 *, 0x1C).Set(0.0f, 0.0f, 0.0f);
}
extern "C" void sub_DllContestResult_00002740(Unk_DllContestResultVtable_0000476C *self) {
    u32 loc[0x1f];
    Unk_DllContestResultVtable_0000476C_Holder *temp_r0_3_in;
    u8 *temp_r4_2;
    s32 *temp_r0_8;
    u8 **temp_r7;
    u8 *var_r0_4;
    u8 *var_r0_3;
    void *temp_r1;
    u8 *temp_r0_9;
    void *temp_r0_6;
    void *temp_r0;
    void *temp_fp;
    u32 var_r4;
    u32 temp_r0_2;
    s32 temp_sl;
    s32 temp_r6_2;
    s32 temp_r6;
    s32 temp_r4_4;
    s32 temp_r0_4;
    Unk_DllContestResultVtable_0000476C_Poly *var_r0_6;
    Unk_DllContestResultVtable_0000476C_Poly *var_r0_5;
    Unk_DllContestResultVtable_0000476C_Poly *var_r0;
    Unk_DllContestResultVtable_0000476C_Holder *temp_r4_3;
    Unk_DllContestResultVtable_0000476C_Holder *temp_r0_3;
    Unk_DllContestResultVtable_0000476C_Ctx2 *temp_r4;
    s32 sp80;
    temp_r0 = self->m_4;
    temp_r4 = self->m_c->m_1c;
    sp80 = M2C_FIELD(temp_r0, s32 *, 0x20);
    {
        temp_r7 = Value1(M2C_FIELD(temp_r0, u8 ***, 0x1C));
    }
    { s32 rc = M2C_FIELD(temp_r4, s32 *, 0x6C); temp_r6 = rc; }
    temp_fp = temp_r4->m_80;
    sub_DllContestResult_00000378(&loc[1], M2C_FIELD(*temp_r7, u8 **(**)(u8 **), 0x34)(temp_r7), 0x118, 1);
    temp_r0_2 = sub_DllContestResult_00000380((u8 *)temp_fp, temp_r6, ((void *) (&loc[1])), 0, 1, 0);
    self->m_ec = temp_r0_2;
    M2C_FIELD(temp_r4, u32 *, 0xA18) = temp_r0_2;
    sub_DllContestResult_00000388(&loc[1]);
    temp_r0_3 = (Unk_DllContestResultVtable_0000476C_Holder *)(sub_DllContestResult_00000190(0x18U, temp_r7));
    if (temp_r0_3 != 0) {
        temp_r1 = self->m_4;
        M2C_FIELD(temp_r0_3, u8 **, 0) = &data_DllContestResult_000046FC;
        M2C_FIELD(temp_r0_3, void **, 4) = temp_r1;
        M2C_FIELD((((Unk_DllContestResultVtable_0000476C_Holder *) &M2C_FIELD(temp_r0_3, u8 *, 4))), s32 *, 4) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0x1E8);
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = (s32) M2C_FIELD(temp_r1, s32 *, 0x1E0);
        M2C_FIELD(temp_r0_3, s32 *, 0x14) = (s32) M2C_FIELD(temp_r1, s32 *, 0x1E4);
    }
    self->m_cc = temp_r0_3;
    temp_r0_3_in = temp_r0_3;
    var_r0 = (Unk_DllContestResultVtable_0000476C_Poly *)(sub_DllContestResult_00000190(0x28U, temp_r7));
    if (var_r0 != 0) {
        temp_r0_4 = sub_DllContestResult_00000218(8);
        var_r0 = sub_DllContestResult_00000220(var_r0, temp_r0_4, data_DllContestResult_00004004, temp_r7, 0, 5);
    }
    temp_r0_3_in->m_8 = var_r0;
    u8 **var_r0_2 = Step1(temp_r7);
    var_r0_3 = sub_DllContestResult_00000190(0xB0U, temp_r7);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllContestResult_00000390(var_r0_3);
    }
    self->m_10[0] = var_r0_3;
    u32 *loc_at = loc;
    sub_DllContestResult_00000398(loc_at, &data_DllContestResult_00004258, 0x44U);
    {
        float k0 = -1000.0f;
        {
            float k1 = 0.0f;
            float k2 = 0.0f;
            M2C_FIELD(loc_at, Vec3 *, 4).Set(k1, k0, k2);
        }
    }
    s32 r_ = Part_llContestResult_00002740_r(loc_at);
    M2C_FIELD(loc_at, u32 *, 0x3C) = self->m_ec;
    sub_DllContestResult_000003A0(self->m_10[0], r_, loc_at, self->m_4, 1);
    temp_r0_6 = self->m_10[0];
    self->m_18 = M2C_FIELD(temp_r0_6, u32 *, 8);
    temp_sl = M2C_FIELD(temp_r0_6, s32 *, 4);
    Part1(temp_fp, M2C_FIELD(temp_r4, u8 **, 0x190), temp_sl);
    var_r0_4 = sub_DllContestResult_00000190(0xB0U, temp_r7);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllContestResult_00000390(var_r0_4);
    }
    self->m_10[1] = var_r0_4;
    sub_DllContestResult_00000398(loc_at, &data_DllContestResult_0000429C, 0x44U);
    M2C_FIELD(loc_at, Vec3 *, 0xC).Set(0.0f, -1000.0f, 0.0f);
    Part_llContestResult_00002740_r(loc_at);
    sub_DllContestResult_000003B8(self->m_10[1], temp_sl, loc_at, self->m_4, 1);
    self->m_1c = M2C_FIELD(self->m_10[1], u32 *, 8);
    if (var_r0_2 != 0) {
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **), 4)(var_r0_2);
    }
    var_r4 = 0;
    do {
        temp_r0_8 = ((s32 *)((u8 *)&data_DllContestResult_00004050 + (var_r4 * 0x14)));
        sub_DllContestResult_000003C0(self->m_10[1], M2C_FIELD((((s32 *)((u8 *)&data_DllContestResult_00004050 + (var_r4 * 0x14)))), s32 *, 0), M2C_FIELD((((s32 *)((u8 *)(&data_DllContestResult_00004050) - 0x48)) + (M2C_FIELD(temp_r0_8, s32 *, 4) * 4)), s32 *, 0), M2C_FIELD(temp_r0_8, s32 *, 8), M2C_FIELD(temp_r0_8, s32 *, 0xC));
        var_r4 += 1;
    } while (var_r4 < 0xCU);
    sub_DllContestResult_000003C8(self->m_1c);
    sub_DllContestResult_000003C8(self->m_18);
    temp_r0_9 = (u8 *)(self->m_4);
    temp_r4_2 = M2C_FIELD(temp_r0_9, u8 **, 0x1C);
    temp_r6_2 = M2C_FIELD((temp_r0_9 + 0x1C), s32 *, 0x29C);
    var_r0_5 = (Unk_DllContestResultVtable_0000476C_Poly *)(sub_DllContestResult_00000190(0x30U, temp_r4_2));
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllContestResult_000003D0(var_r0_5, temp_r4_2, temp_r6_2, 6, -1);
    }
    self->m_20 = var_r0_5;
    sub_DllContestResult_00002020(self);
    sub_DllContestResult_00002C20(self);
    temp_r4_3 = self->m_cc;
    sub_DllContestResult_00000248(temp_r4_3->m_8, 1, M2C_FIELD(temp_r4_3, s32 *, 0x10));
    temp_r4_4 = M2C_FIELD(temp_r4_3, s32 *, 0x10);
    s32 temp_r6_3 = sub_DllContestResult_000003D8(self->m_1c, 0x2C3);
    sub_DllContestResult_000003E8(temp_r6_3, sub_DllContestResult_000003E0(temp_r4_4), -1);
    self->m_2c = 1;
    var_r0_6 = (Unk_DllContestResultVtable_0000476C_Poly *)(sub_DllContestResult_00000190(0x24U, temp_r7));
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllContestResult_000003F0(var_r0_6, temp_r7, sp80, 4, 0, 0);
    }
    self->m_d0 = var_r0_6;
}
