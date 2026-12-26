//@flags: fpreg
//! DllField:0x000B587C sub_DllField_000B587C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AAF0.h"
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


extern "C" s32 sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_00000520(u8 *, int);
extern "C" s32 sub_DllField_000005B0(s32);
extern "C" s32 sub_DllField_000005E8(s32, s32);
extern "C" s32 sub_DllField_00000600(s32);
extern "C" s32 sub_DllField_00000618(s32);
extern "C" s32 sub_DllField_00000890(s32);
extern "C" s8 sub_DllField_00002BC8(s32, s32);
extern "C" u8 **sub_DllField_00003CC8(s32, u8 *);
extern "C" u8 *sub_DllField_000051B0(...);
extern "C" s32 sub_DllField_000051B8(s32, s32, s32, u8, s32 *, s32, s32, s32);
extern "C" u8 *sub_DllField_000051C0(s32);
extern "C" s32 sub_DllField_00070CA8(f32 a0, u8 *); // protovar: shared header include/DllField/sub_DllField_00070CA8.h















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
static inline void TwinHeld(u8 * arg0, s32 temp_r0_2, s32 temp_r7, s8 var_r0_2, u8 ** temp_r0_4, u8 * temp_r5, u8 * temp_r6, u8 * temp_r6_2, int kHeld)
{
    if ((temp_r0_2 != 0) && (sub_DllField_000005B0(temp_r0_2) != 0)) {
        temp_r6 = sub_DllField_000051C0(M2C_FIELD(arg0, s32 *, 0x64));
        sub_DllField_000051B0(M2C_FIELD(arg0, s32 *, 0x64));
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x28);
        sub_DllField_00000520(temp_r5, 0x58);
        M2C_FIELD(temp_r5, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(temp_r5, M2C_UNK32 *, 0xC) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x58);
        M2C_FIELD(temp_r5, M2C_UNK32 *, 0x10) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x5C);
        M2C_FIELD(temp_r5, M2C_UNK32 *, 0x14) = (M2C_UNK32) M2C_FIELD(arg0, M2C_UNK32 *, 0x54);
        M2C_FIELD(temp_r5, s32 *, 0x48) = 1;
        M2C_FIELD(temp_r5, s8 *, 0x52) = 1;
        M2C_FIELD(temp_r5, s8 *, 0x51) = 1;
        temp_r7 = sub_DllField_00000278(0xD);
        M2C_FIELD(temp_r5, s8 *, 0x53) = sub_DllField_00002BC8(M2C_FIELD(sub_DllField_000002A8(), s32 *, 0x1C), temp_r7);
        if (sub_DllField_00000618(M2C_FIELD(arg0, s32 *, 0x64)) == 0) {
            var_r0_2 = kHeld;
        } else {
            var_r0_2 = 3;
        }
        temp_r6_2 = temp_r6 + 0x3C;
        s32 ahead = M2C_FIELD(temp_r6_2, s32 *, 8);
        M2C_FIELD(temp_r5, s8 *, 0x50) = var_r0_2;
        M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) M2C_FIELD(temp_r6, s32 *, 0x3C);
        M2C_FIELD(temp_r5, s32 *, 0x20) = (s32) M2C_FIELD(temp_r6_2, s32 *, 4);
        M2C_FIELD((temp_r5 + 0x20), s32 *, 4) = (s32) ahead;
        temp_r0_4 = sub_DllField_00003CC8(M2C_FIELD(arg0, s32 *, 0x1C), temp_r5);
        M2C_FIELD(arg0, u8 ***, 0x20) = temp_r0_4;
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 8)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x1C));
        sub_DllField_00000890(M2C_FIELD(arg0, s32 *, 0x64));
        M2C_FIELD(arg0, s8 *, 0x50) = 0;
        sub_DllField_00000328(0x60031, 0, -1, 0);
    } else {
        M2C_FIELD(arg0, s8 *, 0x50) = 1;
    }
}

extern "C" u8 *sub_DllField_000B587C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, M2C_UNK32 arg7, M2C_UNK32 arg8, f32 arg9) {
    s32 sp10;
    f32 temp_s18;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r7;
    s8 var_r0_2;
    u8 var_r0;
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    s32 arg4_c = arg4;
    M2C_UNK32 arg8_c = arg8;
    f32 sp18[2];
    M2C_UNK32 temp_s17;
    temp_s17 = M2C_FIELD(&arg4, s32 *, 0);
    f32 arg9_in = arg9;
    temp_s18 = M2C_FIELD(&arg4_c, f32 *, 4);
    sub_DllField_00070CA8(arg9_in, arg0);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x18);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x1C), s32 *, 0x198);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(temp_r0, s32 *, 0x38);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x54) = temp_s17;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x58) = arg7;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x5C) = arg8_c;
    M2C_FIELD(arg0, f32 *, 0x68) = temp_s18;
    if ((temp_r0_2 = sub_DllField_000005E8(M2C_FIELD(temp_r0, s32 *, 0x38), arg6)) != 0) {
        temp_r0_3 = sub_DllField_000051B0();
        sp10 = M2C_FIELD(temp_r0_3, s32 *, 4);
        sp18[0] = (f32) M2C_FIELD(temp_r0_3, f32 *, 8);
        sp18[1] = (f32) M2C_FIELD((temp_r0_3 + 8), f32 *, 4);
        temp_r1 = sub_DllField_00000600(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x24));
        var_r0 = M2C_FIELD(temp_r0_3, u8 *, 0x11);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        sub_DllField_000051B8(M2C_FIELD(arg0, s32 *, 0x40), arg6, M2C_FIELD(temp_r0_3, s32 *, 0), M2C_FIELD(temp_r0_3, u8 *, 0x10), &sp10, temp_r1, 0, (s32) var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r0_2;
    TwinHeld(arg0, temp_r0_2, temp_r7, var_r0_2, temp_r0_4, temp_r5, temp_r6, temp_r6_2, 5);
    return arg0;
}
