//! 0x00240154 sub_main_00240154
#include "types.h"
#include "RefCounted.h"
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


extern "C" s32 sub_main_0017E7D8(u8 *);
extern "C" u8 **sub_main_00184910(int);
extern "C" u8 **sub_main_0027837C(u8 **, int, int, u8 *, int);
extern "C" u8 **sub_main_002B07B0(u8 **, int, int, u8 *, int);
extern u8 data_0059CFB8[];
extern u8 data_006124E0[];




extern "C" void sub_main_00240154(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    u8 *arg1_c = arg1;
    u8 *arg3_c = arg3;
    s32 temp_r1_2;
    s32 var_r0;
    u8 **temp_r0_3;
    u8 **temp_r1;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (M2C_FIELD(arg1_c, u8 *, 0x2E8) == 0) {
        if (M2C_FIELD(arg2, u8 *, 0x64) == 0) {
            sub_main_0017E7D8(arg2);
        }
        if (!(M2C_FIELD(arg2, u8 *, 8) == 3)) {
  block_14:
          M2C_FIELD(arg0, s32 *, 0) = 0x80050003;
          /* Duplicate return node #5. Try simplifying control flow for better match */
          M2C_FIELD(arg0, u8 **, 4) = (u8 *) (&data_0059CFB8);
          M2C_FIELD(arg0, s32 *, 8) = 0x6F;
          return;
        }
        else {
            if (M2C_FIELD(arg2, u8 *, 0x64) == 0) {
                sub_main_0017E7D8(arg2);
            }
            if (M2C_FIELD(arg2, u8 *, 0x66) != 0) {
                if (arg3_c == 0) {
                    var_r0 = 0x8001000A;
                    /* Duplicate return node #24. Try simplifying control flow for better match */
                    M2C_FIELD(arg0, s32 *, 0) = var_r0;
                    M2C_FIELD(arg0, u8 **, 4) = (u8 *) (&data_0059CFB8);
                    M2C_FIELD(arg0, s32 *, 8) = 0x6F;
                    return;
                }
                if (M2C_FIELD(arg3_c, u8 *, 0x1C) & 4) {
                    if (M2C_FIELD(&data_006124E0, u8 **(**)(), 0x74) != 0) {
                        var_r0_2 = M2C_FIELD(&data_006124E0, u8 **(**)(), 0x74)();
                    } else {
                        var_r0_2 = sub_main_00184910(0x150);
                    }
                    if (var_r0_2 == 0) {
                        var_r4 = 0;
                        goto block_21;
                    }
                    var_r4 = sub_main_0027837C(var_r0_2, 0, 7, arg3_c, 0);
                    if (var_r4 != 0) {
                        if ((M2C_FIELD(var_r4, u16 *, 0x3C) & 0x40) && (M2C_FIELD(var_r4, s32 *, 0x11C) == 0)) {
block_21:
                            if (var_r4 != 0) {
                                M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
                            }
                            goto block_23;
                        }
                        goto block_28;
                    }
block_23:
                    var_r0 = 0x8005001F;
                    M2C_FIELD(arg0, s32 *, 0) = var_r0;
                    M2C_FIELD(arg0, u8 **, 4) = (u8 *) (&data_0059CFB8);
                    M2C_FIELD(arg0, s32 *, 8) = 0x6F;
                    return;
                }
                var_r0_3 = sub_main_00184910(0x150);
                if (var_r0_3 != 0) {
                    var_r0_3 = sub_main_002B07B0(var_r0_3, 0, 7, arg3_c, 0);
                }
                var_r4 = var_r0_3;
block_28:
                if (M2C_FIELD(arg2, u8 *, 0x64) == 0) {
                    sub_main_0017E7D8(arg2);
                }
                temp_r0 = M2C_FIELD(arg2, u8 **, 4);
                temp_r1 = var_r4 + 0xE0;
                temp_r0_2 = temp_r0 + 4;
                M2C_FIELD(var_r4, f32 *, 0xE0) = (f32) M2C_FIELD(temp_r0, f32 *, 4);
                M2C_FIELD(temp_r1, f32 *, 4) = (f32) M2C_FIELD(temp_r0_2, f32 *, 4);
                M2C_FIELD(temp_r1, f32 *, 8) = (f32) M2C_FIELD(temp_r0_2, f32 *, 8);
                M2C_FIELD(temp_r1, f32 *, 0xC) = (f32) M2C_FIELD(temp_r0_2, f32 *, 0xC);
                M2C_FIELD(temp_r1, f32 *, 0x10) = (f32) M2C_FIELD(temp_r0_2, f32 *, 0x10);
                M2C_FIELD(temp_r1, f32 *, 0x14) = (f32) M2C_FIELD(temp_r0_2, f32 *, 0x14);
                M2C_FIELD(temp_r1, f32 *, 0x18) = (f32) M2C_FIELD(temp_r0_2, f32 *, 0x18);
                M2C_FIELD(var_r4, s8 *, 0x24) = 0;
                M2C_FIELD(var_r4, u16 *, 0x86) = (u16) M2C_FIELD(arg1_c, u16 *, 0xC0);
                temp_r0_3 = M2C_FIELD(arg1_c, u8 ***, 0x1F4);
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 **, s32), 0xC)(temp_r0_3, var_r4, 1);
                reinterpret_cast<RefCounted *>(var_r4)->Release();
                goto block_37;
            }
            goto block_14;
        }
    }
block_37:
    M2C_FIELD(arg0, s32 *, 0) = 0x10001;
    M2C_FIELD(arg0, u8 **, 4) = (u8 *) (&data_0059CFB8);
    M2C_FIELD(arg0, s32 *, 8) = 0x6F;
}
