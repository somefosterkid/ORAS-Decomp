//! 0x002227CC sub_main_002227CC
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
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(...);
extern "C" s32 sub_main_0017874C(s32 * *);
extern "C" s32 sub_main_0018530C(void);
extern "C" s32 sub_main_00205C3C(s32 * *);
extern "C" s32 sub_main_00205CC0(s32 * *, int);
extern "C" s32 sub_main_00237944(u8 *);
extern "C" s32 sub_main_00238DCC(...);
extern "C" u8 *sub_main_00250058(void);
extern "C" s32 sub_main_0026C400(void);
extern "C" s32 sub_main_002712D4(...);
extern "C" s32 sub_main_002A088C(void);
extern "C" s32 sub_main_002A608C(void);















extern s32 data_005D5B94;
extern s32 data_005DAA58;
extern s32 data_0060EF28;
extern s32 data_005DAC48;
extern s32 data_00669A10;
extern s32 data_005D5D84;
extern s32 data_0066AB78;
extern s32 data_0066ADC8;

extern s32 data_006699FC;
extern s32 data_00669A8C;
extern "C" void sub_main_002227CC(u8 *arg0) {
    s32 *sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r7;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;

    M2C_FIELD(arg0, s32 **, 0) = &data_005D5B94;
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        sub_main_0017874C(&sp0);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 (**)(u8 *, s32 **), 8)(arg0, &sp0);
        sub_main_00205CC0(&sp0, -1);
        sub_main_00205C3C(&sp0);
    }
    temp_r0 = sub_main_00171F48();
    if (temp_r0 == 0) {
        var_r0 = (u8 *) (&data_0066ADC8 + 0x10);
    } else {
        var_r0 = (u8 *) (M2C_FIELD(&data_0066ADC8, s32 *, 8) + (temp_r0 * 0xD8));
    }
    M2C_FIELD(var_r0, s8 *, 0x9F) = 1;
    var_r7 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
        sub_main_0026C400();
        sub_main_002A608C();
        sub_main_001736A0(&sp0, &data_005D5D84);
        temp_r0_2 = M2C_FIELD(&data_0060EF28, s32 *, 0x84) - 1;
        M2C_FIELD(&data_0060EF28, s32 *, 0x84) = temp_r0_2;
        if (temp_r0_2 == 0) {
            if (M2C_FIELD(&data_0060EF28, u8 ***, 0x80) != 0) {
                M2C_FIELD(*M2C_FIELD(&data_0060EF28, u8 ***, 0x80), s32 (**)(), 4)();
            }
            M2C_FIELD(&data_0060EF28, u8 ***, 0x80) = 0;
        }
        sp0 = &data_005DAA58;
        sub_main_0017363C(&sp0);
    }
    sub_main_002A088C();
    if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
        temp_r0_3 = sub_main_00171F48();
        if (temp_r0_3 == 0) {
            M2C_FIELD(&data_006699FC, s32 *, 0xC) = 0;
        } else {
            *(s32 *)(M2C_FIELD(&data_005DAC48, s32 *, 8) + (temp_r0_3 * 4)) = 0;
        }
        temp_r0_4 = sub_main_00171F48();
        if (temp_r0_4 == 0) {
            M2C_FIELD(&data_00669A10, s32 *, 0xC) = 0;
        } else {
            *(s32 *)(M2C_FIELD(&data_00669A10, s32 *, 8) + (temp_r0_4 * 4)) = 0;
        }
        if (M2C_FIELD(arg0, u8 *, 0x11) != 0) {
            temp_r0_5 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
            if ((temp_r0_5 != 0) && (M2C_FIELD(temp_r0_5, s32 *, 0xC) != 0)) {
                temp_r5 = sub_main_00250058();
                sub_main_002712D4(sub_main_00250058(), M2C_FIELD(temp_r5, s32 *, 0x40));
                temp_r5_2 = sub_main_00250058();
                sub_main_002712D4(sub_main_00250058(), M2C_FIELD(temp_r5_2, s32 *, 0x3C));
                temp_r0_6 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48());
                if (temp_r0_6 != 0) {
                    if ((M2C_FIELD(temp_r0_6, u8 **, 0xC)) != 0) {
                    }
                }
                sub_main_001736A0(&sp0, (M2C_FIELD((M2C_FIELD(temp_r0_6, u8 **, 0xC)), s32 *, 0xC)) + 0x58);
                sub_main_00250058();
                sub_main_0018530C();
                sp0 = &data_005DAA58;
                sub_main_0017363C(&sp0);
            }
        }
    }
    sub_main_00238DCC(sub_main_00237944(arg0 + 0x1C) - 0x1C);
}
