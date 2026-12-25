//! 0x0026F084 sub_main_0026F084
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


extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_0017660C(s32 *, s8 *);
extern "C" s32 sub_main_00178FC0(u8 *, s32 * *);
extern "C" s32 sub_main_0029F604(u8 *);
extern "C" s32 sub_main_002A6610(void);
extern "C" s32 sub_main_002AAFA8(s32 *, u8 *, int);
extern "C" s32 sub_main_0056CDC4(u8 *);








extern s32 data_0026F21C;
extern s32 data_00598A64;
extern s32 data_005D66D0;
extern s32 data_005DAC48;
extern u8 data_006124F4;
extern s32 data_0061259C;
extern s32 sub_main_0033A928;

extern "C" void sub_main_0026F084(u8 *arg0) {
    u8 *sp4;
    s32 *sp8;
    s32 spC;
    s32 sp10;
    s32 *sp14;
    s32 sp18;
    s32 sp1C;
    s8 sp24;
    s32 *sp28;
    s32 sp34;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *var_r5;

    temp_r5 = arg0 + 0x6C;
    if (sub_main_0056CDC4(temp_r5) != 0) {
        var_r5 = M2C_FIELD(temp_r5, u8 **, 4);
    } else {
        var_r5 = 0;
    }
    if (data_006124F4 != 0) {
        sub_main_001736A0(&sp28, sub_main_002A6610());
        sub_main_002AAFA8(&sp1C, var_r5, 1);
        sp28 = &data_005DAC48;
        sub_main_0017363C(&sp28);
        M2C_FIELD(&sp34, s32 *, 0) = (s32) M2C_FIELD(&sp1C, s32 *, 0);
        M2C_FIELD(&sp34, s32 *, 4) = (s32) M2C_FIELD(&sp1C, s32 *, 4);
        M2C_FIELD(&sp34, s32 *, 8) = (s32) M2C_FIELD(&sp1C, s32 *, 8);
    } else {
        sub_main_002AAFA8(&sp34, var_r5, 1);
    }
    temp_r0 = M2C_FIELD(var_r5, u8 **, 0x120);
    if (temp_r0 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 0x7C)(temp_r0);
        M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0x120), s8 *, 0x8C) = 0;
    }
    temp_r0_2 = M2C_FIELD(var_r5, u8 **, 0x120);
    M2C_FIELD(var_r5, u8 **, 0x120) = 0;
    M2C_FIELD(arg0, u8 **, 0x80) = temp_r0_2;
    sp14 = &data_0026F21C;
    sp8 = &data_005D66D0;
    spC = M2C_FIELD(&data_00598A64, s32 *, 0);
    sp10 = M2C_FIELD(&data_00598A64, s32 *, 4);
    sub_main_00178FC0(arg0, &sp8);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x80);
    if ((temp_r0_3 != 0) && (M2C_FIELD(temp_r0_3, s32 *, 0x80) != 0)) {
        if (M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), s32 (**)(...), 0x2C)(temp_r0_3) != 0) {
            temp_r1 = M2C_FIELD(arg0, u8 **, 0x80);
            sp4 = arg0;
            M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0), s32 (**)(s32 **, u8 *, s32 *, u8 **, s32), 0x70)(&sp28, temp_r1, &sub_main_0033A928, &sp4, data_0061259C);
            M2C_FIELD(&sp18, s32 **, 0) = (s32 *) M2C_FIELD(&sp28, s32 **, 0);
            M2C_FIELD(&sp18, s32 *, 4) = (s32) M2C_FIELD(&sp28, s32 *, 4);
            M2C_FIELD(&sp18, s32 *, 8) = (s32) M2C_FIELD(&sp28, s32 *, 8);
            sp24 = 1;
            if (sub_main_0017660C(&sp18, &sp24) != 0) {
                do {
                    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
                } while (0 != 0);
                sub_main_0029F604(arg0);
            }
        }
    }
}
