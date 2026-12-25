//@flags: fpreg
//! DllTradelist:0x000027FC sub_DllTradelist_000027FC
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


extern "C" u8 **sub_DllTradelist_00000230(s32, u32);
extern "C" s16 sub_DllTradelist_00000340(u8 **, int);
extern "C" u16 sub_DllTradelist_00000348(...);
extern "C" u8 **sub_DllTradelist_00000380(int, s32, int);
extern "C" u8 **sub_DllTradelist_00000388(u8 **, s32);
extern "C" s32 sub_DllTradelist_00000390(...);
extern "C" s32 sub_DllTradelist_00000398(u8 **);
extern "C" s32 sub_DllTradelist_000003A0(...);
extern "C" s16 sub_DllTradelist_000003A8(int);
extern "C" s32 sub_DllTradelist_000003B0(u8 **, s32);
extern "C" u32 sub_DllTradelist_000003B8(s32);
extern "C" s32 sub_DllTradelist_000038F4(u8 *);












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
extern int data_0000273C;
extern "C" s32 sub_DllTradelist_000027FC(u8 *arg0) {
    s32 var_r0;
    u16 temp_r0;
  undefined2 uVar1;

    if (M2C_FIELD(arg0, u16 *, 0x289C) == 0) {
        u32 var_r7;
        s32 var_r3;
        var_r3 = 0;
        do {
            u8 *temp_r1;
            s32 var_r2;
            s32 var_ip;
            var_ip = 0;
            var_r2 = 0x1E;
loop_17:
            var_r2 -= 1;
            temp_r1 = arg0 + (var_r3 * 0x12C) + (var_ip * 0xA);
            var_ip += 1;
            M2C_FIELD(temp_r1, s16 *, 0x18) = 0;
            M2C_FIELD(temp_r1, s16 *, 0x1C) = 0;
            M2C_FIELD(temp_r1, s16 *, 0x1A) = 0;
            M2C_FIELD(temp_r1, s8 *, 0x1E) = 0;
            M2C_FIELD(temp_r1, s8 *, 0x20) = 1;
            M2C_FIELD(temp_r1, s8 *, 0x21) = 0;
            if (var_r2 != 0) {
                goto loop_17;
            }
            var_r3 += 1;
        } while (var_r3 < 0x20);
        var_r7 = 0;
        if (sub_DllTradelist_000003B8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x18)) > 0U) {
            do {
                u8 *temp_r6;
                u8 **temp_r8;
                temp_r8 = sub_DllTradelist_00000230(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x18), var_r7);
        uVar1 = sub_DllTradelist_00000348();
                M2C_FIELD(temp_r6, s16 *, 0x1C) = sub_DllTradelist_00000340(temp_r8, 2);
                M2C_FIELD(temp_r6, s8 *, 0x1E) = 1;
                sub_DllTradelist_000003A0(M2C_FIELD(temp_r6, u16 *, 0x18), 0);
                M2C_FIELD(temp_r6, s16 *, 0x1A) = sub_DllTradelist_000003A8(0x21);
                var_r7 += 1;
            } while (sub_DllTradelist_000003B8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x18)) > var_r7);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2730), s8 *, 0xB4A) = 1;
    } else {
        u8 *temp_r6_2;
        u8 **var_r0_2;
        u32 var_r7_2;
        temp_r6_2 = arg0 + 0x2400;
        var_r0_2 = sub_DllTradelist_00000380(0x10, M2C_FIELD(temp_r6_2, s32 *, 0x33C), 1);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllTradelist_00000388(var_r0_2, M2C_FIELD(temp_r6_2, s32 *, 0x33C));
        }
        var_r7_2 = 0;
        do {
            u8 *temp_r1_2;
            s32 temp_sb;
            s32 temp_r6_3;
            sub_DllTradelist_00000390(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10), var_r0_2, M2C_FIELD(arg0, u16 *, 0x289C) - 1, var_r7_2);
            temp_sb = sub_DllTradelist_00000398(var_r0_2);
            temp_r6_3 = var_r7_2 * 5;
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x289C) * 0x12C) + (var_r7_2 * 0xA)), u16 *, 0x18) = sub_DllTradelist_00000348(var_r0_2);
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x289C) * 0x12C) + (var_r7_2 * 0xA)), s16 *, 0x1C) = sub_DllTradelist_00000340(var_r0_2, 2);
            sub_DllTradelist_000003A0(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x289C) * 0x12C) + (var_r7_2 * 0xA)), u16 *, 0x18), 0);
            M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0x289C) * 0x12C) + (var_r7_2 * 0xA)), s16 *, 0x1A) = sub_DllTradelist_000003A8(0x21);
            sub_DllTradelist_000003B0(var_r0_2, temp_sb);
            var_r7_2 += 1;
            temp_r1_2 = arg0 + (M2C_FIELD(arg0, u16 *, 0x289C) * 0x12C) + (temp_r6_3 * 2);
            if (M2C_FIELD(temp_r1_2, u16 *, 0x18) != 0) {
                M2C_FIELD(temp_r1_2, s8 *, 0x1E) = 1;
            }
        } while (var_r7_2 < 0x1EU);
        if (var_r0_2 != 0) {
            M2C_FIELD(*var_r0_2, s32 (**)(u8 **), 8)(var_r0_2);
        }
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x289C) + 1;
    M2C_FIELD(arg0, u16 *, 0x289C) = temp_r0;
    if (temp_r0 != 0x20) {
        var_r0 = 0xE;
    } else {
        sub_DllTradelist_000038F4(arg0);
        var_r0 = 0xF;
    }
    return var_r0;
}
