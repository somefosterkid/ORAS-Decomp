//@flags: fpreg
//! 0x0039B5C4 sub_main_0039B5C4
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


extern "C" s32 sub_main_001452B4(u8 *, s32);
extern "C" s32 sub_main_0031DEB4(u8 *, s32, s32);
extern "C" s32 sub_main_00396D84(u8 *, u8 *, s32, u16, s32);
extern "C" s32 sub_main_004BC860(u8 *, s32);
extern "C" s32 sub_main_004BC8C4(u8 *, s32, u8 *, s32);





//! 0x0039B5C4 sub_main_0039B5C4
extern "C" void sub_main_0039B5C4(u8 *arg0, u8 *arg1, s32 arg2, u8 *arg3, s32 arg5) {
    s32 temp_r1;
    u8* arg1_c55;
    s32 arg2_s2 = arg2;
    s32 arg2_s = arg2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r0;
    u8 temp_r3;
    u16 temp_r7;
    u8 *var_r4;
    u16 temp_sb_2;
    u8 *var_r4_2;
    temp_r4 = M2C_FIELD(&arg5, s32 *, 0);
    temp_sb = M2C_FIELD(&arg5, s32 *, 4);
    arg1_c55 = arg1;
    temp_sl = M2C_FIELD(&arg5, s32 *, 8);
    u8 * arg0_in = arg0;
    if (M2C_FIELD(arg0_in, s32 *, 0x28) != 0) {
        s32 a_42 = temp_r4;
        sub_main_001452B4(arg0_in + 0xB4, a_42);
        if (temp_sl != 0) {
            s32 temp_sb_in = temp_sb;
            u8 *arg0_38 = arg0_in + 0x38;
            if (M2C_FIELD(arg0_38, u8 *, 0x0) & 1) {
                sub_main_0031DEB4(arg0_38, temp_r4, temp_sb_in);
            }
        }
        var_r4 = M2C_FIELD(arg0_in, u8 **, 0x144);
        temp_sb_2 = M2C_FIELD(arg3, u16 *, 0);
        if (var_r4 != 0) {
            do {
                M2C_FIELD(M2C_FIELD(var_r4, u8 **, 0), s32 (**)(u8 *, u8 *, u16, u8 *, s32), 8)(var_r4, arg0_in, temp_sb_2, arg1, arg2_s2);
                var_r4 = M2C_FIELD(var_r4, u8 **, 4);
            } while (var_r4 != 0);
        }
        temp_r3 = M2C_FIELD(arg3, u16 *, 0);
        temp_r4_2 = M2C_FIELD(arg0_in, s32 *, 0x70) + (temp_r3 * 0x58);
        if (M2C_FIELD(arg0_in, s32 *, 0x150) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        sub_main_00396D84(arg0_in, arg1_c55, arg2_s, temp_r3, var_r0);
        temp_r1 = M2C_FIELD(arg1_c55, s32 *, 0x20);
        if (*M2C_FIELD(arg3, u8 **, 0x2C) & 2) {
            sub_main_004BC8C4(arg3, temp_r1, arg0_in + 0x38, temp_r4_2 + 0x20);
        } else {
            sub_main_004BC860(arg3, temp_r1);
        }
        var_r4_2 = M2C_FIELD(arg0_in, u8 **, 0x148);
        temp_r7 = M2C_FIELD(arg3, u16 *, 0);
        if (var_r4_2 != 0) {
            do {
                M2C_FIELD(M2C_FIELD(var_r4_2, u8 **, 0), s32 (**)(u8 *, u8 *, u16, u8 *, s32), 8)(var_r4_2, arg0_in, temp_r7, arg1_c55, arg2_s);
                var_r4_2 = M2C_FIELD(var_r4_2, u8 **, 4);
            } while (var_r4_2 != 0);
        }
    }
}
