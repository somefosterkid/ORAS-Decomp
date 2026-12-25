//! 0x00324654 sub_main_00324654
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


extern "C" s32 sub_00145334(void* dst, const void* src, u32 size);
extern "C" s32 sub_main_004B2CAC(...);


extern s32 data_0062C284;
extern s32 data_0062C344;

extern "C" u8 *sub_main_00324654(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    u8 *temp_r6;
    u8 *var_r4;
    var_r4 = arg1;
    {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        temp_r1 = M2C_FIELD(arg2, s32 *, 0x28);
        sp0 = temp_r1;
        temp_r0 = M2C_FIELD(arg2, s32 *, 0x14);
        sp4 = temp_r0;
        temp_r2 = M2C_FIELD(arg2, s32 *, 0x10);
        sp8 = temp_r2;
        if (M2C_FIELD(arg0, u8 *, 0x6A2) != 2) {
            temp_r6 = (u8 *)((s32 *)((u8 *)(&data_0062C284) + 0xD0));
            M2C_FIELD(&data_0062C284, s32 *, 0xD0) = temp_r1;
            M2C_FIELD(temp_r6, s32 *, 0x18) = temp_r0;
            M2C_FIELD((temp_r6 + 0x18), s32 *, 8) = temp_r2;
            sub_00145334(var_r4, &data_0062C344, 0x58);
            var_r4 += 0x58;
        } else {
            if (sub_main_004B2CAC((s32 *)((u8 *)(&data_0062C344) + 0x10)) != sub_main_004B2CAC(&sp0) || sub_main_004B2CAC((s32 *)((u8 *)(&data_0062C344) + 0x28)) != sub_main_004B2CAC(&sp4) || sub_main_004B2CAC((s32 *)((u8 *)(&data_0062C344) + 0x30)) != sub_main_004B2CAC(&sp8)) {
                M2C_FIELD(&data_0062C284, s32 *, 0xD0) = sp0;
                M2C_FIELD(&data_0062C284, s32 *, 0xE8) = sp4;
                M2C_FIELD(&data_0062C284, s32 *, 0xF0) = sp8;
                M2C_FIELD(var_r4, s32 *, 0) = sp0;
                M2C_FIELD(var_r4, s32 *, 4) = 0xF00DB;
                M2C_FIELD(var_r4, s32 *, 8) = (s32) M2C_FIELD(&data_0062C344, s32 *, 0x28);
                s32 const &c0 = 0xF00F3;
                M2C_FIELD((var_r4 + 8), s32 *, 4) = c0;
                M2C_FIELD(((var_r4 + 8) + 4), s32 *, 4) = (s32) M2C_FIELD(&data_0062C344, s32 *, 0x30);
                s32 const &c1 = 0xF00FD; M2C_FIELD(((u8 *) (((var_r4 + 8) + 4) + 4)), s32 *, 4) = c1;
                var_r4 = ((u8 *) (((var_r4 + 8) + 4) + 4)) + 4 + 4;
            }
        }
    }
    return var_r4;
}
