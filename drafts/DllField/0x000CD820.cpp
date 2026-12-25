//@flags: fpregO2
//! DllField:0x000CD820 sub_DllField_000CD820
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


extern "C" s32 sub_DllField_0006A9EC(u8 *);
extern "C" u32 sub_DllField_0006B910(...);
extern "C" s32 sub_DllField_0006C4E4(...);
extern "C" s32 sub_DllField_0006C5AC(...);
extern "C" s32 sub_DllField_0006C6AC(...);
extern "C" s32 sub_DllField_0006CF10(s32, int);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_0006D650(u8 *, u8);
extern "C" s32 sub_DllField_00070A80(...);
extern "C" s32 sub_DllField_000B2540(...);










extern s32 data_DllField_000FAB48[4];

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
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" s32 sub_DllField_000CD820(u8 *arg0) {
    s32 var_r0;
    u32 temp_r0;
    u32 var_r4;
    sub_DllField_0006CF10(M2C_FIELD(arg0, s32 *, 0x48), 1);
    temp_r0 = sub_DllField_0006B910(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
    if (!(temp_r0 == 0)) {
        sub_DllField_0006D650(arg0, M2C_FIELD(arg0, u8 *, 0x80));
    }
    switch (temp_r0) {
    case 1:
        sub_DllField_00070A80(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0, 0, 0);
        return 5;
    case 2:
        sub_DllField_00070A80(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0, 1, 0);
        return 5;
    case 3:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB4) | 8;
        break;
    case 4:
        sub_DllField_0006C5AC(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        return 0xC;
    case 17:
        sub_DllField_0006A9EC(arg0);
        return 1;
    case 7:
        sub_DllField_0006C6AC(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        return 0x21;
    case 6:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x20;
        break;
    case 11:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x100000;
        break;
    case 5:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x200000;
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        {
            sub_DllField_0006C4E4(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0, 0, 0, (u8) temp_r0);
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x1F;
            u8 *self = arg0;
            s32 one = 1;
            var_r4 = 0;
            do {
                sub_DllField_0006D1EC(self, M2C_FIELD(self, s32 *, 0x74), data_DllField_000FAB48[var_r4], one);
                var_r4 += 1;
            } while (var_r4 < 4);
            M2C_FIELD(self, s8 *, 0x9C) = one;
            return 0xE;
        }
    case 9:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x400000;
        break;
    case 8:
        var_r0 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x800000;
        break;
    case 10:
        sub_DllField_000B2540(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        return 3;
    case 0:
    case 16:
    default:
        return 2;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = var_r0;
    return 0x38;
}
