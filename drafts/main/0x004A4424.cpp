//! 0x004A4424 sub_main_004A4424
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


extern "C" s32 sub_main_00499080(u8 *, s16, int, int, int, s32);
extern "C" s32 sub_main_004A178C(u8 *, s32, s32, s32, int);
extern "C" s32 sub_main_004A210C(u8 *, s32, s32, s16, int, s32, s32, s32);



typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_004A4358;
//! 0x004A4424 sub_main_004A4424
extern "C" void sub_main_004A4424(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_r1;
    s16 var_r5;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r4;
    u8 *temp_r0;
    u8 * arg0_l = arg0;
    s32 arg3_l = arg3;
    temp_r1 = M2C_FIELD(arg0_l, s16 *, 0x142A);
    temp_r0 = M2C_FIELD(arg0_l, u8 **, 8);
    if (temp_r1 == -1) {
        return;
    } else {
        var_r5 = -1;
        if (!((s32) temp_r1 < 0)) {
            if (M2C_FIELD(temp_r0, s32 *, 0x10) != 0) {
                if ((M2C_FIELD(temp_r0, s32 *, 0x14)) != 0) {
                    {
                        s16 rc = M2C_FIELD(((M2C_FIELD(temp_r0, s32 *, 0x14)) + ((temp_r1 * 6) + 2)), s16 *, 0);
                        var_r5 = rc;
                    }
                }
            }
        }
        if (!(M2C_FIELD(arg0_l, u8 *, 4) != 1)) {
            if (arg3_l == 1 || arg3_l != 2) {
                if (arg3_l != 1) {
                } else {
                    s16 arg4_1 = var_r5;
                    var_r0 = sub_main_00499080(temp_r0, arg4_1, -1, -1, -1, 4);
                    var_r4 = var_r0;
                    goto block_11;
                }
            } else {
                s16 a_56 = var_r5;
                var_r0 = sub_main_00499080(temp_r0, a_56, -1, -1, -1, 5);
                var_r4 = var_r0;
                goto block_11;
            }
        }
        var_r0 = sub_main_00499080(temp_r0, var_r5, -1, -1, -1, -3);
        var_r4 = var_r0;
block_11:
        ;
        if (var_r4 == -1) {
            return;
        }
        sub_main_004A178C(arg0_l, arg1, arg2, var_r0, 7);
        s32 a_36 = var_r0;
        sub_main_004A210C(arg0_l,arg1,arg2,var_r5,0xffffffff,a_36,7,7);
        return;
    }
}
