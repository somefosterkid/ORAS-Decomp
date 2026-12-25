//! 0x003E7994 sub_main_003E7994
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00358390(s32);
extern "C" s32 sub_main_003E4DE8(u8 *);
extern "C" s32 sub_main_003E787C(u8 *);




extern "C" s32 sub_main_003E7994(u8 *arg0) {
    s32 (*var_r1)(u8 **);
    s32 temp_r0;
    s32 var_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r1;
    u8 **var_r0_2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x248);
    switch (temp_r0) {
        /* irregular */
    case 3:
        var_r0 = 1;
        break;
    default:
        sub_00126174(0, 0, 0);
block_6:
        var_r0 = 0;
        break;
    case 0:
        sub_main_003E4DE8(arg0);
        M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) + 1);
        /* fallthrough */
    case 1:
        if (M2C_FIELD(arg0, s8 *, 0x234) != 0) {
block_10:
            M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) + 1);
        } else {
            {
                u8 ** *g_240 = &M2C_FIELD(arg0, u8 ***, 0x240);
                var_r0_2 = (*g_240);
                if (M2C_FIELD(arg0, u8 ***, 0x244) == 0) {
                    var_r1 = M2C_FIELD(*var_r0_2, s32 (**)(u8 **), 0xC);
                    var_r1(var_r0_2);
                } else {
                    if (var_r0_2 != 0) {
                        M2C_FIELD(*var_r0_2, s32 (**)(...), 0x10)(var_r0_2);
                        temp_r0_2 = (*(&M2C_FIELD(arg0, u8 ***, 0x240)));
                        if (temp_r0_2 != 0) {
                            M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
                        }
                    }
                    temp_r1 = M2C_FIELD(arg0, u8 ***, 0x244);
                    M2C_FIELD(arg0, u8 ***, 0x244) = 0;
                    var_r0_2 = temp_r1;
                    {
                        u8 ***at_3 = &(*g_240);
                        *at_3 = temp_r1;
                    }
                    var_r1 = M2C_FIELD(*temp_r1, s32 (**)(u8 **), 8);
                    var_r1(var_r0_2);
                }
                temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x238);
                if (temp_r0_3 != 0) {
                    M2C_FIELD(arg0, u8 *, 0x23C) = M2C_FIELD(*temp_r0_3, s8 (**)(...), 0x14)(temp_r0_3);
                }
                if (M2C_FIELD(arg0, s8 *, 0x2A5) != 0) {
                    *M2C_FIELD(arg0, s32 **, 0x258) = sub_main_00358390(*(u32 *)((u8 *)arg0 + 0x254));
                } else {
                    sub_main_00358390(*(u32 *)((u8 *)arg0 + 0x254));
                }
            }
        }
        goto block_6;
    case 2:
        sub_main_003E787C(arg0);
        goto block_10;
    }
    return var_r0;
}
