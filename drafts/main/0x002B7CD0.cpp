//! 0x002B7CD0 sub_main_002B7CD0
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


extern "C" s32 sub_main_002B8268(s32, s32 *, int);
extern "C" s32 *sub_main_002B829C(s32, int);


extern "C" s32 *sub_main_002B7CD0(u8 *arg0, u8 *arg1) {
    s32 *temp_r4;
      s32 *zero = 0;
    s32 *temp_r6_2;
    s32 *temp_sl;
    s32 *temp_sl_2;
    s32 *temp_sl_3;
    s32 *var_r0;
    u16 temp_r1;
    u16 temp_r2;
    u16 temp_r6;
    u16 temp_sb;
    u8 *var_r4;
    var_r0 = M2C_FIELD(arg0, s32 **, 4);
    var_r4 = M2C_FIELD(arg1, u8 **, 4);
    for (;;) {
        if ((u8 *)var_r0 != arg0) {
            if (var_r4 == arg1) {
                do {
                    temp_r4 = M2C_FIELD(var_r0, s32 **, 4);
                    { s32 * *at = &M2C_FIELD(M2C_FIELD(var_r0, s32 **, 0), s32 **, 4); *at  = temp_r4;
                     }*M2C_FIELD(var_r0, s32 **, 4) = (s32) (M2C_FIELD(var_r0, s32 **, 0));
                    sub_main_002B8268(M2C_FIELD(arg0, s32 *, 8), var_r0, 1);
                    var_r0 = temp_r4;
                } while ((u8 *)temp_r4 != arg0);
                var_r0 = (s32 *)1;
                return var_r0;
            }
            temp_r1 = M2C_FIELD(var_r4, u16 *, 8);
            temp_r2 = M2C_FIELD(var_r0, u16 *, 8);
            temp_sb = M2C_FIELD(var_r0, u16 *, 0xA);
            { u16 rc = M2C_FIELD(var_r4, u16 *, 0xA); temp_r6 = rc; }
            if (temp_r2 == temp_r1) {
                if (temp_sb == temp_r6) {
                    var_r0 = M2C_FIELD(var_r0, s32 **, 4);
                    var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                    continue;
                    var_r0 = (s32 *)1;
                    return var_r0;
                }
                if ((u32) temp_sb < (u32) temp_r6) {
                    var_r0 = M2C_FIELD(var_r0, s32 **, 4);
                    continue;
                    var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                    continue;
                    var_r0 = (s32 *)1;
                    return var_r0;
                }
                M2C_FIELD(var_r0, u16 *, 0xA) = temp_r6;
                temp_sl = M2C_FIELD(var_r0, s32 **, 4);
                var_r0 = sub_main_002B829C(M2C_FIELD(arg0, s32 *, 8), 1);
                if (var_r0 == 0) {
                    var_r0 = 0;
                } else {
                    M2C_FIELD(var_r0, s32 **, 0) = (s32 *) (*temp_sl);
                    M2C_FIELD(var_r0, s32 **, 4) = temp_sl;
                    *(s32 * *)temp_sl = var_r0;
                    M2C_FIELD(M2C_FIELD(var_r0, s32 **, 0), s32 **, 4) = var_r0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(var_r0, s16 *, 8) = (temp_r6 + 1);
                    {
                        u16 *at_6 = &M2C_FIELD(var_r0, u16 *, 0xA);
                        *at_6 = temp_sb;
                    }
                    var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                    continue;
                    var_r0 = (s32 *)1;
                    return var_r0;
                }
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return var_r0;
            }
            if ((u32) temp_r2 < (u32) temp_r1) {
                if ((u32) temp_sb < (u32) temp_r1) {
                    temp_r6_2 = M2C_FIELD(var_r0, s32 **, 4);
                    M2C_FIELD(M2C_FIELD(var_r0, s32 **, 0), s32 **, 4) = temp_r6_2;
                    *M2C_FIELD(var_r0, s32 **, 4) = (s32) (M2C_FIELD(var_r0, s32 **, 0));
                    sub_main_002B8268(M2C_FIELD(arg0, s32 *, 8), var_r0, 1);
                    var_r0 = temp_r6_2;
                    continue;
                }
                  {
                      u16 *at_8 = &M2C_FIELD(var_r0, u16 *, 8);
                      *at_8 = temp_r1;
                  }
                if ((u32) temp_sb <= (u32) temp_r6) {
                    var_r0 = M2C_FIELD(var_r0, s32 **, 4);
                    continue;
                }
                  {
                      u16 *at_a = &M2C_FIELD(var_r0, u16 *, 8);
                      at_a[1] = temp_r6;
                  }
                temp_sl_2 = M2C_FIELD(var_r0, s32 **, 4);
                var_r0 = sub_main_002B829C(M2C_FIELD(arg0, s32 *, 8), 1);
                if (var_r0 == 0) {
                    var_r0 = 0;
                } else {
                    M2C_FIELD(var_r0, s32 **, 0) = (s32 *) (*temp_sl_2);
                    {
                        s32 **at_11 = &M2C_FIELD(var_r0, s32 **, 4);
                        *at_11 = temp_sl_2;
                    }
                    *(s32 * *)temp_sl_2 = var_r0;
                    M2C_FIELD(M2C_FIELD(var_r0, s32 **, 0), s32 **, 4) = var_r0;
                }
                if (var_r0 == 0) {
                    return var_r0;
                }
                M2C_FIELD(var_r0, s16 *, 8) = (s16) (temp_r6 + 1);
                M2C_FIELD(var_r0, u16 *, 0xA) = temp_sb;
                var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                continue;
            }
              if ((u32) temp_r6 < (u32) temp_r2) {
                  var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                  continue;
              }
              {
                if ((u32) temp_r6 < (u32) temp_sb) {
                    M2C_FIELD(var_r0, u16 *, 0xA) = temp_r6;
                    temp_sl_3 = M2C_FIELD(var_r0, s32 **, 4);
                    var_r0 = sub_main_002B829C(M2C_FIELD(arg0, s32 *, 8), 1);
                    if (var_r0 == 0) {
                          var_r0 = zero;
                    } else {
                        M2C_FIELD(var_r0, s32 **, 0) = (s32 *) (*temp_sl_3);
                        M2C_FIELD(var_r0, s32 **, 4) = temp_sl_3;
                        *(s32 * *)temp_sl_3 = var_r0;
                        M2C_FIELD(M2C_FIELD(var_r0, s32 **, 0), s32 **, 4) = var_r0;
                    }
                    if (var_r0 != 0) {
                        return var_r0;
                    }
block_26:
                    M2C_FIELD(var_r0, s16 *, 8) = (s16) (temp_r6 + 1);
                    M2C_FIELD(var_r0, u16 *, 0xA) = temp_sb;
                    var_r4 = M2C_FIELD(var_r4, u8 **, 4);
                    continue;
                }
                var_r0 = M2C_FIELD(var_r0, s32 **, 4);
                continue;
            }
            var_r4 = M2C_FIELD(var_r4, u8 **, 4);
            continue;
        }
        var_r0 = (s32 *)1;
        return var_r0;
    }
}
