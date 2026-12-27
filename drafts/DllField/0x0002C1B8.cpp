//@flags: fpreg
//! DllField:0x0002C1B8 sub_DllField_0002C1B8
#include "types.h"
#include "DllField/Unk_sub_DllField_0002C1B8_Sp.h"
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
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
static __forceinline f32 Lerp(f32 a, f32 b, f32 t) {
    return a + t * (b - a);
}
extern "C" void sub_DllField_0002C1B8(u8 *arg0) {
    u32 count;
    u32 total;
    f32 t;
    f32 t_in;
    f32 ahead_3;
    f32 m1;
    u8 * arg0_in;
    f32 ahead_2;
    f32 m2;
    f32 ahead;
    f32 c0;
    f32 c0_c;
    f32 c1;
    u8 *arg0_in_c;
    s32 h3 = M2C_FIELD(arg0, s32 *, 4);
    f32 m0;
    if (h3 & 4) {
        Unk_sub_DllField_0002C1B8_Sp sp;
        if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
            count = M2C_FIELD(arg0, u32 *, 0x6C) + 1;
            total = M2C_FIELD(arg0, u32 *, 0x64);
            u32 h2 = count;
            {
                u32 *at_0 = &M2C_FIELD(arg0, u32 *, 0x6C);
                *at_0 = h2;
            }
            u8 * h0 = arg0;
            if (h2 >= total) {
                {
                    s32 *at_1 = &M2C_FIELD(h0, s32 *, 4);
                    *at_1 = (s32)(M2C_FIELD(arg0, s32 *, 4) & ~4);
                }
            }
            t = (f32)h2 / (f32)total;
            t_in = t;
            u8 * h1 = arg0;
            u8 *part_3 = h1 + 0x30;
            f32 arg1_1 = M2C_FIELD(part_3, f32 *, 0xC);
            m0 = Lerp(M2C_FIELD(part_3, f32 *, 0x0), arg1_1, t_in);
            m1 = Lerp(M2C_FIELD(part_3, f32 *, 0x4), M2C_FIELD(part_3, f32 *, 0x8), t_in);
            arg0_in = arg0;
            u8 *part = arg0_in + 0x38;
            u8 *part_2 = part + 0xC;
            m2 = Lerp(M2C_FIELD(part, f32 *, 0x0), M2C_FIELD(part_2, f32 *, 0x0), t_in);
            ahead = M2C_FIELD(part_2, f32 *, 0x10);
            sp.m_0[0] = m0;
            sp.m_0[1] = m1;
            sp.m_0[2] = m2;
            c0 = Lerp(M2C_FIELD(arg0_in, f32 *, 0x48), ahead, t_in);
            c0_c = c0;
            f32 val = M2C_FIELD(arg0_in, f32 *, 0x5C);
            c1 = Lerp(M2C_FIELD(arg0_in, f32 *, 0x4C), val, t_in);
            ahead_2 = M2C_FIELD(arg0_in, f32 *, 0x50);
            arg0_in_c = arg0_in + 0xC;
            ahead_3 = M2C_FIELD(arg0_in_c, f32 *, 0x50);
            sp.m_c[0] = c0_c;
            sp.m_c[1] = c1;
            sp.m_c[2] = Lerp(ahead_2, ahead_3, t_in);
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        u8 **self = M2C_FIELD(arg0, u8 ***, 0);
        M2C_FIELD(*self, s32 (**)(u8 **, f32 *), 0x34)(self, sp.m_0);
        self = M2C_FIELD(arg0, u8 ***, 0);
        M2C_FIELD(*self, s32 (**)(u8 **, f32 *), 0x38)(self, sp.m_c);
    }
}
