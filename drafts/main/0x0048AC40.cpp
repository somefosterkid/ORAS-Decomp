//@flags: fpregO2
//! 0x0048AC40 sub_main_0048AC40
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
extern "C" s32 sub_main_00175CEC(s32 a0, s32 a1);


extern "C" s32 sub_main_0011F074(int, int, int);


extern s32 data_00595D48;
extern s32 data_00595FD4;
extern s32 data_00595FE0;
extern s32 data_0063106C;

//! 0x0048AC40 sub_main_0048AC40
extern "C" u8 *sub_main_0048AC40(s32 unused, s32 arg0, s32 arg1, u8 *arg2) {
    s32 temp_r2;
    s32 var_ip;
    int k51 = 0x64;
    s32 var_r0_4;
    s32 var_r1;
    s32 var_r0_2;
    s32 var_r0;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    u16 var_r3;
    s32 var_r6;
    u8 temp_r3_2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2_2;
    u8 *temp_r3;
    u8 *var_r0_3;
    var_r0 = arg1;
    if (var_r0 == 0) {
        var_r0 = arg0;
    }
    s32* p_data_00595CD039 = &data_00595D48;
    temp_r3 = (u8 *) ((s32 *)((u8 *)(&(*p_data_00595CD039)) + (arg0 * 2)));
    temp_r1 = (u8 *) ((s32 *)((u8 *)(&(*p_data_00595CD039)) + 0xBA));
    temp_r2 = var_r0 * 5;
    u8* arg2_c32 = arg2;
    M2C_FIELD(arg2_c32, u8 *, 0) = (u8) M2C_FIELD(temp_r3, u8 *, 0);
    temp_r0 = temp_r2 + temp_r1;
    M2C_FIELD(arg2_c32, u8 *, 1) = (u8) M2C_FIELD(temp_r3, u8 *, 1);
    u8 * temp_r1_t43 = temp_r1;
    M2C_FIELD(arg2_c32, u8 *, 2) = (u8) *(temp_r1_t43 + temp_r2);
    M2C_FIELD(arg2_c32, u8 *, 3) = (u8) M2C_FIELD(temp_r0, u8 *, 1);
    M2C_FIELD(arg2_c32, u8 *, 4) = (u8) M2C_FIELD(temp_r0, u8 *, 2);
    M2C_FIELD(arg2_c32, u8 *, 8) = (u8) M2C_FIELD(temp_r0, u8 *, 3);
    M2C_FIELD(arg2_c32, u8 *, 9) = (u8) M2C_FIELD(temp_r0, u8 *, 4);
    M2C_FIELD(arg2_c32, u8 *, 5) = 0U;
    if (M2C_FIELD(&data_0063106C, s32 *, 0x14) == 0) {
        sub_main_0011F074(0, 0, 0);
    }
    var_r1 = sub_main_00175CEC(M2C_FIELD(&data_0063106C, s32 *, 0x14), k51);
    var_r0_2 = 0;
    temp_r2_2 = (u8 *) ((u8 *)&data_00595FD4 + (M2C_FIELD(arg2_c32, u8 *, 4) * 0xC));
    do {
        temp_r3_2 = M2C_FIELD((temp_r2_2 + (var_r0_2 * 2)), u8 *, 5);
        if (var_r1 < (s32) temp_r3_2) {
            M2C_FIELD(arg2_c32, u8 *, 5) = (u8) M2C_FIELD((temp_r2_2 + (var_r0_2 * 2)), u8 *, 4);
            break;
        } else {
            var_r0_2 += 1;
            var_r1 -= temp_r3_2;
        }
    } while (var_r0_2 < 3);
    u8 temp_r0_2 = M2C_FIELD(arg2_c32, u8 *, 5);
    M2C_FIELD(arg2_c32, u16 *, 6) = 0U;
    if (temp_r0_2 != 0) {
        var_r1_2 = 0;
        u8 *temp_r5 = (u8 *) ((u8 *)&data_00595FE0 + (temp_r0_2 * 0x18));
        var_r0_3 = temp_r5 + 6;
        var_ip = 3;
        if (M2C_FIELD(temp_r5, u16 *, 6) != 0) {
            var_r1_2 = 1;
            var_r3 = M2C_FIELD(var_r0_3, u16 *, 2);
            var_r2 = 0;
        } else {
            var_r3 = M2C_FIELD(var_r0_3, u16 *, 2);
            var_r2 = 0;
        }
        do {
            if (var_r3 != 0) {
                var_r1_2 += 1;
            }
            var_r0_3 += 4;
            if (M2C_FIELD(var_r0_3, u16 *, 0) != 0) {
                var_r2 += 1;
            }
            var_r3 = M2C_FIELD(var_r0_3, u16 *, 2);
            var_ip -= 1;
        } while (var_ip != 0);
        var_r6 = var_r1_2 + var_r2;
        if (M2C_FIELD(temp_r5, u16 *, 0x14) != 0) {
            var_r6 += 1;
        }
        if (var_r6 > 0) {
            if (M2C_FIELD(&data_0063106C, s32 *, 0x14) == 0) {
                sub_main_0011F074(0, 0, 0);
            }
            var_r1_3 = sub_main_00175CEC(M2C_FIELD(&data_0063106C, s32 *, 0x14), var_r6);
            var_r0_4 = 0;
            do {
                if (M2C_FIELD((temp_r5 + (var_r0_4 * 2)), u16 *, 6) != 0) {
                    if (var_r1_3 != 0) {
                        var_r1_3 -= 1;
                    } else {
                        M2C_FIELD(arg2_c32, u16 *, 6) = (u16) M2C_FIELD((temp_r5 + (var_r0_4 * 2)), u16 *, 6);
                        break;
                    }
                }
                var_r0_4 += 1;
            } while (var_r0_4 < 8);
        }
    }
    return arg2_c32;
}
