//! 0x0025C5C8 sub_main_0025C5C8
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_0016F8D0(s32 *, s32, M2C_UNK32 *);
extern "C" s32 sub_main_00170D2C(u8 *);
extern "C" s32 sub_main_0017100C(u8 *);
extern "C" s32 sub_main_001739EC(s32, u8 *, int);
extern "C" s32 sub_main_00178848(M2C_UNK32 *);
extern "C" s32 sub_main_0017E9BC(void);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00269FE8(u8 *);









extern s32 data_0059B290;

extern "C" s32 sub_main_0025C5C8(u8 *arg0) {
    s32 uninit_r5;
    f32 temp_s16;
    f32 temp_s16_2;
    f32 temp_s17;
    f32 temp_s17_2;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r7;
    s8 temp_r6;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0 = sub_main_0017F058();
    var_r7 = 0;
    if (temp_r0 != 0) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    } else {
        var_r0 = 0;
    }
    temp_r0_2 = var_r0 + 0x58;
    temp_r6 = (uninit_r5 & ~0xFF) | 1;
    sub_main_0017E9BC();
    if (!(sub_main_00170D2C(M2C_FIELD(arg0, u8 **, 0x68)) != 0)) {
      if (temp_r6 != 0) {
          sub_main_0017EA10(temp_r0_2);
      }
      return 0;
    }
    else {
        M2C_UNK32 sp0[2];
        M2C_FIELD(arg0, M2C_UNK32 *, 0xD0) = (M2C_UNK32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x68), M2C_UNK32 *, 0x44);
        temp_r0_3 = sub_main_0017F058();
        if (temp_r0_3 != 0) {
            var_r7 = M2C_FIELD(temp_r0_3, s32 *, 0xC);
        }
        sub_main_001739EC(var_r7, arg0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x80) != 2) {
            s32 sp8;
            temp_r3 = M2C_FIELD(sub_main_0017F058(), s32 *, 0x10) + 0x3C;
            sp0[0] = M2C_FIELD(arg0, M2C_UNK32 *, 0xD0);
            sp0[1] = M2C_FIELD(arg0, M2C_UNK32 *, 0xB4);
            sub_main_0016F8D0(&sp8, temp_r3, sp0);
        }
        sub_main_0017100C(arg0 + 0xD8);
        temp_r0_4 = sub_main_00269FE8(arg0 + 0xD8);
        M2C_FIELD(arg0, s32 *, 0x138) = temp_r0_4;
        if (temp_r0_4 != 0) {
            s32 sp8;
            temp_r1 = M2C_FIELD(sub_main_0017F058(), s32 *, 0x10) + 0x3C;
            sp0[0] = M2C_FIELD(arg0, M2C_UNK32 *, 0xD0);
            sp0[1] = M2C_FIELD(arg0, M2C_UNK32 *, 0x11C);
            sub_main_0016F8D0(&sp8, temp_r1, sp0);
            temp_s16 = M2C_FIELD(&data_0059B290, f32 *, 0x80);
            temp_s17 = M2C_FIELD((&data_0059B290 + 0x80), f32 *, 4);
            sub_main_00178848(sp0);
            M2C_FIELD(arg0, M2C_UNK32 *, 0x40) = sp0[0];
            M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = sp0[1];
            M2C_FIELD(arg0, f32 *, 0x50) = temp_s16;
            M2C_FIELD((arg0 + 0x50), f32 *, 4) = temp_s17;
            M2C_FIELD(arg0, s32 **, 0x58) = ((s32 *)"");
            if (temp_r6 != 0) {
                goto block_17;
            }
        } else {
            temp_s16_2 = M2C_FIELD(&data_0059B290, f32 *, 0x80);
            temp_s17_2 = M2C_FIELD((&data_0059B290 + 0x80), f32 *, 4);
            sub_main_00178848(sp0);
            M2C_FIELD(arg0, M2C_UNK32 *, 0x40) = sp0[0];
            M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = sp0[1];
            M2C_FIELD(arg0, f32 *, 0x50) = temp_s16_2;
            M2C_FIELD((arg0 + 0x50), f32 *, 4) = temp_s17_2;
            M2C_FIELD(arg0, s32 **, 0x58) = ((s32 *)"");
            if (temp_r6 != 0) {
block_17:
                sub_main_0017EA10(temp_r0_2);
            }
        }
        return 1;
    }
}
