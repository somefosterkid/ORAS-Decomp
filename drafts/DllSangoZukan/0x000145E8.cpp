//@flags: fpreg
//! DllSangoZukan:0x000145E8 sub_DllSangoZukan_000145E8
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllSangoZukan_000002A8(s32, s32);
extern "C" s32 sub_DllSangoZukan_00000300(s8, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000328(...);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_00000338(int, int);
extern "C" s32 sub_DllSangoZukan_000003D8(int, int, int, int);
extern "C" s32 sub_DllSangoZukan_00000850(s32, int);
extern "C" s32 sub_DllSangoZukan_00000AF8(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSangoZukan_00000B00(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSangoZukan_000115B0(u8 *);
extern "C" s32 sub_DllSangoZukan_000196E4(u8 *);
extern "C" s32 sub_DllSangoZukan_000197A0(u8 *, int);
extern "C" s32 sub_DllSangoZukan_000197CC(u8 *, s32);
extern "C" s32 sub_DllSangoZukan_000199CC(u8 *, int);
extern "C" s32 sub_DllSangoZukan_0001A3A4(u8 *, s32, s32);
















static __forceinline void Call1(u8 * const &a0, const s32 &a1) { sub_DllSangoZukan_000199CC(a0, a1); }
static __forceinline s8 Step1(u8 *arg0, s8 var_r0, u8 * &temp_r6) {
    temp_r6 = M2C_FIELD(arg0, u8 **, 0x2E8);
    if (!(M2C_FIELD(arg0, u8 *, 0xF2) != 1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
extern "C" void sub_DllSangoZukan_000145E8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 zero = 0;
    s32 var_r1;
    s32 var_r1_2;
    s8 temp_r0;
    s32 temp_r0_3;
    s8 temp_r0_4;
    s8 temp_r0_6;
    s8 var_r0;
    s32 var_r0_2;
    u32 temp_r0_5;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_2;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r6;
    u8 *var_r0_3;
    temp_r0 = M2C_FIELD(arg0, s8 *, 0x2F3);
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        return;
    }
block_2:
    return;
sw0_1:
    if (M2C_FIELD(arg0, s8 *, 0x2F2) == 0) {
        sub_DllSangoZukan_0001A3A4(arg0, arg1, arg2);
    } else {
        sub_DllSangoZukan_000115B0(arg0);
    }
    { s8 rc = Step1(arg0, var_r0, temp_r6); var_r0 = rc; }
    if (!(M2C_FIELD(temp_r6, s8 *, 0x38) == var_r0)) {
        M2C_FIELD(temp_r6, s8 *, 0x38) = var_r0;
        temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x18), u8 **, 0x1C);
        if (!(var_r0 == 0)) {
            void* arg0_171 = M2C_FIELD(temp_r0_2, void **, 0x38);
            sub_DllSangoZukan_00000AF8(arg0_171, M2C_FIELD(temp_r6, void **, 0x34), 0);
            sub_DllSangoZukan_00000B00(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0x18), u8 **, 0x1C), void **, 0x38), M2C_FIELD(temp_r6, void **, 0x34), 0);
            goto block_22;
        }
        sub_DllSangoZukan_000002A8(M2C_FIELD(temp_r0_2, s32 *, 0x38), M2C_FIELD(temp_r6, s32 *, 0x34));
    }
block_22:
    temp_r0_3 = M2C_FIELD(arg0, s8 *, 0x2F3);
    var_r0_2 = (temp_r0_3 + 1) % 9;
block_23:
    M2C_FIELD(arg0, s8 *, 0x2F3) = var_r0_2;
    return;
sw0_2:
    if (M2C_FIELD(arg0, u8 *, 0xF2) == 0) {
        goto block_30;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2CC), u8 *, 4) != 5) {
        return;
    }
block_26:
    if (!(M2C_FIELD(arg0, u8 *, 0xF4) == 0)) {
        var_r0_2 = 3;
    } else {
        var_r0_2 = 5;
    }
    goto block_23;
block_30:
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C8), u8 *, 4) == 5) {
        goto block_26;
    }
    return;
