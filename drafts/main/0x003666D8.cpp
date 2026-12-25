//@flags: fpreg
//! 0x003666D8 sub_main_003666D8
#include "types.h"
#include "Unk_Rec12_001399F0.h"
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


extern char data_005814C8[];
extern "C" s32 sub_main_001399F0(...);
extern "C" u8 *sub_main_0014E380(...);
extern "C" s32 sub_main_0017727C(...);
extern "C" u32 sub_main_004AA8DC(...);





#include "RemovedCall.h"
extern "C" s32 sub_main_003666D8(s32 arg0, s32 arg1, s32 arg2) {
    s32 arg2_c = arg2;
    Unk_Rec12_001399F0 rec_0;
    s32 *var_r0_2;
    s32 *var_r1_2;
    s32 temp_ip_2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r5;
    u32 temp_r0_2;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r3_2;
    var_r0 = 0;
    for (;;) {
        temp_r1 = (u8 *) (arg0 + (var_r0 * 4));
        if (M2C_FIELD(temp_r1, s32 *, 0x648) == 0 && M2C_FIELD(temp_r1, s32 *, 0x64C) == 0) {
            var_r0 += 2;
            if (var_r0 >= 0x1E) {
                sub_main_001399F0((s32 *)&rec_0);
                sub_main_0017727C(M2C_FIELD(sub_main_0014E380(), s32 *, 0x1C), (s32 *)&rec_0);
                var_r5 = 0;
                temp_r0_2 = sub_main_004AA8DC((s32 *)&rec_0);
                switch (temp_r0_2) {
                default:
                    break;
                case 2:
                    var_r5 = 1;
                    break;
                case 3:
                    var_r5 = 2;
                    break;
                case 4:
                    var_r5 = 3;
                    break;
                case 5:
                    var_r5 = 4;
                    break;
                case 6:
                    var_r5 = 5;
                    break;
                case 0:
                    var_r5 = 6;
                    break;
                }
                var_r1 = 0;
                var_r2 = 0x1E;
                var_r0_2 = (s32 *)((u8 *)( data_005814C8) + (var_r5 * 4));
                for (;;) {
                    temp_ip = (u8 *) (arg0 + (var_r1 * 4));
                    temp_r3 = *var_r0_2;
                    var_r2 -= 1;
                    var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 0x1C);
                    var_r1 += 1;
                    M2C_FIELD(temp_ip, s32 *, 0x648) = temp_r3;
                    if (!(var_r2 != 0)) {
                        break;
                    }
                }
                var_r0_3 = 0;
                var_r2_2 = 0x1E;
                var_r1_2 = (s32 *)((u8 *)( 0xE8BD80F0) + (var_r5 * 4));
                for (;;) {
                    temp_r3_2 = (u8 *) (arg0 + (var_r0_3 * 4));
                    temp_ip_2 = *var_r1_2;
                    var_r1_2 = (s32 *)((u8 *)(var_r1_2) + 0x1C);
                    var_r2_2 -= 1;
                    var_r0_3 += 1;
                    M2C_FIELD(temp_r3_2, s32 *, 0x6C0) = temp_ip_2;
                    if (!(var_r2_2 != 0)) {
                        break;
                    }
                }
                sub_removed((const void *)&rec_0);
                break;
            }
        } else {
            break;
        }
    }
    temp_r0 = (u8 *) (arg0 + (arg1 * 4));
    if (arg2_c != 0) {
        return M2C_FIELD(temp_r0, s32 *, 0x648);
    }
    return M2C_FIELD(temp_r0, s32 *, 0x6C0);
}
