//! 0x003A719C sub_main_003A719C
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"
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


extern "C" u8 *sub_main_0012B740(u8 *, u32, u8 **);
extern "C" u8 *sub_main_0012BB30(...);
extern "C" s32 sub_main_0014E278(s32, s32, u16);
extern "C" s32 sub_main_003A6330(u8 *);
extern "C" s32 sub_main_003A6B3C(u8 *);





extern "C" void sub_main_003A719C(u8 *arg0, u8 *arg1) {
    s32 var_r2;
    u16 *var_r0_2;
    u16 *var_r0_2_c3;
    u16 *var_r0_2_c2;
    u16 *var_r0_2_c;
    u16 temp_r0;
    u16 temp_r1;
    s32 var_r1;
    u32 var_r5;
    u8 **temp_r7;
    u8 *var_r0;
    if (M2C_FIELD(arg0, s8 *, 0x91) != 0) {
        temp_r0 = M2C_FIELD(arg1, u16 *, 0xA);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) temp_r0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        var_r5 = temp_r0 + 1;
        M2C_FIELD(arg0, s8 *, 0x3C) = 0;
        var_r0 = M2C_FIELD(arg0, u8 **, 8);
        if (var_r5 < 0x200U) {
            var_r5 = 0x200;
        }
        if (var_r0 != 0) {
            if ((u32) M2C_FIELD(var_r0, u16 *, 8) < var_r5) {
                M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0), s32 (**)(...), 4)(var_r0);
                M2C_FIELD(arg0, u8 **, 8) = 0;
                goto block_6;
            }
            goto block_10;
        }
block_6:
        {
            u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x10);
            temp_r7 = rc;
        }
        const s32 &k = 0x10;
        u8 * arg0_in = arg0;
        if ((var_r0 = sub_main_0012BB30(temp_r7, k, reinterpret_cast<Unk_main_vtable_005DE3CC_Poly *>(temp_r7)->vf7(), 1)) != 0) {
            var_r0 = sub_main_0012B740(var_r0, var_r5, M2C_FIELD(arg0_in, u8 ***, 0x10));
        }
        M2C_FIELD(arg0, u8 **, 8) = var_r0;
        if (var_r0 == 0) {
            M2C_FIELD(arg0, s8 *, 0x1F) = 1;
        } else {
block_10:
            u8 * var_r0_c = var_r0;
            if ((M2C_FIELD(var_r0_c, s8 *, 0xC)) != 0) {
                M2C_FIELD(var_r0_c, s16 *, 0xA) = sub_main_0014E278(M2C_FIELD(var_r0_c, s32 *, 4), M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(var_r0_c, u16 *, 8));
            }
            var_r2 = 1;
            var_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), u16 **, 4);
            var_r0_2_c3 = var_r0_2;
            var_r0_2_c2 = var_r0_2_c3;
            var_r0_2_c = var_r0_2_c2;
            var_r1 = *var_r0_2_c;
            if (var_r1 != 0) {
                do {
                    if ((temp_r1 = var_r1) == 0xA) {
                        var_r2 += 1;
                        goto block_16;
                    }
                    if (temp_r1 != 0x10) {
block_16:
                        var_r0_2_c = (u16 *)((u8 *)(var_r0_2_c) + 2);
                    } else {
                        s32 val = 2;
                        var_r0_2_c += (M2C_FIELD(var_r0_2_c, u16 *, 2) + val) * 1;
                    }
                    var_r1 = *var_r0_2_c;
                } while (var_r1 != 0);
            }
            M2C_FIELD(arg0, s8 *, 0x1F) = var_r2;
        }
        { s8 *at_8 = &M2C_FIELD(arg0, s8 *, 0x21); *at_8 = 0; }
        M2C_FIELD(arg0, s8 *, 0x29) = 0;
        M2C_FIELD(arg0, s8 *, 0x2D) = 4;
        M2C_FIELD(arg0, s8 *, 0x94) = 0;
        sub_main_003A6330(arg0);
        sub_main_003A6B3C(arg0);
    }
}
