//@flags: fpreg
//! 0x00490F74 sub_main_00490F74
#include "types.h"
#include "main/Unk_sub_main_00490F74_Arg0.h"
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

extern "C" void sub_main_0039C320(u8 *a0, f32 a2, s32 a1);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_main_0044FFC4(s32 a0, u32 a1, f32 a2);
extern "C" s32 sub_main_0048F3F0(u8 *a0);
extern "C" s32 sub_main_004902C4(u8 *a0);

extern "C" s32 sub_main_00490F74(Unk_sub_main_00490F74_Arg0 *arg0, f32 arg_s0, f32 arg_s1) {
  f32 arg_s1_c = arg_s1;
  f32 arg_s0_c = arg_s0;
  Unk_sub_main_00490F74_Arg0 * arg0_l = arg0;
  f32 arg_s0_l = arg_s0_c;
    {
        f32 var_s16 = 1.0f;
        
        
        
        if (arg0_l->m_2c == 0.0f) {
            f32 quot = arg_s1_c / arg_s0_l;
            M2C_FIELD(arg0_l->m_0, void (**)(u8 *, f32), 0x3C)((u8 *)arg0_l, var_s16);
            if (arg0_l->m_64 != 0) {
                f32 arg_s1_in = arg_s1_c;
                f32 var_s1 = (arg_s1_in != 0.0f) ? quot : 0.0f;
                u32 temp_s0 = (u32) var_s1;
                if (arg0_l->m_f9 != 0) {
                    if (arg0_l->m_f8 != 0) {
                        sub_main_0044FFC4(arg0_l->m_64, temp_s0, 1.0f);
                    } else {
                        sub_main_0044FC88(arg0_l->m_64, temp_s0, -1, 0);
                    }
                }
            }
        }
        if (arg0_l->m_99 != 0) {
            f32 var_s0 = arg0_l->m_2c + arg_s0_l;
            arg0_l->m_2c = var_s0;
            if (var_s0 > arg_s1_c) {
                var_s0 = arg_s1_c;
            }
            arg0_l->m_2c = var_s0;
            if (var_s0 > 0.0f) {
                var_s16 = (var_s0 / arg_s1_c) * var_s16;
            }
            u32 var_r4 = 0;
            do {
                f32 scaled = arg0_l->m_10c[var_r4] * var_s16;
                s32 handle = arg0_l->m_54[var_r4];
                if (handle != 0) {
                    sub_main_0039C320(arg0_l->m_88, scaled, handle);
                }
                var_r4 += 1;
            } while (var_r4 < 4U);
            f32 var_s17 = (var_s16 - 0.5f) * 2.0f;
            if (var_s17 < 0.0f) {
                var_s17 = 0.0f;
            }
            arg0_l->m_d0 = arg0_l->m_d4 * var_s17;
            if (arg0_l->m_2c >= arg_s1_c) {
                arg0_l->m_2c = 0.0f;
                return 1;
            }
            sub_main_0048F3F0((u8 *)arg0_l);
            sub_main_004902C4((u8 *)arg0_l);
            return 0;
        }
    }
    return 1;
}