sw0_3:
    sub_DllSangoZukan_00000338(0, 3);
    goto block_22;
sw0_4:
    if (sub_DllSangoZukan_00000300(temp_r0, arg1, arg2) != 0) {
        goto block_22;
    }
    return;
sw0_6:
    sub_DllSangoZukan_000003D8(0, 0, 3, 0);
    temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x2F3);
    M2C_FIELD(arg0, s8 *, 0x2F3) = (s8) ((temp_r0_4 + 1) % 9);
    M2C_FIELD(arg0, u8 *, 0x2F4) = 1U;
    return;
sw0_7:
    if (sub_DllSangoZukan_00000300(temp_r0, arg1, arg2) == 0) {
        return;
    }
    temp_r0_5 = (s8) M2C_FIELD(arg0, u8 *, 0x2F2) + 1;
    temp_r0_6 = temp_r0_5 - ((temp_r0_5 + (temp_r0_5 >> 0x1F)) & ~1);
    M2C_FIELD(arg0, u8 *, 0x2F2) = (u8) temp_r0_6;
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x284);
    if (temp_r0_6 == 0) {
        temp_r6 = M2C_FIELD(temp_r0_7, u8 **, 0x40);
        sub_DllSangoZukan_000196E4(temp_r6);
        sub_DllSangoZukan_00000850(M2C_FIELD(temp_r6, s32 *, 0x34), 0);
        sub_DllSangoZukan_00000328(M2C_FIELD(temp_r6, s32 *, 0x3C), 0);
        sub_DllSangoZukan_00000320(M2C_FIELD(temp_r6, Unk_DllBattle_Obj8 **, 0x3C), 1, 0);
        sub_DllSangoZukan_00000330(M2C_FIELD(temp_r6, Unk_DllBattle_Obj8 **, 0x3C), 1, 1);
        sub_DllSangoZukan_00000320(M2C_FIELD(temp_r6, Unk_DllBattle_Obj8 **, 0x38), 0, 0);
        sub_DllSangoZukan_00000330(M2C_FIELD(temp_r6, Unk_DllBattle_Obj8 **, 0x38), 0, 1);
        M2C_FIELD(temp_r6, s8 *, 0x64) = zero;
        Call1(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40), zero);
        var_r1 = zero;
        var_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40);
        sub_DllSangoZukan_000197CC(var_r0_3, var_r1);
    } else {
        sub_DllSangoZukan_000197A0(M2C_FIELD(temp_r0_7, u8 **, 0x40), 0);
        sub_DllSangoZukan_000199CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40), 1);
        var_r1 = 1;
        var_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x284), u8 **, 0x40);
        sub_DllSangoZukan_000197CC(var_r0_3, var_r1);
    }
    temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x2C8);
    if (!(temp_r0_8 == 0)) {
        M2C_FIELD(temp_r0_8, u8 *, 4) = 6U;
    }
    temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x2CC);
    if (temp_r0_9 == 0) {
        goto block_22;
    }
    M2C_FIELD((temp_r0_9 + 0x3800), s32 *, 0x184) = 0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2CC), u8 *, 4) = 6U;
    goto block_22;
sw0_8:
    temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x2C8);
    var_r1_2 = 1;
    if (!(temp_r0_10 == 0)) {
        if (M2C_FIELD(temp_r0_10, u8 *, 4) == 0) {
            goto block_47;
        }
        var_r1_2 = 0;
    }
block_47:
    temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x2CC);
    if (!(temp_r0_11 == 0)) {
        if (M2C_FIELD(temp_r0_11, u8 *, 4) == 0) {
            goto block_50;
        }
        return;
    }
block_50:
    if (var_r1_2 == 0) {
        return;
    }
    if (!(temp_r0_11 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_11);
        M2C_FIELD(arg0, u8 **, 0x2CC) = 0;
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x2C8);
    if (temp_r0_12 == 0) {
        goto block_22;
    }
    M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0_12);
    M2C_FIELD(arg0, u8 **, 0x2C8) = 0;
    goto block_22;
}
