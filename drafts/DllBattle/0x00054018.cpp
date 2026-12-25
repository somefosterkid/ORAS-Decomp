//@flags: O2
//! DllBattle:0x00054018 sub_DllBattle_00054018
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


extern "C" s32 sub_DllBattle_000015F0(...);
extern "C" s32 sub_DllBattle_00001600(...);
extern "C" s32 sub_DllBattle_000016B0(...);
extern "C" s32 sub_DllBattle_000016E0(...);
extern "C" u8 *sub_DllBattle_000016E8(...);
extern "C" f32 sub_DllBattle_000016F0(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_000016F8(u8 *, s32, s32, u32);
extern "C" s32 sub_DllBattle_00054394(...);
extern "C" u8 *sub_DllBattle_00001700(...);
extern "C" u8 *sub_DllBattle_0005426C(...);
extern "C" s32 sub_DllBattle_000565E4(...);
/* Warning: missing "bx $lr" in last block of sub_DllBattle_00054018 (.L54C2C). */












extern "C" u8 *sub_DllBattle_00054018(u8 *arg0) {

    if (!((M2C_FIELD(arg0, u8 *, 0xD5) != 0) && (M2C_FIELD(arg0, u8 *, 0xD6) != 0))) {
      sub_DllBattle_00001600((M2C_FIELD(arg0, s32 *, 0xFC)), 6, 0);
      M2C_FIELD(arg0, s8 *, 0xE5) = 0;
      sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x53, 0);
      sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x5C, 0);
      sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x5E, 0);
      return sub_DllBattle_0005426C(arg0, 0);
    }
    else {
        if (M2C_FIELD(arg0, u8 *, 0xD7) != 0) {
            sub_DllBattle_00001600((M2C_FIELD(arg0, s32 *, 0xFC)), 6, 0);
            M2C_FIELD(arg0, s8 *, 0xE5) = 0;
            sub_DllBattle_00054394(arg0);
            sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xD);
            sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xC);
            sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xE);
            sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xD, 1, 1);
            sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xC, 1, 1);
            sub_DllBattle_000565E4(arg0, M2C_FIELD(arg0, s32 *, 0xF4), 4);
            sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x5C, 0);
            sub_DllBattle_000016B0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x5E, 0);
            sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x36);
            return sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x40, 1, 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0xD8) != 0) {
            sub_DllBattle_000015F0((M2C_FIELD(arg0, s32 *, 0xFC)), 7, 0);
            M2C_FIELD(arg0, s8 *, 0xE5) = 1;
            sub_DllBattle_00054394(arg0);
            sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x36, 1, 1);
            sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x40);
            sub_DllBattle_0005426C(arg0, 1);
            sub_DllBattle_000016F8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xE, (u32) sub_DllBattle_000016F0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xE));
            return sub_DllBattle_00001700(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0xE, 0);
        }
        sub_DllBattle_000015F0((M2C_FIELD(arg0, s32 *, 0xFC)), 6, 0);
        M2C_FIELD(arg0, s8 *, 0xE5) = 0;
        sub_DllBattle_00054394(arg0);
        sub_DllBattle_000016E8(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x36, 1, 1);
        sub_DllBattle_000016E0(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xF4), 0x40);
        return sub_DllBattle_0005426C(arg0, 0);
    }
}
