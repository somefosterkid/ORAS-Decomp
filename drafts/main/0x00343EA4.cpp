//@flags: O2
//! 0x00343EA4 sub_main_00343EA4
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_main_00343C94(u8 *);

extern "C" void sub_main_00343EA4(u8 *arg0) {
    s16 fld_1;
    s16 temp_r0_2;
    s16 temp_r0_5;
    s16 temp_r1;
    s16 temp_r1_3;
    s16 var_r0;
    s16 var_r0_2;
    s32 temp_r0_3;
    s32 len;
    u8 *temp_r0;
    u8 *var_r4;
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x4C);
        if (M2C_FIELD(temp_r0, s32 *, 0) != 0) {
            var_r4 = M2C_FIELD(temp_r0, u8 **, 4);
            if (var_r4 != (temp_r0 + 4)) {
                do {
                    u8 *obj = var_r4 - 0x18;
                    s32 (*fn)(u8 *) = M2C_FIELD(M2C_FIELD(var_r4, u8 **, -0x18), s32 (**)(u8 *), 8);
                    fn(obj);
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                } while (var_r4 != (M2C_FIELD(arg0, u8 **, 0x4C) + 4));
            }
        }
        u8 *list = M2C_FIELD(arg0, u8 **, 0x4C);
        s32 f48 = M2C_FIELD(arg0, s32 *, 0x48);
        s32 *p40 = (s32 *) (arg0 + 0x40);
        s32 f44 = p40[1];
        s32 f40 = p40[0];
        len = 0xF0 - f44;
        len = len - f48;
        len = len - (f40 * M2C_FIELD(list, s32 *, 0));
        temp_r0_2 = (s16) len;
        M2C_FIELD(arg0, s16 *, 0x2C) = temp_r0_2;
        if ((s32) temp_r0_2 > 0) {
            M2C_FIELD(arg0, s16 *, 0x2C) = 0;
        }
        var_r0 = M2C_FIELD(arg0, s16 *, 0x2C);
        temp_r1 = M2C_FIELD(arg0, s16 *, 0x2A);
        if ((s32) var_r0 <= (s32) temp_r1) {
        } else {
            var_r0 = M2C_FIELD(arg0, s16 *, 0x2C);
            if ((s32) var_r0 > (s32) ((s16) (temp_r1 + 8))) {
                var_r0 = ((s16) (temp_r1 + 8));
            }
            M2C_FIELD(arg0, s16 *, 0x2A) = ((s16) (temp_r1 + 8));
        }
        M2C_FIELD(arg0, s16 *, 0x2A) = var_r0;
        if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
            fld_1 = M2C_FIELD(arg0, s16 *, 0x24);
            if (M2C_FIELD(arg0, s16 *, 0x2C) == fld_1) {
                M2C_FIELD(arg0, u16 *, 0x28) = 0U;
            }
            M2C_FIELD(arg0, s16 *, 0x24) = (s16) (M2C_FIELD(arg0, u16 *, 0x28) + (u16) fld_1);
            temp_r0_3 = (s16) M2C_FIELD(arg0, u16 *, 0x28) * 14;
            temp_r0_5 = (s16) (temp_r0_3 / 15);
            M2C_FIELD(arg0, u16 *, 0x28) = (u16) temp_r0_5;
            if (temp_r0_5 == 0) {
                M2C_FIELD(arg0, s8 *, 0x2E) = 0;
            }
        }
        var_r0_2 = M2C_FIELD(arg0, s16 *, 0x24);
        temp_r1_3 = M2C_FIELD(arg0, s16 *, 0x2A);
        s32 h0 = (s32) var_r0_2;
        if (h0 >= 0) {
            var_r0_2 = 0;
        } else if ((s32) temp_r1_3 >= h0) {
            var_r0_2 = temp_r1_3;
        }
        M2C_FIELD(arg0, s16 *, 0x24) = var_r0_2;
        sub_main_00343C94(arg0);
    }
}
