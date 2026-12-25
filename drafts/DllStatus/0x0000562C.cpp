//@flags: fpreg
//! DllStatus:0x0000562C sub_DllStatus_0000562C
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


extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_000005D8(...);
extern "C" s32 sub_DllStatus_000005E0(...);
extern "C" s32 sub_DllStatus_000005E8(s32, s32);
extern "C" s32 sub_DllStatus_000005F0(s32, int);
extern "C" s32 sub_DllStatus_000005F8(s32);
extern "C" s32 sub_DllStatus_00008440(void *, s32, s32, int, int, u32);
extern s32 data_DllStatus_000107CC;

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
extern u8 data_000057A4[];
//! DllStatus:0x0000562C sub_DllStatus_0000562C
extern "C" void sub_DllStatus_0000562C(void *arg0, s32 arg1) {
    s32 sp8;
    s32 spC;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r6;
    u8 *temp_sb;
    u32 var_r4;
    u32 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    temp_r0 = sub_DllStatus_00000200(arg0, 0);
    sp8 = temp_r0;
    spC = sub_DllStatus_000005F8(temp_r0);
    temp_sb = (u8 *)((s32 *)((u8 *)(&data_DllStatus_000107CC) - 0x398));
    var_r4 = 0;
    var_r5 = 0;
    do {
        temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_000107CC) + (var_r5 * 4))), s32 *, 0);
        if (temp_r6 == 0x25) {
            temp_r0_3 = sub_DllStatus_000005F0(arg1, 0);
            if (temp_r0_3 != 0) {
                sub_DllStatus_000005E0(((u8 *)arg0) + 0x14, sp8, M2C_FIELD((temp_sb + (var_r4 * 8)), s32 *, 0));
                sub_DllStatus_00008440(arg0, M2C_FIELD(&sp8, s32 *, 0), M2C_FIELD(&sp8, s32 *, 4), 0x25, temp_r0_3, var_r4);
                temp_r0_4 = ((u8 *)arg0) + (var_r4 * 4);
                var_r4 += 1;
                M2C_FIELD(temp_r0_4, s32 *, 0xFC) = temp_r6;
            }
        } else if (temp_r6 == 0x26) {
            temp_r0_5 = sub_DllStatus_000005F0(arg1, 1);
            if (temp_r0_5 != 0) {
                sub_DllStatus_000005E0(((u8 *)arg0) + 0x14, sp8, M2C_FIELD((temp_sb + (var_r4 * 8)), s32 *, 0));
                sub_DllStatus_00008440(arg0, M2C_FIELD(&sp8, s32 *, 0), M2C_FIELD(&sp8, s32 *, 4), 0x26, temp_r0_5, var_r4);
                temp_r0_6 = ((u8 *)arg0) + (var_r4 * 4);
                var_r4 += 1;
                M2C_FIELD(temp_r0_6, s32 *, 0xFC) = temp_r6;
            }
        } else if (!(sub_DllStatus_000005E8(arg1, temp_r6) == 0)) {
            sub_DllStatus_000005E0(((u8 *)arg0) + 0x14, sp8, M2C_FIELD((temp_sb + (var_r4 * 8)), s32 *, 0));
            sub_DllStatus_00008440(arg0, M2C_FIELD(&sp8, s32 *, 0), M2C_FIELD(&sp8, s32 *, 4), temp_r6, 1, var_r4);
            temp_r0_2 = ((u8 *)arg0) + (var_r4 * 4);
            var_r4 += 1;
            M2C_FIELD(temp_r0_2, s32 *, 0xFC) = temp_r6;
        }
        var_r5 += 1;
    } while (var_r5 < 0x2EU);
    if (!(var_r4 >= 0x2EU)) {
        do {
            sub_DllStatus_000005D8(((u8 *)arg0) + 0x14, sp8, M2C_FIELD((temp_sb + (var_r4 * 8)), s32 *, 0));
            var_r4 += 1;
        } while (var_r4 < 0x2EU);
    }
}
