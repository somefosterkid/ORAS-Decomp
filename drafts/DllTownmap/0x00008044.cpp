//@flags: fpreg
//! DllTownmap:0x00008044 sub_DllTownmap_00008044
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


extern "C" s32 sub_DllTownmap_00000198(u8 *, int);
extern "C" s32 sub_DllTownmap_000001C8(int, int, int, s32);
extern "C" s32 sub_DllTownmap_000001F8(u8 **, int);
extern "C" s32 sub_DllTownmap_00000258(s32, u16);
extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTownmap_00000358(...);
extern "C" s32 sub_DllTownmap_00000480(void);
extern "C" s32 sub_DllTownmap_00000568(s32, int, int);
extern "C" s32 sub_DllTownmap_00000630(s32, int, int);
extern "C" s32 sub_DllTownmap_000006C0(s32);
extern "C" s16 sub_DllTownmap_000006E8(...);
extern "C" s32 sub_DllTownmap_00000708(s32);
extern "C" void *sub_DllTownmap_00000780(void);
extern "C" s32 sub_DllTownmap_00000820(void *p);
extern "C" s32 sub_DllTownmap_00005394(u8 *, s32, s32, s32, f32);
extern "C" u8 *sub_DllTownmap_00007E0C(u8 *, int);
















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
extern "C" s32 sub_DllTownmap_00008044(u8 *arg0, s32 arg1) {
    undefined2 uVar2;
    s32 (***temp_r0_4)(void *, u16);
    s32 (***temp_r0_6)(void *, u16);
    s16 var_r0;
    s32 temp_r0_2;
    u16 *temp_r7;
    u8 var_r0_2;
    u8 **temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    if (sub_DllTownmap_00000820(sub_DllTownmap_00000780()) != 0) {
        return 1;
    }
    if (sub_DllTownmap_000006C0(M2C_FIELD(arg0, s32 *, 0x98)) != 0) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, u8 ***, 0x84);
    if (!(temp_r0 == 0)) {
        if (M2C_FIELD(*temp_r0, s32 (**)(...), 0x1C)(temp_r0) != 0) {
            return 1;
        }
    }
    if (sub_DllTownmap_00000568(arg1, 0x1000, 0) == 0) {
        goto block_17;
    }
    temp_r7 = (u16 *)(arg0 + ((sub_DllTownmap_00000708(M2C_FIELD(arg0, s32 *, 0x98)) + M2C_FIELD(arg0, u16 *, 0x32CA)) * 0xA0) + 0xB0);
    temp_r0_2 = M2C_FIELD(arg0, f32 *, 0x5C);
    if (M2C_FIELD(arg0, s8 *, 0x6304) == 1) {
        goto block_14;
    }
    const s32 &k = 0;
    sub_DllTownmap_00000358(temp_r0_2, 0, 1, 1, 1);
    const s32 &k_2 = 1;
    var_r0 = sub_DllTownmap_000006E8(arg0 + (*temp_r7 * 0x14) + 0x4000 + 0xD20, k_2);
    if (var_r0 == -1) {
        goto block_15;
    }
block_7:
    M2C_FIELD(arg0, s16 *, 0x6300) = var_r0;
    M2C_FIELD(arg0, s8 *, 0x6302) = 1;
    M2C_FIELD(arg0, s8 *, 0x6303) = 0;
    sub_DllTownmap_00000278(M2C_FIELD(arg0, void **, 0x5C), 0, 0x21D, 0);
    if (!(M2C_FIELD(arg0, u8 *, 0x6304) == 1)) {
        var_r0_2 = 1;
        goto block_10;
    }
    var_r0_2 = 0;
block_10:
    M2C_FIELD(arg0, u8 *, 0x6304) = var_r0_2;
    M2C_FIELD(arg0, s8 *, 0x6305) = 1;
    if (!(M2C_FIELD(arg0, s32 *, 0x98) == 0)) {
        sub_DllTownmap_00000480();
    }
    if (M2C_FIELD(arg0, u8 ***, 0x84) == 0) {
        sub_DllTownmap_00000198(arg0, 0);
        sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
        return 0;
    }
    goto block_16;
block_14:
    sub_DllTownmap_00000358(temp_r0_2, 0, 0, 1, 1);
    var_r0 = sub_DllTownmap_000006E8(arg0 + (*temp_r7 * 0x14) + 0x4000 + 0xD20, 0);
    if (var_r0 != -1) {
        goto block_7;
    }
block_15:
    var_r0 = 0;
    goto block_7;
block_16:
    sub_DllTownmap_000001F8(M2C_FIELD(arg0, u8 ***, 0x84), 0);
    {
        sub_DllTownmap_00000198(arg0, 0);
        sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
        return 0;
    }
block_17:
    if (!(sub_DllTownmap_00000630(arg1, 2, 0) == 0)) {
        temp_r0_3 = sub_DllTownmap_00007E0C(arg0, 1);
        if (temp_r0_3 == 0) {
            return 1;
        }
        sub_DllTownmap_00005394(arg0, sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(temp_r0_3, u16 *, 0)), M2C_FIELD(temp_r0_3, s32 *, 0x10), -1, 4294967296.0f);
        temp_r0_4 = M2C_FIELD(arg0, s32 (****)(void *, u16), 0x630C);
        (**temp_r0_4)(temp_r0_4, M2C_FIELD(temp_r0_3, u16 *, 4));
        if (!(M2C_FIELD(arg0, s32 *, 0x98) == 0)) {
            sub_DllTownmap_00000480();
        }
        if (M2C_FIELD(arg0, u8 ***, 0x84) == 0) {
            sub_DllTownmap_00000198(arg0, 0);
            sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
            return 0;
        }
        goto block_16;
    }
    if (sub_DllTownmap_00000630(arg1, 1, 0) == 0) {
        return 1;
    }
    temp_r0_5 = sub_DllTownmap_00007E0C(arg0, -1);
    if (temp_r0_5 == 0) {
        return 1;
    }
    sub_DllTownmap_00005394(arg0, sub_DllTownmap_00000258(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(temp_r0_5, u16 *, 0)), M2C_FIELD(temp_r0_5, s32 *, 0x10), -1, 4294967296.0f);
    temp_r0_6 = M2C_FIELD(arg0, s32 (****)(void *, u16), 0x630C);
    (**temp_r0_6)(temp_r0_6, M2C_FIELD(temp_r0_5, u16 *, 4));
    if (!(M2C_FIELD(arg0, s32 *, 0x98) == 0)) {
        sub_DllTownmap_00000480();
    }
    if (M2C_FIELD(arg0, u8 ***, 0x84) != 0) {
        goto block_16;
    }
    sub_DllTownmap_00000198(arg0, 0);
    sub_DllTownmap_000001C8(0x60006, 0, -1, 0);
    return 0;
    return 1;
}
