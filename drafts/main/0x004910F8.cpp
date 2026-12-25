//! 0x004910F8 sub_main_004910F8
#include "types.h"
#include "main/Unk_main_struct_004910F8.h"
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

extern "C" s32 sub_00126174(...);
extern "C" void sub_main_0039C45C(u8 *a0, s32 a1);
extern "C" void sub_main_0039C320(u8 *a0, s32 a1, f32 a2);
extern "C" void sub_main_00450470(s32 a0, u32 a1);
extern "C" s32 sub_main_0044FD40(u32 a0, u32 a1, s32 a2);
extern "C" s32 sub_main_004CE098(u8 *a0);
extern "C" s32 sub_main_0048F3F0(Unk_main_struct_004910F8 *a0);
extern "C" s32 sub_main_004902C4(Unk_main_struct_004910F8 *a0);

extern "C" s32 sub_main_004910F8(Unk_main_struct_004910F8 *arg0, f32 arg_s0, f32 arg_s1) {
        f32 ratio;
        f32 pos;
        f32 w;
        f32 clamped;
    if (arg0->m_30 == 0 && arg0->m_2c == 0.0f) {
        ratio = arg_s1 / arg_s0;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(Unk_main_struct_004910F8 *, f32, f32), 0x3C)(arg0, 0.0f, ratio);
        if (arg0->m_64 != 0) {
            u32 q = (u32) ratio;
            if (arg0->m_f9 != 0) {
                if (arg0->m_f8 != 0) {
                    sub_main_00450470(arg0->m_64, q);
                } else {
                    sub_main_0044FD40(arg0->m_64, q, -1);
                }
            }
        }
    }
    if (arg0->m_99 == 0) {
        return 1;
    }
    switch (arg0->m_30) {
    case 0:
        {
        pos = arg0->m_2c + arg_s0;
        arg0->m_2c = pos;
        if (pos > arg_s1) {
            arg0->m_2c = arg_s1;
            sub_main_0039C45C(arg0->m_88, 0);
            arg0->m_30 = arg0->m_30 + 1;
        }
        w = 1.0f;
if (arg0->m_2c > 0.0f) {
            w = 1.0f - (arg0->m_2c / arg_s1);
        }
        for (u32 i = 0; i < 4; i++) {
            f32 scaled = arg0->m_10c[i] * w;
            if (arg0->m_54[i] != 0) {
                sub_main_0039C320(arg0->m_88, arg0->m_54[i], scaled);
            }
        }
        clamped = (w - 0.5f) * 2.0f;
if (0.0f > clamped) {
clamped = 0.0f;
        }
        arg0->m_d0 = arg0->m_d4 * clamped;
        }
        break;
    case 1:
        {
        if (sub_main_004CE098(arg0->m_88) <= 0) {
            arg0->m_30 = arg0->m_30 + 1;
        }
        }
        break;
    case 2:
        {
        arg0->m_30 = 0;
        return 1;
        }
        break;
    default:
        {
        sub_00126174(0, 0, 0);
        }
        break;
    }
    sub_main_0048F3F0(arg0);
    sub_main_004902C4(arg0);
    return 0;
}
