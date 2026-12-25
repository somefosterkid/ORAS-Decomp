//! DllGift:0x000087AC sub_DllGift_000087AC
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


extern "C" s32 sub_DllGift_000006B8(...);
extern "C" s32 sub_DllGift_00000930(...);
extern "C" s32 sub_DllGift_00000938(...);
extern "C" s32 sub_DllGift_00000940(...);
extern "C" s32 sub_DllGift_00000948(...);
extern "C" s32 sub_DllGift_00000950(...);
extern "C" s32 sub_DllGift_00000958(...);
extern "C" s32 sub_DllGift_00000960(...);
extern "C" s32 sub_DllGift_00000968(...);









//! DllGift:0x000087AC sub_DllGift_000087AC
extern "C" void sub_DllGift_000087AC(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r3;
    u8 temp_r0_2;
    u8 temp_r0_5;
    u8 **temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 ***, 0xEC);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(...), 0x24)(temp_r0);
    }
    sub_DllGift_00000930(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), 2);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x121);
    if ((temp_r0_2 != 1) && (temp_r0_2 != 3)) {
        if (!((M2C_FIELD(arg0, u8 *, 0xA8) == 0) && (M2C_FIELD(arg0, u8 *, 0x120) == 6))) {
            if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
                sub_DllGift_00000938(M2C_FIELD(arg0, s32 *, 0xA0), sub_DllGift_000006B8(arg0), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x9C), s32 *, 8));
            }
            sub_DllGift_00000940(M2C_FIELD(arg0, u8 **, 0x9C), sub_DllGift_000006B8(arg0));
        } else {

        }
    }
    sub_DllGift_00000930(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), 0);
    sub_DllGift_00000930(M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x58), 1);
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x80);
    if ((temp_r0_3 != 0) && (temp_r3 = M2C_FIELD(arg0, s32 *, 0x84), (temp_r3 != 0))) {
        u8* a_98 = arg0;
        temp_r1 = M2C_FIELD(a_98, s32 *, 0x58);
        if (!(M2C_FIELD(arg0, u8 *, 0xCC) != 0)) {
            sub_DllGift_00000948(temp_r0_3, temp_r1, 0);
            var_r1 = 0;
        
        sub_DllGift_00000950(M2C_FIELD(arg0, s32 *, 0x5C), var_r1);
    } else {
            sub_DllGift_00000948(temp_r3, temp_r1, 1);
            var_r1 = 1;
        
        sub_DllGift_00000950(M2C_FIELD(arg0, s32 *, 0x5C), var_r1);
    }}
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x88);
    if (temp_r0_4 != 0) {
        sub_DllGift_00000958(temp_r0_4, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
        sub_DllGift_00000960();
    }
    if (M2C_FIELD(arg0, s32 *, 0xE4) != 0) {
        sub_DllGift_00000968();
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x121);
    if (!((temp_r0_5 != 1) && (temp_r0_5 != 3))) {
        if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
            sub_DllGift_00000938(M2C_FIELD(arg0, s32 *, 0xA0), sub_DllGift_000006B8(arg0), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x9C), s32 *, 8));
        }
        sub_DllGift_00000940(M2C_FIELD(arg0, u8 **, 0x9C), sub_DllGift_000006B8(arg0));
    } else {

    }
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
}
