//! 0x0036F060 sub_main_0036F060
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
extern "C" s32 sub_main_0012403C(...);
extern "C" s32 sub_main_0013F8DC(...);
extern "C" s32 sub_main_00146078(...);
extern "C" s32 sub_main_001F4238(...);
extern "C" s32 sub_main_0036EB94(...);






extern s32 data_005DD6F8;
extern s32 data_005DD708;

//! 0x0036F060 sub_main_0036F060
extern "C" s32 sub_main_0036F060(u8 *arg0, s32 af_p1) {
    u8 *arg0_c = arg0;
    s32 temp_r0_3;
    u16 temp_r0_4;
    u8 **temp_r0;
    u8 **temp_r0_c;
    u8 **temp_r0_2;
    u8 *temp_r4;

    u8* a_71 = arg0_c;

    M2C_FIELD(a_71, s32 **, 0) = &data_005DD6F8;
    if (M2C_FIELD(arg0_c, u8 ***, 0x40) != 0) {
        sub_main_0013F8DC(*(u32 *)((u8 *)arg0 + 0x40), af_p1);
        temp_r0 = M2C_FIELD(arg0_c, u8 ***, 0x40);
        temp_r0_c = temp_r0;
        if (temp_r0_c != 0) {
            M2C_FIELD(*temp_r0_c, s32 (**)(...), 4)(temp_r0_c);
            M2C_FIELD(arg0_c, u8 ***, 0x40) = 0;
        }
    }
    if (M2C_FIELD(arg0_c, u8 ***, 0xC) != 0) {
        sub_main_0013F8DC(*(u32 *)((u8 *)arg0 + 0xC));
        temp_r0_2 = M2C_FIELD(arg0_c, u8 ***, 0xC);
        if (temp_r0_2 != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
            M2C_FIELD(arg0_c, u8 ***, 0xC) = 0;
        }
    }
    if (M2C_FIELD(arg0_c, s32 *, 0x3C) != 0) {
        _ZdlPv(M2C_FIELD(arg0_c, s32 *, 0x3C));
        M2C_FIELD(arg0_c, s32 *, 0x3C) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0_c, s32 *, 0x18);
    if (temp_r0_3 & ~1) {
        if (temp_r0_3 & 1) {
            sub_main_00146078();
        }
        sub_main_0012403C(M2C_FIELD(arg0_c, s32 *, 0x18) & ~1);
        M2C_FIELD(arg0_c, s32 *, 0x18) = 0;
    }
    M2C_FIELD(arg0_c, s32 *, 0x5C) = -1;
    M2C_FIELD(arg0_c, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x68) = -1;
    M2C_FIELD(arg0_c, s32 *, 0x74) = -1;
    temp_r4 = arg0_c + 8;
    M2C_FIELD(arg0_c, s32 **, 8) = &data_005DD708;
    temp_r0_4 = M2C_FIELD(temp_r4, s32 *, 0x10);
    if (temp_r0_4 & ~1) {
        if (temp_r0_4 & 1) {
            sub_main_00146078();
        }
        sub_main_0012403C(M2C_FIELD(temp_r4, s32 *, 0x10) & ~1);
        M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    return sub_main_0036EB94(sub_main_001F4238(temp_r4 + 8, 0) - 8) - 8;
}
