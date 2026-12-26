//! DllSangoZukan:0x0001E380 sub_DllSangoZukan_0001E380
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllSangoZukan_000002F8(s32, int);
extern "C" s32 sub_DllSangoZukan_00000300(void);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000328(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_00000338(int, int);
extern "C" f32 sub_DllSangoZukan_00000850(s32, int);
extern "C" s32 sub_DllSangoZukan_00013F70(u8 *);
extern "C" s32 sub_DllSangoZukan_00014094(u8 *);
extern "C" s32 sub_DllSangoZukan_000197CC(s32, int);
extern "C" s32 sub_DllSangoZukan_000199CC(s32, int);
extern "C" s32 sub_DllSangoZukan_0001E2C8(u8 *);
extern "C" s32 sub_DllSangoZukan_00022308(u8 *);
extern "C" s32 sub_DllSangoZukan_00022418(u8 *);














extern "C" void sub_DllSangoZukan_0001E380(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_gt;
    u8 *temp_r0;
    s32 *temp_r5;
    s32 *temp_r4;
    s32 zero = 0;
    { u8 * rc = M2C_FIELD(arg0, u8 **, 0x18); temp_r0 = rc; }
    temp_r5 = (s32 *)(arg0 + 0x400);
    temp_r5 = (s32 *)((u8 *)temp_r5 + 0x278);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x60);
    if (!(temp_r1 == 1)) {
        if (temp_r1 == 3) {
            goto block_13;
        }
        if (M2C_FIELD(temp_r0, s32 *, 0x4C) == 1) {
            goto block_21;
        }
        sub_DllSangoZukan_00022308(arg0);
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x678);
    if (temp_r0_2 == 0) {
        goto block_12;
    }
    if (temp_r0_2 != 1) {
        goto block_11;
    }
    if (sub_DllSangoZukan_000002F8(M2C_FIELD(arg0, s32 *, 0x38), 0) == 0) {
        goto block_11;
    }
    temp_r0_3 = sub_DllSangoZukan_00000300();
    if (!(temp_r0_3 == 0)) {
        var_gt = (s32) M2C_FIELD(arg0, s32 *, 0x660) > 3;
    } else {
        var_gt = temp_r0_3 > 0;
    }
    if (!var_gt) {
        goto block_11;
    }
block_10:
    { s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0x678); *at_0 = zero; }
    temp_r4 = (s32 *)(arg0 + 0x674);
    temp_r4[0] = 3;
    temp_r4[2] = zero;
block_11:
    return;
block_12:
    sub_DllSangoZukan_00000338(0, 4);
    sub_DllSangoZukan_000199CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40), 2);
    sub_DllSangoZukan_000197CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40), 0);
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x38), 0, 0);
    sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x38), 0, 1);
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 0, 1);
    sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 0, 1);
    sub_DllSangoZukan_00014094(arg0);
    *temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x678) + 1);
    return;
block_13:
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x678);
    if (!(temp_r0_4 == 0)) {
   if (temp_r0_4 != 1) {
   } else {
            goto block_18;
        }
        if (temp_r0_4 != 2) {
            goto block_11;
        }
        goto block_19;
    }
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x38), 0, 1);
    sub_DllSangoZukan_00000328(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x38), 0, sub_DllSangoZukan_00000850(M2C_FIELD(arg0, s32 *, 0x38), 0) - 1.0f);
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 0, 1);
    sub_DllSangoZukan_00000328(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), 0, sub_DllSangoZukan_00000850(M2C_FIELD(arg0, s32 *, 0x38), 0));
    sub_DllSangoZukan_00014094(arg0);
    *temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x678) + 1);
block_18:
    sub_DllSangoZukan_00000338(2, 0);
    *temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x678) + 1);
block_19:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x660) <= 3) {
        goto block_11;
    }
    goto block_10;
block_21:
    if (M2C_FIELD(temp_r0, u8 *, 0x55) == 0) {
        goto block_29;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x678);
    if (!(temp_r1_2 == 0)) {
        if (temp_r1_2 == 1) {
            goto block_28;
        }
        if (temp_r1_2 != 2) {
            goto block_11;
        }
if (sub_DllSangoZukan_00000300() == 0) {
            goto block_10;
        }
        return;
    }
    sub_DllSangoZukan_000199CC(M2C_FIELD(temp_r0, s32 *, 0x40), 2);
    sub_DllSangoZukan_000197CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40), 0);
    sub_DllSangoZukan_0001E2C8(arg0);
    *temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x678) + 1);
    return;
block_28:
    sub_DllSangoZukan_00000338(2, 8);
    *temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x678) + 1);
    return;
block_29:
    if (!(M2C_FIELD(temp_r0, u8 *, 0x54) == 0)) {
        sub_DllSangoZukan_00022418(arg0);
        return;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x678);
    if (!(temp_r1_3 == 0)) {
        switch (temp_r1_3) {
        case 1:
            goto block_28;
        case 2:
            break;
        default:
            goto block_11;
        }
        if (sub_DllSangoZukan_00000300() == 0) {
            goto block_11;
        }
if ((s32) M2C_FIELD(arg0, s32 *, 0x660) <= 3) {
            goto block_11;
        }
        goto block_10;
    }
    sub_DllSangoZukan_000199CC(M2C_FIELD(temp_r0, s32 *, 0x40), 2);
    sub_DllSangoZukan_000197CC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40), 0);
    sub_DllSangoZukan_00013F70(arg0);
    *temp_r5 = (s32) (M2C_FIELD(arg0, s32 *, 0x678) + 1);
    return;
}
