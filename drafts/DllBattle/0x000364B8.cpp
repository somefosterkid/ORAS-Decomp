//! DllBattle:0x000364B8 sub_DllBattle_000364B8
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


extern "C" u8 **sub_DllBattle_000001E8(int, s32);
extern "C" u8 **sub_DllBattle_0005FE28(u8 **, s32, s32, s32, s32);
extern "C" u8 **sub_DllBattle_000600D8(...);
extern "C" u8 **sub_DllBattle_00060404(u8 **, s32, s32, s32, s32);
extern "C" s32 sub_DllBattle_0007ACEC(u8 *);





//! DllBattle:0x000364B8 sub_DllBattle_000364B8
extern "C" void sub_DllBattle_000364B8(u8 *arg0) {
    u8*arg0_c = arg0;
    s32 temp_r5;
    s32 temp_r5_c2;
    s32 temp_r5_c;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_3_c;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    sub_DllBattle_0007ACEC(arg0_c + 0x40);
    if (M2C_FIELD(arg0_c, u8 ***, 0x50) == 0) {
        temp_r0 = M2C_FIELD(arg0_c, u8 **, 0x38);
        temp_r6 = M2C_FIELD(temp_r0, s32 *, 0x1C);
        temp_r5 = M2C_FIELD((temp_r0 + 0x1C), s32 *, 0x10);
        temp_r5_c2 = temp_r5;
        temp_r5_c = temp_r5_c2;
        var_r0 = sub_DllBattle_000001E8(0x2CC, temp_r6);
        if (var_r0 != 0) {
            u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0x3C);
            u8 *ptr5 = M2C_FIELD(arg0, u8 **, 0x38);
            var_r0 = sub_DllBattle_00060404(var_r0, temp_r6, temp_r5_c, M2C_FIELD(ptr5, s32 *, 0x80), M2C_FIELD(ptr4, s32 *, 0x9C4));
        }
        M2C_FIELD(arg0, u8 ***, 0x50) = var_r0;
    }
    if (M2C_FIELD(arg0, u8 ***, 0x54) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x38);
        temp_r5_2 = M2C_FIELD(temp_r0_2, s32 *, 0x1C);
        temp_r6_2 = M2C_FIELD((temp_r0_2 + 0x1C), s32 *, 0x10);
        var_r0_2 = sub_DllBattle_000001E8(0x100, temp_r5_2);
        if (var_r0_2 != 0) {
            u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0x38);
            u8 *ptr2 = M2C_FIELD((arg0 + 0x38), u8 **, 4);
            var_r0_2 = sub_DllBattle_000600D8(var_r0_2, temp_r5_2, temp_r6_2, M2C_FIELD(ptr3, s32 *, 0x80), M2C_FIELD(ptr2, s32 *, 0x9C4));
        }
        M2C_FIELD(arg0, u8 ***, 0x54) = var_r0_2;
    }
    if (M2C_FIELD(arg0, u8 ***, 0x58) == 0) {
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x38);
        temp_r5_3 = M2C_FIELD(temp_r0_3, s32 *, 0x1C);
        temp_r6_3 = M2C_FIELD((temp_r0_3 + 0x1C), s32 *, 0x10);
        temp_r6_3_c = temp_r6_3;
        var_r0_3 = sub_DllBattle_000001E8(0xF4, temp_r5_3);
        if (var_r0_3 != 0) {
            u8 *ptr0 = M2C_FIELD(arg0_c, u8 **, 0x3C);
            u8 *ptr1 = M2C_FIELD(arg0_c, u8 **, 0x38);
            var_r0_3 = sub_DllBattle_0005FE28(var_r0_3, temp_r5_3, temp_r6_3_c, M2C_FIELD(ptr1, s32 *, 0x80), M2C_FIELD(ptr0, s32 *, 0x9C4));
        }
        u8 * arg0_in = arg0;
        { u8 ***at_2 = &M2C_FIELD(arg0_in, u8 ***, 0x58); *at_2 = var_r0_3; }
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x50);
    M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0x10)(temp_r0_4, 0);
    u8 **temp_r0_5;
    temp_r0_5 = M2C_FIELD(arg0_c, u8 ***, 0x54);
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x10)(temp_r0_5, 0);
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x58);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0x10)(temp_r0_6, 0);
}
