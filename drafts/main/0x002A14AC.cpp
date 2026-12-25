//@flags: fpreg
//! 0x002A14AC sub_main_002A14AC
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171EC0(...);
extern "C" s32 sub_main_00171EE4(void);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_002473AC(u8 *);








extern s32 data_00598E78;
extern s32 data_005DAC48;
extern s32 data_00612534;
extern s32 data_006699A4;
extern s32 data_0066AB78;

extern "C" u8 *sub_main_002A14AC(u8 *arg0, u8 *arg1) {
    s32 *sp0;
    s32 *sp14;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r7;
    s8 temp_r8;
    u16 temp_r0;
    u16 temp_r0_4;
    u8 var_r1;
    u8 var_r1_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_c;

    var_r1 = M2C_FIELD(&data_006699A4, u8 *, 0x2C);
    if ((var_r1 == 2) || ((M2C_FIELD(&data_006699A4, u8 *, 0x2C) == 1) && (M2C_FIELD(&data_006699A4, s32 *, 0x28) != 0) && (var_r1 = M2C_FIELD(&data_006699A4, s32 *, 0x28) & ~data_00612534, (var_r1 == 0)))) {
        sub_main_00171EC0(&data_006699A4, var_r1);
    }
    temp_r4 = M2C_FIELD(arg0, u8 **, 4);
    temp_r4_c = temp_r4;
    temp_r8 = M2C_FIELD(arg0, s8 *, 0xC);
    if (temp_r4_c != 0) {
        if (temp_r8 != 0) {
            M2C_FIELD(temp_r4_c, u16 *, 0x16) = (u16) (M2C_FIELD(temp_r4_c, u16 *, 0x16) - 1);
        }
        temp_r0 = M2C_FIELD(temp_r4_c, u16 *, 0x14);
        if (temp_r0 == 1) {
            if ((M2C_FIELD(&data_006699A4, u8 *, 0x2C) == 2) || ((M2C_FIELD(&data_006699A4, u8 *, 0x2C) == 1) && (M2C_FIELD(&data_006699A4, s32 *, 0x28) != 0) && !(M2C_FIELD(&data_006699A4, s32 *, 0x28) & ~data_00612534))) {
                sub_main_00171EE4();
            }
            temp_r0_2 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
            if (!((temp_r0_2 != 0) && (temp_r0_3 = M2C_FIELD(temp_r0_2, u8 **, 0xC), (temp_r0_3 != 0)))) {
                var_r0 = 0;
            } else {
            }
            sub_main_001736A0(&sp14, (M2C_FIELD(temp_r0_3, s32 *, 0xC)) + 0x58);
            var_r7 = 0;
            sub_main_001736A0(&sp0, &data_006699A4);
            temp_r0_4 = M2C_FIELD(temp_r4_c, u16 *, 0x14) - 1;
            M2C_FIELD(temp_r4_c, u16 *, 0x14) = temp_r0_4;
            if (temp_r0_4 == 0) {
                var_r7 = 1;
            }
            sp0 = &data_005DAC48;
            sub_main_0017363C(&sp0);
            if (var_r7 != 0) {
                sub_main_002473AC(temp_r4_c);
            }
            sp14 = &data_005DAC48;
            sub_main_0017363C(&sp14);
            var_r1_2 = M2C_FIELD(&data_006699A4, u8 *, 0x2C);
            if ((var_r1_2 == 2) || ((M2C_FIELD(&data_006699A4, u8 *, 0x2C) == 1) && (M2C_FIELD(&data_006699A4, s32 *, 0x28) != 0) && (var_r1_2 = M2C_FIELD(&data_006699A4, s32 *, 0x28) & ~data_00612534, (var_r1_2 == 0)))) {
                sub_main_00171EC0(&data_006699A4, var_r1_2);
            }
        } else {
            M2C_FIELD(temp_r4_c, u16 *, 0x14) = (u16) (temp_r0 - 1);
        }
        M2C_FIELD(arg0, u8 **, 4) = 0;
    }
    if (arg1 != 0) {
        var_r0_2 = M2C_FIELD(arg1, s32 *, 0x58);
        if (((u32) (var_r0_2 << 0xA) >> 0xA) == 0) {
            sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
            var_r0_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
        M2C_FIELD(arg0, u8 **, 4) = arg1;
        if (temp_r8 != 0) {
            M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 1);
        }
        M2C_FIELD(arg1, u16 *, 0x14) = (u16) (M2C_FIELD(arg1, u16 *, 0x14) + 1);
    }
    if ((M2C_FIELD(&data_006699A4, u8 *, 0x2C) == 2) || ((M2C_FIELD(&data_006699A4, u8 *, 0x2C) == 1) && (M2C_FIELD(&data_006699A4, s32 *, 0x28) != 0) && !(M2C_FIELD(&data_006699A4, s32 *, 0x28) & ~data_00612534))) {
        sub_main_00171EE4();
    }
    return arg0;
}
