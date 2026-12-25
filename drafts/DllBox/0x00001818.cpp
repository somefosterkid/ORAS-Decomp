//! DllBox:0x00001818 sub_DllBox_00001818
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


extern "C" s32 sub_DllBox_000001B8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBox_000120E0(...);
extern "C" s32 sub_DllBox_00012154(...);
extern "C" s32 sub_DllBox_00012230(u8 *, u16);
extern "C" s32 sub_DllBox_00012938(u8 *, int);
extern "C" s16 sub_DllBox_0001860C(...);






extern "C" void sub_DllBox_00001818(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    s32 temp_sl;
    u8 *temp_sb;
    u32 var_r4;
    u32 var_r5;
    u8 temp_fp;
    u8 temp_r6;
    u8 temp_r8;
    u8 var_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    s32 var_r7;
    temp_r0 = arg0 + 4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
    M2C_FIELD(temp_r4, s16 *, 0x524) = sub_DllBox_0001860C(M2C_FIELD(temp_r4, u8 **, 0), temp_r4 + 0x400 + 0x104, arg2, M2C_FIELD(temp_r0, s16 *, 0x20), M2C_FIELD(temp_r4, s32 *, 0x520), temp_r4 + 8, (s32) M2C_FIELD(temp_r4, u16 *, 0x526), arg1_c, (u8 *) (temp_r0 + 4), (s32) M2C_FIELD(temp_r0, s32 *, 0x34), (u8 *) (temp_r0 + 0x28));
    var_r1 = M2C_FIELD(temp_r4, u8 *, 0x4FD);
    temp_sb = M2C_FIELD(temp_r4, u8 **, 0);
    temp_r8 = M2C_FIELD(temp_r4, u8 *, 0x4FC);
    temp_r0_2 = temp_r4 + 8;
    if (var_r1 != 0xFF && var_r1 != 0xFE) {
        if (var_r1 == 0xFD) {
        var_r1 = 0xFF;
        }
        if (var_r1 == arg2) {
            temp_r6 = M2C_FIELD(temp_r0_2, u8 *, 0x4F6);
            temp_fp = M2C_FIELD(temp_r0_2, u8 *, 0x4F7);
            if (var_r1 != 0xFF) {
                var_r7 = 6;
            } else {
                var_r7 = 2;
            }
            temp_sl = sub_DllBox_00012938(temp_r0_2, 0);
            var_r5 = 0;
            while (var_r5 < (u32) temp_fp) {
                var_r4 = 0;
                while (var_r4 < (u32) temp_r6) {
                    sub_DllBox_000001B8(M2C_FIELD(temp_sb, void **, 4), 2, M2C_FIELD((temp_sl + (((var_r5 * var_r7) + (temp_r8 + var_r4)) * 8)), s32 *, 0), 0);
                    var_r4 += 1;
                }
                var_r5 += 1;
            }
        }
    }
    sub_DllBox_00012230(arg0, M2C_FIELD((temp_r4 + 0x500), u16 *, 0x26));
    sub_DllBox_00012154(arg0, M2C_FIELD((temp_r4 + 0x500), u16 *, 0x26) ^ 1);
    sub_DllBox_000120E0(arg0, M2C_FIELD((temp_r4 + 0x500), u16 *, 0x26) ^ 1);
    M2C_FIELD((temp_r4 + 0x500), u16 *, 0x26) = (u16) (M2C_FIELD((temp_r4 + 0x500), u16 *, 0x26) ^ 1);
}
