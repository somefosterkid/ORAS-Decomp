//@flags: fpreg
//! 0x00436938 sub_main_00436938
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


extern "C" s32 sub_main_0017601C(...);
extern "C" s32 sub_main_00176070(...);
extern "C" s32 *sub_main_00436AFC(...);
extern "C" s32 sub_main_0045CEA8(...);
extern "C" s32 sub_main_0045CEB8(...);
extern "C" s32 sub_main_0045CECC(...);
extern "C" s32 sub_main_0045CEE0(...);
extern "C" s32 sub_main_0045CEF4(...);
extern "C" s32 *sub_main_004E8B5C(...);









extern s32 data_00588AF4;

//! 0x00436938 sub_main_00436938
extern "C" s32 *sub_main_00436938(s32 unused, u8 *arg0, u32 arg1) {
    u8* arg0_c89 = arg0;
    u8 arg1_c2;
    u8*arg0_c2 ;
    arg0_c2 = arg0_c89;
    arg1_c2 = arg1;
    
    s32 *var_r1;
    u8 *arg0_c = arg0_c2;
    s32 *var_r0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0_2;
    u8 var_r6;
    u8 *temp_r7;

    s32* p_data_00588AF025 = &data_00588AF4;

    var_r1 = &(*p_data_00588AF025);
    var_r0_2 = arg1_c2 * 0xB;
    temp_r7 = (u8 *) (&(*p_data_00588AF025) + (arg1_c2 * 0x16));
    if (!((arg1_c2 != 0) && (arg1_c2 < 0x41U))) {
        var_r1 = 0;
        var_r0_2 = 0;
    } else {
        var_r6 = M2C_FIELD(temp_r7, u8 *, 0xE);
    }
    if ((var_r6 != 1) && (var_r6 != 2)) {
        return (s32 *) var_r0_2;
    }
    if ((arg1_c2 == 0) || (arg1_c2 >= 0x41U)) {
        var_r1 = 0;
        goto block_10;
    }
    if (!(M2C_FIELD(temp_r7, u8 *, 0) != 0)) {
block_10:
        temp_r0_2 = sub_main_0017601C(arg1_c2, var_r1);
        if (!(var_r6 != 1)) {
            sub_main_0045CEB8(M2C_FIELD(arg0_c, s32 *, 0x30), temp_r0_2);
        } else {
            if (var_r6 == 2) {
                sub_main_0045CECC(M2C_FIELD(arg0_c, s32 *, 0x30), temp_r0_2);
            }
        }
    } else {
        temp_r0 = sub_main_00176070(arg1_c2);
        switch (var_r6) {                           /* irregular */
        case 1:
            sub_main_0045CEE0(M2C_FIELD(arg0_c, s32 *, 0x30), temp_r0);
            break;
        case 2:
            sub_main_0045CEF4(M2C_FIELD(arg0_c, s32 *, 0x30), temp_r0);
            break;
        }
    }
    if ((var_r0 = sub_main_00436AFC(arg0_c, arg1_c2)) != 0) {
        var_r0 = sub_main_004E8B5C(M2C_FIELD(arg0_c, s32 *, 0x30), arg1_c2 + 1);
        if (var_r0 == 0) {
            var_r0 = (s32 *)1;
            sub_main_0045CEA8(M2C_FIELD(arg0_c, s32 *, 0x30), arg1_c2 + 1);
            M2C_FIELD(arg0_c, s8 *, 0x9E) = 1;
        }
    }
    return var_r0;
}
