//@flags: fpregNoai
//! DllBattle:0x0008603C sub_DllBattle_0008603C
#include "types.h"
#include "InlineCopy.h"

// kept for its caller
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllBattle_00000490(...);
extern "C" s32 sub_DllBattle_00000AA0(s32, int, int);
extern "C" s32 sub_DllBattle_00001938(s32);
extern "C" f32 sub_DllBattle_00062E60(u8 *);




extern "C" void sub_DllBattle_00062D88(u8 *arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r2)(u8 *, s32);
    f32 temp_s0;
    u8 *temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0xC0) | arg1) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 0;
        sub_DllBattle_00000AA0(M2C_FIELD(arg0, s32 *, 0x164), 0, 1);
        temp_r0 = M2C_FIELD(arg0, u8 **, 0);
        if (arg2 != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, f32), 0x100)(arg0, (f32) sub_DllBattle_00000490((u32) M2C_FIELD(temp_r0, f32 (**)(u8 *), 0x108)(arg0)));
        } else {
            M2C_FIELD(temp_r0, s32 (**)(u8 *, f32), 0x100)(arg0, 0.0f);
        }
    }
    temp_s0 = sub_DllBattle_00062E60(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x190) == 1 && temp_s0 == 1.0f && M2C_FIELD(arg0, u8 *, 0x17E) == 0) {
        temp_r2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0xDC);
        temp_r2(arg0, 0);
    } else {
        temp_r2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32), 0xDC);
        temp_r2(arg0, 1);
        sub_DllBattle_00001938(M2C_FIELD(arg0, s32 *, 0x164));
    }
}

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


extern "C" s32 sub_DllBattle_00000578(void *cursor, void *out, s32 advance);
extern "C" s32 sub_DllBattle_0005BA64(u8 *, int);
extern "C" u8 *sub_DllBattle_00074614(...);
extern "C" s32 sub_DllBattle_0007466C(u8 *, s32, s32, int);





extern s32 data_DllBattle_0008625C;

static __forceinline s32 Step1(u8 *arg1, u16 temp_r0_2_c, s32 &var_r2, u8 *temp_r0) {
    s32 temp_r0_3;
    if (!((s32) (M2C_FIELD(((M2C_FIELD(arg1, s32 *, 0x854)) + (M2C_FIELD(temp_r0, u16 *, 0x170) * 2)), u16 *, 0) - var_r2) <= (s32) temp_r0_2_c)) {
                var_r2 += temp_r0_2_c;
            }
            temp_r0_3 = M2C_FIELD(arg1, s32 *, 0x858);
    return temp_r0_3;
}
extern "C" void sub_DllBattle_0008603C(void *arg0, u8 *arg1) {
    u8 * arg1_self = arg1;
    s32 sp0;
    s32 sp4;
    s32 sp8[6];
    u32 temp_r0_3;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r7;
    u16 temp_r0_2;
    u16 temp_r0_2_c;
    u16 temp_r2_2;
    s32 var_r2;
    u8 temp_r0_4;
    u8 temp_r0_5;
    u8 *temp_r0;
    sub_DllBattle_00000578(arg0, &sp0, 1);
    sub_DllBattle_00000578(arg0, &sp4, 1);
    var_r7 = 1;
    if (!(sp0 == 1)) {
        var_r4 = 0;
    } else {
        goto block_16;
    }
block_3:
loop_4:
    s32 var_r4_in = var_r4;
    temp_r0 = sub_DllBattle_00074614(arg1_self, sub_DllBattle_0007466C(arg1_self, sp0, var_r4_in, 0));
    s32 h0 = 0;
    if (temp_r0 != 0) {
        if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r0) == 0) {
            goto block_28;
        }
        if (sp4 == 0) {
            goto block_18;
        }
        if (!(sp4 < 0x1E)) {
            temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 0x172);
            temp_r0_2_c = temp_r0_2;
            s32 h3 = M2C_FIELD(temp_r0, u16 *, 0x170);
            var_r2 = M2C_FIELD(((M2C_FIELD(arg1_self, s32 *, 0x854)) + ((h3 * 2) - 2)), u16 *, 0);
            temp_r0_3 = Step1(arg1, temp_r0_2_c, var_r2, temp_r0);
            temp_r2_2 = M2C_FIELD((temp_r0_3 + ((var_r2 * 0x12) + 0xE)), u16 *, 0);
            u8 * h2 = arg1_self + 0x400 + 0x344;
            u16 h5 = M2C_FIELD((h2), u16 *, 2);
            if (!(temp_r2_2 == 0)) {
                if (temp_r2_2 != h5) {
                    goto block_13;
                }
                var_r1 = (var_r2 * 0x12) + 0x10;
            } else {
block_13:
                var_r1 = (sp4 - 0x1E) + (var_r2 * 0x12);
            }
            temp_r0_4 = M2C_FIELD((temp_r0_3 + var_r1), u8 *, 0);
            u8 h1 = temp_r0_4;
            if (h1 == 0xA) {
                goto block_28;
            }
            s32 h4 = temp_r0_4 + 8;
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, u8, s32), 0xF8)(temp_r0, (u8) (h4), 1);
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r0, 0);
            M2C_FIELD(temp_r0, s32 *, 0xC4) = 0x13;
            goto block_28;
block_16:
            var_r7 = sub_DllBattle_0005BA64(arg1_self, 0);
            var_r4 = 0;
            if ((s32)((s64) var_r7) > (s32)0) {
                goto block_3;
            }
            return;
block_18:
            sub_DllBattle_00062D88(temp_r0, 0, 1);
            goto block_28;
        }
        CopyBlockTo<s32, 6>((s32 *) &sp8[0], (const s32 *) &M2C_FIELD(&data_DllBattle_0008625C, s32 *, 0x0));
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, u8, s32), 0xF8)(temp_r0, M2C_FIELD(((u8 *)&sp8[0] + sp4), u8 *, h0), 1);
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r0, 0);
        temp_r0_5 = M2C_FIELD(((u8 *)&sp8[0] + sp4), u8 *, 0);
        if (!(temp_r0_5 != 3)) {
            var_r0 = 4;
        } else {
            if (temp_r0_5 == 0x11) {
                goto block_28;
            }
            if (temp_r0_5 != 0x10) {
                goto block_27;
            }
            if (!(var_r7 <= 1)) {
                var_r0 = 0;
                goto block_26;
            }
            goto block_27;
        }
block_26:
        M2C_FIELD(temp_r0, s32 *, 0xC4) = var_r0;
        goto block_28;
block_27:
        M2C_FIELD(temp_r0, s32 *, 0xC4) = 0x13;
    }
block_28:
    var_r4 += 1;
    if (var_r4 < var_r7) {
        goto loop_4;
    }
    return;
}
