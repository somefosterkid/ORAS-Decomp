//@flags: fpreg
//! 0x003192B8 sub_main_003192B8
#include "types.h"
#include "MathTypes.h"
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

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" s32 sub_main_003031FE(s32 *guard);
extern "C" void sub_00126174(s32 *guard);
extern "C" void sub_main_0015EB50(Mtx44 *dst, const Mtx44 *source);

extern s32 data_0062F87C;
extern s32 data_006AD57C;

extern "C" u8 *sub_main_003192B8(u8 *arg0, s32 arg1, f32 arg_s0, f32 arg_s1, f32 arg_s2, f32 arg_s3, f32 arg_s4) {
    f32 h9 = 0.0f;
    f32 h15 = 1.0f;
    f32 sp0;
    f32 sp4;
    u8 * arg0_l = arg0;
    s32 arg1_l = arg1;
    f32 fidx = arg_s2 * 40.7436638f;
    f32 h5 = 1.0f;
    switch (arg1_l) {
    case 0:
        {
            sub_main_00164584(&sp0, &sp4, fidx);
            M2C_FIELD(arg0_l, f32 *, 0) = arg_s0 * sp4;
            M2C_FIELD(arg0_l, f32 *, 0x14) = arg_s1 * sp4;
            M2C_FIELD(arg0_l, f32 *, 0x38) = 0.0f;
            f32 arg_s1_in = arg_s1;
            M2C_FIELD(arg0_l, f32 *, 0x3C) = 1.0f;
            M2C_FIELD(arg0_l, f32 *, 0x34) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x30) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x2C) = 0.0f;
            f32 h8 = -(arg_s0 * sp0);
            M2C_FIELD(arg0_l, f32 *, 0x24) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x20) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x18) = h9;
            M2C_FIELD(arg0_l, f32 *, 8) = h9;
            f32 h10 = arg_s1_in * sp0;
            M2C_FIELD(arg0_l, f32 *, 0x28) = 1.0f;
            M2C_FIELD(arg0_l, f32 *, 4) = h8;
            M2C_FIELD(arg0_l, f32 *, 0x10) = h10;
            f32 arg_s4_in = arg_s4;
            M2C_FIELD(arg0_l, f32 *, 0xC) = ((((sp0 * 0.5f) - (sp4 * 0.5f)) + 0.5f) - arg_s3) * arg_s0;
            M2C_FIELD(arg0_l, f32 *, 0x1C) = ((((sp0 * -0.5f) - (sp4 * 0.5f)) + 0.5f) - arg_s4_in) * arg_s1_in;
        }
        break;
    case 1:
        f32 h12 = arg_s1;
        {
            sub_main_00164584(&sp0, &sp4, fidx);
            M2C_FIELD(arg0_l, f32 *, 0) = arg_s0 * sp4;
            M2C_FIELD(arg0_l, f32 *, 0x14) = h12 * sp4;
            M2C_FIELD(arg0_l, f32 *, 0x38) = 0.0f;
            u8 * h2 = arg0_l;
            u8 * h3 = h2;
            M2C_FIELD(h3, f32 *, 0x3C) = h5;
            M2C_FIELD(h3, f32 *, 0x34) = 0.0f;
            M2C_FIELD(h3, f32 *, 0x30) = 0.0f;
            M2C_FIELD(h3, f32 *, 0x2C) = 0.0f;
            f32 h13 = -(arg_s1 * sp0);
            M2C_FIELD(h3, f32 *, 0x24) = 0.0f;
            M2C_FIELD(h3, f32 *, 0x20) = 0.0f;
            M2C_FIELD(h3, f32 *, 0x18) = 0.0f;
            M2C_FIELD(h3, f32 *, 8) = 0.0f;
            M2C_FIELD(h3, f32 *, 0x28) = 1.0f;
            M2C_FIELD(h3, f32 *, 4) = arg_s0 * sp0;
            M2C_FIELD(h3, f32 *, 0x10) = h13;
            M2C_FIELD(h3, f32 *, 0xC) = (-(sp4 * arg_s3) - (sp0 * arg_s4)) * arg_s0;
            M2C_FIELD(h3, f32 *, 0x1C) = ((sp0 * arg_s3) - (sp4 * arg_s4)) * arg_s1;
        }
        break;
    case 2:
        {
            f32 temp_s0;
            f32 temp_s1;
            f32 temp_s2;
            f32 temp_s4;
            f32 temp_s5;
            f32 h11 = 0.5f;
            sub_main_00164584(&sp0, &sp4, fidx);
            M2C_FIELD(arg0_l, f32 *, 0x38) = 0.0f;
            f32 h14 = -arg_s3;
            M2C_FIELD(arg0_l, f32 *, 0x3C) = 1.0f;
            M2C_FIELD(arg0_l, f32 *, 0x34) = 0.0f;
            temp_s2 = h14 - 0.5f;
            temp_s0 = arg_s1 * sp4;
            temp_s5 = sp0 * arg_s1;
            temp_s4 = arg_s0 * sp4;
            temp_s1 = arg_s4 - 0.5f;
            M2C_FIELD(arg0_l, f32 *, 0x30) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x2C) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x24) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x20) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x18) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 8) = 0.0f;
            M2C_FIELD(arg0_l, f32 *, 0x28) = 1.0f;
            M2C_FIELD(arg0_l, f32 *, 4) = -(sp0 * arg_s0);
            M2C_FIELD(arg0_l, f32 *, 0) = temp_s4;
            M2C_FIELD(arg0_l, f32 *, 0x10) = temp_s5;
            M2C_FIELD(arg0_l, f32 *, 0x14) = temp_s0;
            M2C_FIELD(arg0_l, f32 *, 0xC) = ((temp_s4 * temp_s2) - (arg_s0 * sp0 * temp_s1)) + 0.5f;
            f32 h6 = temp_s1;
            M2C_FIELD(arg0_l, f32 *, 0x1C) = (temp_s5 * temp_s2) + (temp_s0 * h6) + h11;
        }
        break;
    default:
        f32 h7 = 0.0f;
        {
            if (!(data_0062F87C & 1)) {
                if (sub_main_003031FE(&data_0062F87C) != 0) {
                    M2C_FIELD(&data_006AD57C, f32 *, 0) = 1.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 4) = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 8) = h7;
                    M2C_FIELD(&data_006AD57C, f32 *, 0xC) = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x10) = 0.0f;
                    f32 h1 = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x14) = h15;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x18) = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x1C) = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x20) = h1;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x24) = 0.0f;
                    f32 h0 = h15;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x28) = h0;
                    f32 h4 = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x2C) = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x30) = 0.0f;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x34) = h4;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x38) = h4;
                    M2C_FIELD(&data_006AD57C, f32 *, 0x3C) = h0;
                    sub_00126174(&data_0062F87C);
                }
            }
            sub_main_0015EB50((Mtx44 *)arg0_l, (const Mtx44 *)&data_006AD57C);
        }
        break;
    }
    return arg0_l;
}
