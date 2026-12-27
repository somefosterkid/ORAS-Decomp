//@flags: fpregO2
//! DllNuts:0x00000750 sub_DllNuts_00000750
#include "types.h"
#include "DllNuts/Unk_DllNuts_this_00000750.h"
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

extern "C" s32 sub_DllNuts_00000CE8(u8 *, s32);

extern s32 data_DllNuts_00009048[];
extern s32 data_DllNuts_0000CE28[];

extern "C" void sub_DllNuts_00000750(Unk_DllNuts_this_00000750 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    Unk_DllNuts_this_00000750 *arg0_s = arg0;
    u8 *temp_r4 = (u8 *)arg0_s + arg1 * 0x1C;
    u8 *temp_r0 = arg2 + M2C_FIELD(temp_r4, s32 *, 8) * 0x2C;
    s32 temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x20);
    u8 *temp_r7 = (u8 *)arg0_s + arg1 * 0x14;
    u8 state = M2C_FIELD(temp_r0, u8 *, 0x24);
    f32 var_s17 = M2C_FIELD(temp_r7, f32 *, 0x60);
    f32 var_s16 = M2C_FIELD(temp_r7, f32 *, 0x64);
    f32 temp_s18 = M2C_FIELD(temp_r7, f32 *, 0x68);
    switch (state) {
    case 1:
        f32 h2 = 99.0f;
        if (M2C_FIELD(temp_r4, u8 *, 0x1C) != 1) {
            var_s16 += 45.0f;
        } else {
            if (M2C_FIELD(temp_r4, s32 *, 0x20) < 5) {
                var_s16 += h2;
            }
            M2C_FIELD(temp_r4, s32 *, 0x20) = M2C_FIELD(temp_r4, s32 *, 0x20) + 1;
        }
        break;
    case 2:
        {
            s32 temp_ip = arg0_s->m_4;
            s32 var_r2 = arg0_s->m_98;
            if (temp_ip == 3) {
                var_r2 = data_DllNuts_0000CE28[arg0_s->m_9C];
            }
            u8 * h1 = temp_r4;
            if (data_DllNuts_00009048[temp_ip * 990 + var_r2 * 11] >= temp_r1) {
                M2C_FIELD(temp_r0, u8 *, 0x25) = 1;
                M2C_FIELD(h1, u8 *, 0x1C) = 1;
                M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
            } else {
                M2C_FIELD(temp_r0, u8 *, 0x25) = 0;
                M2C_FIELD(temp_r4, u8 *, 0x1C) = 0;
            }
            s32 temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x14);
            if (temp_r2 <= temp_r1) {
                M2C_FIELD(temp_r0, u8 *, 0x26) = 1;
            } else if (temp_r2 - 0xF == temp_r1) {
                M2C_FIELD(temp_r0, u8 *, 0x27) = 1;
            }
            u8 *obj = (u8 *)arg0_s->m_0;
            u8 *cfg = M2C_FIELD(obj, u8 **, 0x4C);
            s32 c8 = M2C_FIELD(cfg, s32 *, 8);
            if (!(M2C_FIELD(cfg, s32 *, 4) > 0 && c8 > 0)) {
                arg0_s->m_A4 = arg1;
            }
            break;
        }
    case 3:
        {
            s32 n = M2C_FIELD(temp_r4, s32 *, 0xC) + 1;
            M2C_FIELD(temp_r4, s32 *, 0xC) = n;
            if (n <= 5) {
                var_s16 += 2.0f;
            } else if (n <= 10) {
                var_s16 -= 2.0f;
            }
            break;
        }
    case 4:
        {
            s32 n = M2C_FIELD(temp_r4, s32 *, 0xC) + 1;
            M2C_FIELD(temp_r4, s32 *, 0xC) = n;
            if (!(n <= 4)) {
                if (!(n <= 8)) {
                    if (n <= 12) {
                        var_s16 += 3.75f;
                    } else if (n <= 16) {
                        var_s16 -= 3.75f;
                    }
                } else {
                    var_s16 -= 3.75f;
                }
            } else {
                var_s16 += 3.75f;
            }
            break;
        }
    case 5:
        {
            s32 n = M2C_FIELD(temp_r4, s32 *, 0xC) + 1;
            M2C_FIELD(temp_r4, u8 *, 0x1C) = 0;
            M2C_FIELD(temp_r4, s32 *, 0xC) = n;
            if (n <= 3) {
                var_s17 -= 3.3333333f;
            } else if (n <= 6) {
                var_s17 += 3.3333333f;
            }
            break;
        }
    case 6:
        if (M2C_FIELD(temp_r4, u8 *, 0x1C) != 1) {
            var_s16 -= 45.0f;
        } else {
            if (M2C_FIELD(temp_r4, s32 *, 0x20) < 5) {
                var_s16 -= 99.0f;
            }
            M2C_FIELD(temp_r4, s32 *, 0x20) = M2C_FIELD(temp_r4, s32 *, 0x20) + 1;
        }
        break;
    case 0:
        M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r4, u8 *, 0x10) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r7, u8 *, 0x6D) = 0;
        if ((s32)arg0_s->m_A4 == arg1) {
            u8 * h0 = (u8 *)arg0;
            sub_DllNuts_00000CE8(h0, arg1);
        }
        if ((s32)arg0->m_A8 == arg1) {
            arg0->m_A8 = -1;
        }
        break;
    default:
        break;
    }
    M2C_FIELD(temp_r7, f32 *, 0x60) = var_s17;
    M2C_FIELD(temp_r7, u8 *, 0x6C) = 0;
    M2C_FIELD(temp_r7, f32 *, 0x64) = var_s16;
    M2C_FIELD(temp_r7, f32 *, 0x68) = temp_s18;
    s32 arg3_in = arg3;
    if (arg3_in == 0) {
        return;
    }
    u32 rem = (u32)arg3_in % 10U;
    if (rem != 0) {
        {
            (s32)rem;
            return;
        }
    }
    if (state != 3 && state != 4) {
        return;
    }
    s32 cnt = M2C_FIELD(temp_r4, s32 *, 0xC);
    if (cnt == 1) {
        M2C_FIELD(temp_r7, u8 *, 0x6C) = 1;
    }
    return;
}
