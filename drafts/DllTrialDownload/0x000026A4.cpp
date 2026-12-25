//! DllTrialDownload:0x000026A4 sub_DllTrialDownload_000026A4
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


extern "C" s32 sub_DllTrialDownload_000002E0(...);
extern "C" s32 sub_DllTrialDownload_00000348(...);
extern "C" s32 sub_DllTrialDownload_00000350(...);



extern "C" void sub_DllTrialDownload_000026A4(u8 *arg0) {
    s32 temp_r0_2;
    s8 var_r1;
    u32 var_r0;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r6;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x48);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0);
    switch (temp_r1) {                              /* switch 1; irregular */
    case 3:                                         /* switch 1 */
        if (!((u32) M2C_FIELD(arg0, u32 *, 0x88) < 5U)) {
            var_r1 = 2;
        } else {
            var_r1 = 1;
        }
        M2C_FIELD(temp_r0, s8 *, 9) = var_r1;
        if (!((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), u8 *, 8) <= 4U)) {
            sub_DllTrialDownload_000002E0(0, 0);
        } else {
            var_r0 = M2C_FIELD(arg0, u32 *, 0x88);
            if ((s32) var_r0 >= 5) {
                temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x40) + (var_r0 * 4)), s32 *, 0x9C0);
                switch (temp_r0_2) {                /* switch 2; irregular */
                case 0x62:                          /* switch 2 */
                    var_r0 = 0;
                    break;
                case 0x63:                          /* switch 2 */
                    var_r0 = 1;
                    break;
                case 0x64:                          /* switch 2 */
                    var_r0 = 2;
                    break;
                case 0x65:                          /* switch 2 */
                    var_r0 = 3;
                    break;
                case 0x66:                          /* switch 2 */
                    var_r0 = 4;
                    break;
                default:                            /* switch 2 */
                    sub_DllTrialDownload_000002E0(0, 0);
                    var_r0 = 0;
                    break;
                }
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), u8 *, 8) = (u8) var_r0;
        }
        break;
    case 1:                                         /* switch 1 */
        temp_r6 = M2C_FIELD(temp_r0, u8 **, 4);
        temp_r5 = (u8 *) (M2C_FIELD(arg0, s32 *, 0xD4) + (M2C_FIELD(arg0, u32 *, 0x88) * 0xA74));
        sub_DllTrialDownload_00000348(temp_r6, temp_r5 + 0x28C);
        sub_DllTrialDownload_00000350(temp_r6, temp_r5 + 0x400 + 0xE8, temp_r5 + 0xA60, temp_r5 + 4);
        M2C_FIELD(temp_r6, s8 *, 0xAF0) = 1;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), u8 *, 8) = (u8) M2C_FIELD(temp_r5, u8 *, 0x28E);
        break;
    case 2:                                         /* switch 1 */
        M2C_FIELD(temp_r0, s8 *, 9) = 6;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), u8 *, 8) = (u8) M2C_FIELD(arg0, u32 *, 0x88);
        break;
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 0xC5);
    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x48);
        if (temp_r0_3 == 0) {
            M2C_FIELD(temp_r0_4, s8 *, 0xB) = 1;
        } else {
            M2C_FIELD(temp_r0_4, s8 *, 0xB) = 2;
        }
        return;
    }
    if (temp_r0_3 != 0) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48), s8 *, 0xB) = 0;
    }
}
