//! DllField:0x000CD6C4 sub_DllField_000CD6C4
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllField_000005F8(...);
extern "C" s8 sub_DllField_00000600(...);
extern "C" s32 sub_DllField_0006B910(...);
extern "C" s32 sub_DllField_0006CF10(...);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_000B231C(...);
extern "C" s32 sub_DllField_000B322C(...);
extern "C" s32 sub_DllField_000B33E8(...);
extern "C" s32 sub_DllField_000B34A8(...);
extern "C" s32 sub_DllField_000B35EC(...);
extern "C" s32 sub_DllField_000B36CC(...);











extern s32 data_DllField_000FAB48;

extern "C" s32 sub_DllField_000CD6C4(u8 *arg0) {
    u32 temp_r0;
    u32 var_r4;
    sub_DllField_0006CF10(M2C_FIELD(arg0, s32 *, 0x48), 1);
    temp_r0 = sub_DllField_0006B910(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0) - 0x20;
    switch (temp_r0) {
    case 0:
        sub_DllField_000B231C(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0, 0);
        s32 h0 = 0x12;
        return h0;
    case 1:
        sub_DllField_000B34A8(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        return 0x13;
    case 2:
        sub_DllField_000B33E8(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        return 0x16;
    case 3:
        sub_DllField_000B36CC(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        sub_DllField_000005F8();
        M2C_FIELD(arg0, s8 *, 0x11E) = sub_DllField_00000600();
        return 0x1D;
    case 4:
        sub_DllField_000B35EC(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        sub_DllField_000005F8();
        M2C_FIELD(arg0, s8 *, 0x11E) = sub_DllField_00000600();
        return 0x19;
    case 6:
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 0x1000);
        const int &k0 = 0;
        M2C_FIELD(arg0, s32 *, 0xA0) = k0;
        var_r4 = k0;
        do {
            sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x74), *(((s32 *)((u8 *)&data_DllField_000FAB48 + (var_r4 * 4)))), k0);
            var_r4 += 1;
        } while (var_r4 < 4U);
        M2C_FIELD(arg0, s8 *, 0x9C) = k0;
        return 1;
    case 5:
        sub_DllField_000B322C(M2C_FIELD(arg0, s32 *, 0x48) + 0xE0);
        return 0x22;
    default:
        return 0xB;
    }
}
