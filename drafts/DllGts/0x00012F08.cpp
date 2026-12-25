//! DllGts:0x00012F08 sub_DllGts_00012F08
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllGts_00000214(...);
extern "C" s32 sub_DllGts_00000294(int, s32);
extern "C" u8 *sub_DllGts_00000324(...);
extern "C" u8 *sub_DllGts_00000394(int);
extern "C" s32 sub_DllGts_000003E4(s32);
extern "C" s32 sub_DllGts_0000074C(s32, s32);
extern "C" s32 sub_DllGts_00000BEC(void);
extern "C" s32 sub_DllGts_00000C74(void);
extern "C" s32 sub_DllGts_00000C7C(s32);
extern "C" s32 sub_DllGts_0000BBD4(u8 *);
extern "C" s32 sub_DllGts_0000CC70(u8 *, s32);
extern "C" s32 sub_DllGts_0000E7F8(void);
extern "C" u16 sub_DllGts_0000E898(s32, s32);
extern "C" s32 sub_DllGts_0000EB40(s32, u8 *, s32);















extern "C" u8 *sub_DllGts_00012F08(s32 unused1, s32 unused, u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5_2;
    s32 var_r0;
    u16 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;

    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0x20698;
    M2C_FIELD(arg0, s32 *, 8) = 0x206E0;
    temp_r0 = sub_DllGts_00000324(arg0 + 8 + 0x20);
    temp_r1 = temp_r0 - 0x1C;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s32 *, -4) = 0;
    M2C_FIELD(temp_r1, s32 *, 0) = arg1;
    M2C_FIELD(temp_r1, s32 *, 4) = arg2;
    temp_r4 = temp_r0 - 0x28;
    M2C_FIELD(temp_r0, s8 *, 0x18) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = sub_DllGts_0000BBD4(temp_r4);
    temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x10);
    temp_r5 = temp_r0_2 + 0x1F4;
    if (sub_DllGts_000003E4(M2C_FIELD(temp_r0_2, s32 *, 0x208)) == 0) {
        temp_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x10);
        sub_DllGts_0000074C(M2C_FIELD(temp_r0_3, s32 *, 0x208), M2C_FIELD((temp_r0_3 + 0x208), s32 *, 4));
    }
    if (sub_DllGts_000003E4(M2C_FIELD(temp_r5, s32 *, 0x14)) != 0) {
        var_r0 = sub_DllGts_00000294(0x20, M2C_FIELD(temp_r4, s32 *, 0x2C));
        if (var_r0 != 0) {
            var_r0 = sub_DllGts_0000EB40(var_r0, temp_r4 + 0x28, M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), s32 *, 0x14));
        }
        M2C_FIELD(temp_r4, s32 *, 0x58) = var_r0;
        temp_r0_4 = sub_DllGts_0000E898(var_r0, M2C_FIELD(temp_r5, s32 *, 0x14));
        if (temp_r0_4 == 0) {
            M2C_FIELD(temp_r5, s16 *, 0xC) = 0;
            M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x24), u16 *, 0x688) = 0U;
        } else {
            M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x24), u16 *, 0x688) = temp_r0_4;
            M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u16 *, 0x200) = temp_r0_4;
        }
        if (M2C_FIELD(temp_r4, s32 *, 0x58) != 0) {
            sub_DllGts_0000E7F8();
            _ZdlPv();
        }
        M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 *, 0x202) = 0U;
    }
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x24), u16 *, 0x688) = (u16) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u16 *, 0x200);
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x24), s32 *, 0x68C) = (s32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 *, 0x202);
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x24), s32 *, 0x690) = (s32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 *, 0x203);
    M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x24), s32 *, 0x694) = (s32) M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), u8 *, 0x204);
    sub_DllGts_0000CC70(M2C_FIELD(temp_r4, u8 **, 0x24), M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x10), s32 *, 0x208));
    temp_r0_5 = M2C_FIELD(temp_r4, u8 **, 0x24);
    sub_DllGts_00000214(temp_r0_5, 1, 0x66, M2C_FIELD((M2C_FIELD(temp_r0_5, s32 *, 0x68C) * 4), s32 *, 0x1DAB4));
    temp_r0_6 = M2C_FIELD(temp_r4, u8 **, 0x24);
    sub_DllGts_00000214(temp_r0_6, 1, 0x6B, M2C_FIELD((M2C_FIELD(temp_r0_6, s32 *, 0x690) * 4), s32 *, 0x1DAC4));
    temp_r0_7 = sub_DllGts_00000394(0xC);
    if (temp_r0_7 != 0) {
        M2C_FIELD(temp_r0_7, s32 *, 0) = 0;
        M2C_FIELD(temp_r0_7, s32 *, 4) = 0;
        M2C_FIELD(temp_r0_7, s32 *, 8) = 0;
    }
    M2C_FIELD(temp_r4, u8 **, 0x5C) = temp_r0_7;
    temp_r5_2 = sub_DllGts_00000BEC();
    sub_DllGts_00000C74();
    sub_DllGts_00000C7C(temp_r5_2);
    return temp_r4;
}
