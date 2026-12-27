//! 0x0041A21C sub_main_0041A21C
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


extern "C" s32 sub_main_00128768(void);
extern "C" s32 sub_main_003A67D0(...);
extern "C" u8 *sub_main_003A72FC(s32, s32, s32, int, s32, int, int);
extern "C" u8 *sub_main_0041ABC0(...);




extern s32 data_005DF938;
extern s32 data_0058B914;
extern s32 data_0058B924;
extern s32 data_0058B934;
extern s32 data_005DF748;
extern u8 data_005F4F00;

extern "C" u8 data_0058B904[];
extern "C" u8 *sub_main_003A72FC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" u8 *sub_main_0041A21C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 arg2_c = arg2;
    s32 arg2_l = arg2_c;
    s32 arg1_l = arg1;
    s32 arg1_c = arg1_l;
    s32 temp_r7;
    s32 var_r6;
    u8 temp_r5;
    u8 *temp_r0;
    s32 h0 = M2C_FIELD(&arg4, s32 *, 4);
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    var_r6 = 1;
    u8 *temp_r4;
    temp_r7 = h0;
    arg0 = arg0;
    temp_r0 = sub_main_003A72FC(arg0, arg2_l, arg3, 1, M2C_FIELD(&arg4, s32 *, 0), 0, 1);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_005DF938;
    M2C_FIELD(temp_r0, s32 *, 0x98) = arg1_c;
    temp_r0_2 = sub_main_0041ABC0(temp_r0 + 0x98 + 4);
    temp_r0_2_c = temp_r0_2;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x28) = 0;
    M2C_FIELD(temp_r0_2_c, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0_2_c, f32 *, 0x30) = 0.0f;
    M2C_FIELD(temp_r0_2_c, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x3C) = 0;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x3D) = 0;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x3E) = 0;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x3F) = 1;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x40) = 1;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x41) = 1;
    M2C_FIELD(temp_r0_2_c, s32 *, 0x48) = 0;
    temp_r4 = temp_r0_2_c - 0x9C;
    M2C_FIELD(temp_r0_2_c, s8 *, 0x4C) = 0;
    temp_r5 = data_005F4F00;
    M2C_FIELD(temp_r4, s16 *, 0xEC) = (s16) temp_r7;
    if ((sub_main_00128768() == 1) || (sub_main_00128768() == 8)) {
        var_r6 = 0;
    }
    if (temp_r7 != 0) {
        u8 h3 = temp_r5;
        if (var_r6 != 0) {
            temp_r7 = 0x30;
            sub_main_003A67D0(temp_r4, *((s32 *)((u8 *)(&data_0058B924) + (temp_r5 * 4))), *(&data_0058B924 + temp_r7 + (temp_r5 * 4)));
        } else {
            sub_main_003A67D0(temp_r4, *((s32 *)((u8 *)(&data_0058B924) + (h3 * 4))), *((s32 *)((u8 *)(&data_0058B934) + (h3 * 4))));
        }
    } else if (!(var_r6 != 0)) {
        sub_main_003A67D0(temp_r4, *((s32 *)((u8 *)(&data_0058B904) + (temp_r5 * 4))), *((s32 *)((u8 *)(&data_0058B914) + (temp_r5 * 4))));
    } else {
        u8 * h5 = (u8 *)(&data_0058B904) + 0x40;
        arg1_c = 4;
        sub_main_003A67D0(temp_r4, *((s32 *)((u8 *)(&data_0058B904) + (temp_r5 * arg1_c))), *((s32 *)(h5 + (temp_r5 * 4))));
    }
    u8 * h1 = temp_r4;
    {
        u8 **at_15 = &M2C_FIELD(h1, u8 **, 0xC);
        *at_15 = (u8 *) (h1 + 0x9C);
    }
    M2C_FIELD(h1, s16 *, 0x1A) = 0;
    u8 * h4 = h1;
    M2C_FIELD(h4, s16 *, 0x1C) = 1;
    M2C_FIELD(h4, u8 **, 0xBC) = h4;
    return h4;
}
