//@flags: O2
//! DllUSSecretBase:0x00008290 sub_DllUSSecretBase_00008290
#include "types.h"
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


extern "C" s32 sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);

//! DllUSSecretBase:0x00008290 sub_DllUSSecretBase_00008290
extern "C" void sub_DllUSSecretBase_00008290(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8*arg0_c = arg0;
    s32 arg4_c27;
    s32 arg3_c = arg3;
    arg4_c27 = arg4;
    s32 arg4_c = arg4_c27;
    s32 (*temp_r2)(u8 **, f32);
    s32 (*var_r2)(u8 **, u32, f32);
    f32 var_s0;
    s32 temp_r0;
    u32 var_r5;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    if (!(M2C_FIELD(arg0, u8 ***, 0x44) == 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
        if (temp_r0 == 0) {
            goto block_3;
        }
        goto block_4;
    }
block_3:
    goto block_7;
block_4:
    s32 row_base = temp_r0 + (arg1 * 0xC);
    var_r5 = 0;
loop_5:
    M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x44)), s32 (**)(u8 **, s32, s32, s32, u32, s32, s32), 0x108)((M2C_FIELD(arg0, u8 ***, 0x44)), M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD((temp_r0 + (arg1 * 0xC) + (var_r5 * 4)), s32 *, 0), 0, var_r5, -2, 1);
    temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x44);
    M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, u32), 0x100)(temp_r0_3, arg2, var_r5);
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x44);
    temp_r2 = M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, f32), 0xD4);
    if (arg3_c == 0) {
        goto block_8;
    }
    temp_r2(temp_r0_4, -1.0f);
    temp_r0_5 = M2C_FIELD(arg0_c, u8 ***, 0x44);
    u8 * * temp_r0_5_t47 = temp_r0_5;
    var_s0 = M2C_FIELD(*temp_r0_5_t47, f32 (**)(u8 **, u32), 0xE8)(temp_r0_5_t47, var_r5);
    var_r2 = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u32, f32), 0xCC);
    goto block_9;
block_7:
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return;
block_8:
    temp_r2(temp_r0_4, 1.0f);
    var_r2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x44), s32 (**)(u8 **, u32, f32), 0xCC);
    var_s0 = 0.0f;
block_9:
    var_r2(M2C_FIELD(arg0_c, u8 ***, 0x44), var_r5, var_s0);
    if (!(arg4_c == 0)) {
        temp_r0_6 = M2C_FIELD(arg0_c, u8 ***, 0x44);
        M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_6, var_r5, 0.0f);
    }
    var_r5 += 1;
    if (var_r5 < 3U) {
        goto loop_5;
    }
    return;
}
