//@flags: fpreg
//! DllPssConfig:0x00000C70 sub_DllPssConfig_00000C70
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


extern "C" s32 sub_DllPssConfig_000002D8(s32, int);
extern "C" s32 sub_DllPssConfig_000002E0(...);
extern "C" s32 sub_DllPssConfig_000002E8(u32 a, u32 b, u32 c);



extern s32 data_DllPssConfig_00002000;
extern s32 data_DllPssConfig_00002140;

extern "C" void sub_DllPssConfig_00000C70(s32 arg0) {
    
    
    
    
    
    
    
    
    
    s32 sp8 = sub_DllPssConfig_000002D8(arg0, 0);
    s32 var_r6 = 0;
    s32 var_r7 = 0;
    s32 var_r8 = 0;
    s32 var_sb = 0;
    s32 var_sl = 0;
    u32 var_r4 = 0;
    do {
        s32 temp_r5 = M2C_FIELD(((s32 *)((u8 *)(&data_DllPssConfig_00002000) + (var_r4 * 0x1C))), s32 *, 0);
        s32 a_72 = temp_r5;
        var_r6 += sub_DllPssConfig_000002E0(sp8, var_r4 + 6, 3, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllPssConfig_00002140) + (var_r4 * 4))), s32 *, 0), a_72);
        var_r7 += sub_DllPssConfig_000002E0(sp8, var_r4 + 0x10, 1, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllPssConfig_00002140) + (var_r4 * 4))), s32 *, 0), temp_r5);
        var_r8 += sub_DllPssConfig_000002E0(sp8, var_r4 + 0x1A, 4, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllPssConfig_00002140) + (var_r4 * 4))), s32 *, 0), temp_r5);
        var_sb += sub_DllPssConfig_000002E0(sp8, var_r4 + 0x24, 0, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllPssConfig_00002140) + (var_r4 * 4))), s32 *, 0), temp_r5);
        s32 temp_r0 = sub_DllPssConfig_000002E0(sp8, var_r4 + 0x2E, 2, 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllPssConfig_00002140) + (var_r4 * 4))), s32 *, 0), temp_r5);
        var_r4 += 1;
        var_sl += temp_r0;
    } while (var_r4 < 0xAU);
    if ((var_r6 == 0xA) && (var_r7 == 0xA)) {
        if ((var_r8 == 0xA) && (var_sb == 0xA) && (var_sl == 0xA)) {
            return;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        sub_DllPssConfig_000002E8(0, 0, 0);
        return;
    }
    sub_DllPssConfig_000002E8(0, 0, 0);
}
