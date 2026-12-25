//! DllGts:0x0000AC24 sub_DllGts_0000AC24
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


extern "C" s32 sub_DllGts_00000204(int, s32, int);
extern "C" s32 sub_DllGts_000002A4(u8 *, int);
extern "C" s32 sub_DllGts_000004AC(void);
extern "C" s32 sub_DllGts_0000070C(s32, int);
extern "C" s32 sub_DllGts_00000734(...);
extern "C" u8 *sub_DllGts_0000084C(s32, u8 *, int);
extern "C" s32 sub_DllGts_00000854(u8 *, u8 *, int);
extern "C" s32 sub_DllGts_00000864(void);
extern "C" s32 sub_DllGts_0000086C(u8 *, u8 *);
extern "C" s32 sub_DllGts_000008C4(u8 *);
extern "C" u8 *sub_DllGts_00000974(u8 *);
extern "C" s32 sub_DllGts_0000097C(...);
extern "C" s32 sub_DllGts_00000984(u8 *, int);
extern "C" s32 sub_DllGts_0000098C(int);
extern "C" s32 sub_DllGts_00000994(...);
extern "C" s32 sub_DllGts_0000A2E0(u8 *, u8 *, s32);
extern "C" s32 sub_DllGts_0000AA54(u8 *, u8 *, s32);
extern "C" s32 sub_DllGts_0000E210(...);
extern "C" s32 sub_DllGts_0000EF48(u8 *, int);



















extern s32 data_DllGts_0001D258;
extern s32 data_DllGts_0001D270;
extern s32 data_DllGts_00020484;

extern "C" u8 *sub_DllGts_0000AC24(s32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r6;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r4;

    temp_r0 = sub_DllGts_0000084C(arg0, arg1, 0);
    temp_r0_c = temp_r0;
    M2C_FIELD(temp_r0_c, s32 **, 0) = &data_DllGts_00020484;
    temp_r0_2 = temp_r0_c + 0x74;
    M2C_FIELD(temp_r0_c, u8 **, 0x74) = (u8 *) (&data_DllGts_00020484 + 0x4C);
    temp_r0_3 = temp_r0_2 + 0xC;
    M2C_FIELD(temp_r0_2, f32 *, 0xC) = 0.0f;
    M2C_FIELD(temp_r0_3, f32 *, 4) = 0.0f;
    M2C_FIELD(temp_r0_3, f32 *, 8) = 0.0f;
    temp_r0_4 = sub_DllGts_00000974(temp_r0_3 + 0x2C);
    temp_r4 = temp_r0_4 - 0xAC;
    M2C_FIELD(temp_r0_4, s8 *, -0x20) = 0;
    temp_r0_5 = temp_r0_4 - 0x1C;
    M2C_FIELD(temp_r0_5, s32 *, 0) = 0;
    M2C_FIELD(temp_r0_5, s32 *, -0x14) = arg2;
    sub_DllGts_00000854(temp_r4, arg1, 1);
    sub_DllGts_000004AC();
    temp_r0_6 = sub_DllGts_00000864();
    sub_DllGts_0000A2E0(temp_r4, arg1, temp_r0_6);
    M2C_FIELD(temp_r4, u8 **, 0x78) = arg1;
    sub_DllGts_0000AA54(temp_r4, arg1, temp_r0_6);
    sub_DllGts_0000097C(temp_r4, arg1, sub_DllGts_000002A4(temp_r4, 1), &data_DllGts_0001D270, 6);
    sub_DllGts_0000EF48(temp_r4, 0);
    sub_DllGts_0000086C(temp_r4, temp_r4 + 0x74);
    sub_DllGts_00000984(temp_r4, 1);
    temp_r0_7 = sub_DllGts_0000E210(arg1, sub_DllGts_000008C4(temp_r4));
    M2C_FIELD(temp_r4, s32 *, 0x164) = temp_r0_7;
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x15C);
    sub_DllGts_0000070C(temp_r0_7, 1);
    sub_DllGts_00000734(M2C_FIELD(temp_r4, s32 *, 0x164), sub_DllGts_000002A4(temp_r4, 1), (&data_DllGts_0001D258)[temp_r6]);
    M2C_FIELD(temp_r4, s32 *, 0x9C) = 0;
    var_r0 = sub_DllGts_00000204(0x28, M2C_FIELD(arg1, s32 *, 4), 1);
    if (var_r0 != 0) {
        var_r0 = sub_DllGts_00000994(var_r0, sub_DllGts_0000098C(8), 0x62, M2C_FIELD(arg1, s32 *, 4), 0, 5);
    }
    M2C_FIELD(temp_r4, s32 *, 0x734) = var_r0;
    return temp_r4;
}
