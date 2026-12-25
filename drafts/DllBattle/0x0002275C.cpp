//! DllBattle:0x0002275C sub_DllBattle_0002275C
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000828(s32, int);
extern "C" s32 sub_DllBattle_0006B4CC(u8 *, u8 *, u16, int);
extern "C" s32 sub_DllBattle_0007132C(...);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00071F78(...);
extern "C" u8 sub_DllBattle_00072018(...);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);








//! DllBattle:0x0002275C sub_DllBattle_0002275C
extern "C" s32 sub_DllBattle_0002275C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r8;
    s32 temp_sl;
    s32 temp_sl_2;
    s32 var_r0;
    s32 var_r7;
    u16 temp_fp;
    u32 temp_r6;
    u32 temp_r6_c;
    u8 temp_r0;
    u8 temp_r6_3;
    u8 *temp_r6_2;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r8_2;
    u8 *temp_r8_2_c;
    temp_r8 = M2C_FIELD(arg0, s32 *, 8);
    var_r7 = 0;
    temp_r6 = (u32) (M2C_FIELD(arg1, s32 *, 0) << 0x13) >> 0x1B;
    temp_r6_c = temp_r6;
    if (!(temp_r6_c < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_2 = (u8 *) (temp_r8 + (temp_r6_c * 4));
    if (!(M2C_FIELD(temp_r6_2, u8 **, 0x84) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r8_2 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
    temp_r8_2_c = temp_r8_2;
    temp_r6_3 = M2C_FIELD(arg1, u8 *, 6);
    temp_sl = M2C_FIELD(arg0, s32 *, 8);
    if (!((u32) temp_r6_3 < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_4 = (u8 *) (temp_sl + (temp_r6_3 * 4));
    if (!(M2C_FIELD(temp_r6_4, u8 **, 0x84) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_5 = M2C_FIELD(temp_r6_4, u8 **, 0x84);
    if (sub_DllBattle_00000828(M2C_FIELD(temp_r6_5, s32 *, 0), 2) != 0) {
        goto block_28;
    }
    u8 * temp_r6_5_in = temp_r6_5;
    if (sub_DllBattle_0007A934(temp_r6_5_in, 0xD) == 0) {
        goto block_28;
    }
    temp_sl_2 = sub_DllBattle_0007A934(temp_r6_5, 0xD);
    if (temp_sl_2 == sub_DllBattle_0007A934(temp_r6_5, 0xE)) {
        goto block_28;
    }
    if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
        u8* a_37 = arg0;
        sub_DllBattle_00071F78(M2C_FIELD(a_37, s32 *, 0xC), 0x66, M2C_FIELD(temp_r8_2_c, u8 *, 0x19));
    }
    if (!(M2C_FIELD(arg1, u8 *, 7) == 0)) {
        var_r7 = 1;
        goto block_16;
    }
    goto block_20;
block_16:
    temp_fp = M2C_FIELD(arg1, u16 *, 4);
    temp_r0 = sub_DllBattle_00072018(arg0 + 0x1000 + 0x20C, M2C_FIELD(temp_r6_5, u8 *, 0x19));
    if (!(temp_r0 == 0xA)) {
        sub_DllBattle_00071F78(M2C_FIELD(arg0, s32 *, 0xC), 0x57, temp_r0, 0x29E);
    }
    sub_DllBattle_0006B4CC(arg0, temp_r6_5, temp_fp, 1);
    if (!(M2C_FIELD(arg1, u16 *, 0xA) & 0x7F)) {
        goto block_24;
    }
    sub_DllBattle_00071934(arg0, arg1 + 8);
    goto block_26;
block_20:
    var_r0 = M2C_FIELD(temp_r6_5, s32 *, 0x58) & 7;
    if (!(var_r0 == 0)) {
        u8 val = M2C_FIELD(temp_r6_5, u8 *, 0x19);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0x37A, val, 0xFFFF0000);
        M2C_FIELD(arg0, u8 *, 0x1093) = (u8) (M2C_FIELD(arg0, u8 *, 0x1093) | 0x20);
    }
    var_r7 = var_r0 ^ 1;
    if (var_r7 != 0) {
        goto block_16;
    }
    goto block_26;
block_24:
    if (!(arg2 == 0)) {
        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0x392, M2C_FIELD(arg1, u8 *, 6), arg2, 0xFFFF0000);
    }
block_26:
    if (!(!(M2C_FIELD(arg1, s32 *, 0) & 0x800000))) {
        u8* a_7 = arg0;
        sub_DllBattle_00071F78(M2C_FIELD(a_7, s32 *, 0xC), 0x67, M2C_FIELD(temp_r8_2_c, u8 *, 0x19));
    }
block_28:
    return var_r7;
}
