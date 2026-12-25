//! DllField:0x000A28B8 sub_DllField_000A28B8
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


extern "C" s32 sub_DllField_00000BD0(...);
extern "C" s32 sub_DllField_00000C30(...);
extern "C" s32 sub_DllField_00001370(...);
extern "C" s32 sub_DllField_00001380(...);
extern "C" s32 sub_DllField_00001AA0(...);
extern "C" s32 sub_DllField_00001F00(...);
extern "C" s32 sub_DllField_00003F98(...);
extern "C" s32 sub_DllField_00003FA0(...);
extern "C" s32 sub_DllField_00075FE0(...);
extern "C" s32 sub_DllField_00087EE0(...);
extern "C" s32 sub_DllField_00087F80(...);
extern "C" s32 sub_DllField_00088CCC(...);
extern "C" s32 sub_DllField_00088CF8(...);
extern "C" u8 *sub_DllField_0008AED4(...);
extern "C" s32 sub_DllField_00090648(...);















extern "C" s32 sub_DllField_000A28B8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    u8 *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    switch ((s16)temp_r0) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x28) = (s16)temp_r0 + 1;
    case 1:
        if ((sub_DllField_00075FE0(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), 0) != 0) || (var_r0 = sub_DllField_00001370(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0xC), 1, 0), (var_r0 != 0))) {
        sub_DllField_00003F98(M2C_FIELD(arg0, s32 *, 0xC), 7);
        sub_DllField_00001F00(M2C_FIELD(arg0, s32 *, 0xC), 0);
        sub_DllField_00001380(M2C_FIELD(arg0, s32 *, 0xC), 0x66, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
        temp_r0_2 = sub_DllField_0008AED4(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), 0);
        M2C_FIELD(temp_r0_2, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x140) | 0x400);
        sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC));
        sub_DllField_00088CF8();
        temp_r5 = sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC));
        sub_DllField_00088CCC(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), 0, temp_r5);
        M2C_FIELD(arg0, s32 *, 0x2C) = sub_DllField_00090648(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x36C0), 8, M2C_FIELD(arg0, s32 *, 0xC));
        sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x200000);
        if (sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
            sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x02000000);
        }
        sub_DllField_00003FA0(M2C_FIELD(arg0, s32 *, 0xC), 0);
        sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x01000000);
        sub_DllField_00001AA0(M2C_FIELD(arg0, s32 *, 0xC), 0x10000000);
        sub_DllField_00087EE0(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), -1);
        sub_DllField_00087F80(sub_DllField_00000BD0(M2C_FIELD(arg0, s32 *, 0xC)), -1);
            break;
        }
        return var_r0;
    }
    return 1;
}
