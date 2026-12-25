//@flags: fpreg
//! DllField:0x000CF480 sub_DllField_000CF480
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec16_DllField_00000768.h"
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


extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00000768(s32, s32 *);
extern "C" s32 sub_DllField_0006B910(...);
extern "C" s32 sub_DllField_0006C7D0(...);
extern "C" s32 sub_DllField_0006CF10(s32, int);
extern "C" s32 sub_DllField_0006D1EC(u8 *, s32, s32, s32);






extern s32 data_DllField_000FAB48[4];

static __forceinline void Piece1(u8 *arg0_s) { M2C_FIELD ( arg0_s , s32 * , 0xB4 ) = ( s32 ) ( M2C_FIELD ( arg0_s , s32 * , 0xB4 ) | 2 ) ; }
extern "C" s32 sub_DllField_000CF480(u8 *arg0) {
    Unk_Rec16_DllField_00000768 rec_0;
    s32 sp10[4];
    s32 (***temp_r4)(s32 *, void *);
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r6;
    s32 var_r0;
    u8 *temp_r0_2;
    sub_DllField_0006CF10(M2C_FIELD(arg0, s32 *, 0x48), 1);
    u8 *arg0_s = arg0;
    temp_r0 = sub_DllField_0006B910(M2C_FIELD(arg0_s, s32 *, 0x48) + 0xE0);
    temp_r0_c = temp_r0;
    if (temp_r0_c != 0x5D) {
        if (temp_r0_c == 0x60) {
            {
                s32 *at_0 = &M2C_FIELD(arg0_s, s32 *, 0xB4);
                *at_0 = (s32) (M2C_FIELD(arg0_s, s32 *, 0xB4) | 0x10);
            }
            var_r0 = 0x38;
        } else {
            var_r0 = 0x1C;
        }
        return var_r0;
    }
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x1C), u8 **, 0x60);
    temp_r4 = M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x1C), s32 (****)(s32 *, void *), 0x1A0);
    temp_r6 = sub_DllField_000005C8(M2C_FIELD(temp_r0_2, s32 *, 0x38));
    (**temp_r4)(&sp10[0], temp_r4);
    CopyBlockTo<s32, 4>((s32 *) (s32 *)&rec_0, (const s32 *) &sp10[0]);
    if (sub_DllField_00000768(temp_r6, (s32 *)&rec_0) != 0) {
        sub_DllField_0006C7D0(M2C_FIELD(arg0_s, s32 *, 0x48) + 0xE0, 0);
        return 0xB;
    }
    s32 *tbl = &data_DllField_000FAB48[0];
    Piece1(arg0_s);
    s32 zero = 0;
    M2C_FIELD(arg0_s, s32 *, 0xA0) = zero;
    u8 flag = (u8) zero;
    u32 idx = zero;
    do {
        u8 arg1_3 = flag;
        sub_DllField_0006D1EC(arg0_s, M2C_FIELD(arg0_s, s32 *, 0x74), tbl[idx], arg1_3);
        idx += 1;
    } while (idx < 4);
    M2C_FIELD(arg0_s, u8 *, 0x9C) = flag;
    return 1;
}
