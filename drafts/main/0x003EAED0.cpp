//@flags: fpreg
//! 0x003EAED0 sub_main_003EAED0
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


extern "C" u8 *sub_main_0019C360(void);
extern "C" u32 sub_main_0019C368(u8 *);
extern "C" s32 sub_main_004034F4(u32);
extern "C" s32 sub_main_0048AC40(s32, s32, u8 *);
extern "C" s32 sub_main_004D88B0(s32);
extern "C" s16 sub_main_004D88E8(s32);






//! 0x003EAED0 sub_main_003EAED0
static __forceinline s8 Step1(u8 *arg0, u8 *arg0_c22) {
    s8 var_sb;
    {
        s8 *at = &M2C_FIELD(arg0_c22, s8 *, 0);
        *at = 9;
    }
    var_sb = 0;
    M2C_FIELD(arg0, s8 *, 1) = 0;
    return var_sb;
}
extern "C" void sub_main_003EAED0(u8 *arg0, u8 *arg1, s32 *arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u32 arg3_c76;
    int k45 = 0x5B;
    u8* arg0_c22;
    u8 *arg1_c = arg1;
    u8 *arg1_c_s = arg1_c;
    s32 sp0;
    f32 var_s16;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r6;
    u32 temp_r0_2;
    u32 temp_r0_2_c;
    s8 var_sb;
    u16 temp_r0_3;
    s32 var_r7;
    s16 var_r5;
    u8 temp_r0;
    int temp_r0_c;
    var_r6 = arg4;
    var_r7 = arg5;
    temp_r8 = arg6;
    u8 *temp_r8_2;
    var_r0 = *arg2;
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), s32 *, 0x28);
        *arg2 = var_r0;
    }
    sp0 = var_r0;
    arg0_c22 = arg0;
    var_sb = Step1(arg0, arg0_c22);
    M2C_FIELD(arg0, s8 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 1;
    {
        s8 *at_2 = &M2C_FIELD(arg0, s8 *, 5);
        *at_2 = 1;
    }
    M2C_FIELD(arg0, s8 *, 6) = 1;
    M2C_FIELD(arg0, s8 *, 7) = 1;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0xFFFF;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    var_s16 = 0.0f;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), u8 **, 0x2C), u16 *, 0x10);
    M2C_FIELD(arg0, s16 *, 0x16) = sub_main_004D88E8(sp0);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x2C), u8 *, 0x1C);
    switch (temp_r0) {
        /* switch 1 */
    default:
        /* switch 1 */
        break;
    case 1:
        /* switch 1 */
    case 2:
        /* switch 1 */
        var_sb = 2;
        break;
    case 7:
        /* switch 1 */
        var_sb = 5;
        break;
    case 8:
        /* switch 1 */
        var_sb = 6;
        break;
    case 5:
        /* switch 1 */
        var_sb = 4;
        break;
    }
    M2C_FIELD(arg0_c22, s8 *, 2) = var_sb;
    M2C_FIELD(arg0_c22, s8 *, 0x18) = (s8) temp_r8;
    arg3_c76 = arg3;
    if (!(M2C_FIELD(arg1_c_s, s32 *, 0x48) != 0)) {
        if (var_r6 == 0) {
            var_r6 = sub_main_004D88B0(sp0);
        }
        sub_main_0048AC40(var_r6, var_r7, arg0_c22 + 4);
    } else {
        var_r5 = arg3_c76;
        temp_r8_2 = sub_main_0019C360();
        if (arg3_c76 != 0xFF) {
        } else {
            var_r5 = M2C_FIELD(M2C_FIELD(temp_r8_2, u8 **, 0xC), u32 *, 0x148);
        }
        temp_r0_2 = sub_main_0019C368(temp_r8_2);
        switch (temp_r0_2) {
            /* switch 2 */
        default:
            /* switch 2 */
            break;
        case 6:
            /* switch 2 */
            var_s16 = 45.0f;
            break;
        case 2:
            /* switch 2 */
            var_s16 = 90.0f;
            break;
        case 4:
            /* switch 2 */
            var_s16 = 135.0f;
            break;
        case 0:
            /* switch 2 */
            var_s16 = 180.0f;
            break;
        case 5:
            /* switch 2 */
            var_s16 = 225.0f;
            break;
        case 3:
            /* switch 2 */
            var_s16 = 270.0f;
            break;
        case 7:
            /* switch 2 */
            var_s16 = 315.0f;
            break;
        }
        M2C_FIELD(arg0, f32 *, 0x1C) = var_s16;
        if (var_r6 == 0) {
            var_r6 = sub_main_004D88B0(sp0);
        }
        if (var_r7 == 0) {
            var_r7 = sub_main_004034F4(var_r5);
        }
        sub_main_0048AC40(var_r6, var_r7, arg0 + 4);
        if (var_r7 == 0) {
            temp_r0_3 = (var_r5 >> 0x18) - 0x1F;
            switch (temp_r0_3) {
                /* switch 3 */
            default:
                /* switch 3 */
                return;
            case 0:
                /* switch 3 */
            case 1:
                /* switch 3 */
            case 2:
                /* switch 3 */
            case 3:
                /* switch 3 */
            case 4:
                /* switch 3 */
            case 8:
                /* switch 3 */
                if (!(!((var_r5 >> 0x18) == 0x1F))) {
                    M2C_FIELD(arg0, s8 *, 6) = 0x5B;
                    return;
                } else {
                    M2C_FIELD(arg0, s8 *, 6) = 1;
                    break;
                }
            }
        }
    }
}
