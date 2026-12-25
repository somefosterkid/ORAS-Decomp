//! DllField:0x00099F48 sub_DllField_00099F48
#include "types.h"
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


extern "C" u8 *sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_00000BE8(s32);
extern "C" s32 sub_DllField_00004960(s32);
extern "C" s32 sub_DllField_0007AFD8(s32, s8);
extern "C" s32 sub_DllField_0007AFE0(s32, f32);
extern "C" s32 sub_DllField_0007B018(s32, f32);
extern "C" f32 sub_DllField_0007B02C(s32);
extern "C" s32 sub_DllField_0008AE0C(s32, u8, int, int);
extern "C" s32 sub_DllField_0008AED4(u8 *, int);
extern "C" s32 sub_DllField_0009A194(s32);










extern "C" void sub_DllField_00099F48(u8 *arg0) {
    f32 temp_s17;
    f32 temp_s17_2;
    f32 temp_s17_3;
    f32 var_s16;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_sl;
    u8 var_r5;
    u8 var_r6;
    u8 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 kept = 0U;
temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x164);
    temp_sl = M2C_FIELD(temp_r0, s32 *, 0xC);
    if (!(M2C_FIELD(temp_r0, u8 *, 0x24) != 0xB)) {
        if (M2C_FIELD(temp_r0, u8 *, 0x694) != 0) {
            return;
        }
    } else {
block_3:
        return;
    }
    var_s16 = 40.0f;
    var_r7 = 0x0;
    var_r5 = 0x8D;
    var_r6 = 0x91;
    if (!(M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            goto block_7;
        }
    } else {
block_7:
        goto block_17;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_r0_2 == 1)) {
        if (temp_r0_2 == 2) {
            goto block_14;
        }
        if (temp_r0_2 == 3) {
            goto block_15;
        }
        if (temp_r0_2 == 4) {
            goto block_16;
        }
    } else {
        var_r5 = 0x78;
        var_r6 = 0x79;
        var_r7 = 0x7A;
        var_s16 = 0.0f;
        goto block_17;
block_14:
        var_r5 = 0x8A;
        var_r6 = 0x8E;
        var_r7 = 0x92;
        var_s16 = 10.0f;
        goto block_17;
block_15:
        var_r5 = 0x8B;
        var_r6 = 0x8F;
        var_r7 = 0x93;
        var_s16 = 20.0f;
        goto block_17;
block_16:
        var_s16 = 30.0f;
        var_r5 = 0x8C;
        var_r6 = 0x90;
        var_r7 = 0x94;
    }
block_17:
    M2C_FIELD(arg0, u8 *, 0x1D) =  kept;
    if (sub_DllField_00004960(temp_sl) != 0) {
        temp_r0_3 = sub_DllField_00000BD0(temp_sl);
        if (temp_r0_3 == 0) {
            return;
        }
        temp_r0_4 = sub_DllField_0008AED4(temp_r0_3, 0);
        if (temp_r0_4 == 0) {
            return;
        }
        temp_r0_5 = sub_DllField_00000BE8(temp_sl);
        if (temp_r0_5 == 0xEC) {
            goto block_27;
        }
        if (!(temp_r0_5 == 0xED)) {
            if (temp_r0_5 == 0xEF) {
                goto block_24;
            }
        } else {
block_24:
            goto block_28;
        }
        if (temp_r0_5 != 0xEE) {
            if (sub_DllField_0009A194(temp_r0_5) == 0) {
                return;
            }
block_27:
            temp_s17 = sub_DllField_0007B02C(temp_r0_4);
            sub_DllField_0008AE0C((u8)temp_r0_4, var_r5, 0, 1);
            sub_DllField_0007B018(temp_r0_4, temp_s17);
            sub_DllField_0007AFE0(temp_r0_4, var_s16);
            sub_DllField_0007AFD8(temp_r0_4, M2C_FIELD(arg0, s8 *, 0x1E));
            return;
block_28:
            temp_s17_2 = sub_DllField_0007B02C(temp_r0_4);
            sub_DllField_0008AE0C((u8)temp_r0_4, var_r6, 0, 1);
            sub_DllField_0007B018(temp_r0_4, temp_s17_2);
            sub_DllField_0007AFE0(temp_r0_4, var_s16);
            sub_DllField_0007AFD8(temp_r0_4, M2C_FIELD(arg0, s8 *, 0x1E));
            return;
        }
        temp_s17_3 = sub_DllField_0007B02C(temp_r0_4);
        sub_DllField_0008AE0C((u8)temp_r0_4, var_r7, 0, 1);
        sub_DllField_0007B018(temp_r0_4, temp_s17_3);
        sub_DllField_0007AFE0(temp_r0_4, var_s16);
        sub_DllField_0007AFD8(temp_r0_4, M2C_FIELD(arg0, s8 *, 0x1E));
        return;
    }
block_30:
    return;
}
