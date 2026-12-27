//@flags: fpreg
//! DllBox:0x0001DF30 sub_DllBox_0001DF30
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" u8 *sub_DllBox_00000218(u32 size, void* heap);
extern "C" s32 sub_DllBox_000005D8(int);
extern "C" s32 sub_DllBox_000005E0(...);
extern "C" u8 *sub_DllBox_00000900(s32);
extern "C" s32 sub_DllBox_00000908(s32, s32);
extern "C" u8 *sub_DllBox_00000910(...);
extern "C" s32 sub_DllBox_00000918(s32);







extern s32 data_DllBox_0002637C;

//! DllBox:0x0001DF30 sub_DllBox_0001DF30
extern "C" u8 *sub_DllBox_0001DF30(s32 arg0, u8 *arg1) {
    s16 *g_28;
    s16 temp_r0_6;
    s32 temp_r0_2;
    s32 temp_r0_7;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *var_r4;
    temp_r0 = sub_DllBox_00000900(arg0);
    M2C_FIELD(temp_r0, s32 **, 0) = &data_DllBox_0002637C;
    temp_r0_2 = sub_DllBox_000005E0(sub_DllBox_000005D8(0x16), 0xF2, 0x1000, 0, 0);
    M2C_FIELD(temp_r0, s32 *, 0x20) = temp_r0_2;
    s32 h4 = M2C_FIELD(arg1, s32 *, 4);
    sub_DllBox_00000908(h4, temp_r0_2);
    u8 * h0 = temp_r0;
    temp_r0_3 = sub_DllBox_00000218(0x84, M2C_FIELD(h0, void **, 0x20));
    u8 * h5 = temp_r0_3;
    if (temp_r0_3 == 0) {
        var_r4 = 0;
    } else {
        u8 * temp_r0_3_t95 = temp_r0_3;
        u8 * temp_r0_3_c = temp_r0_3_t95;
        s32 *w = (s32 *)temp_r0_3;
        *w++ = M2C_FIELD(h0, s32 *, 0x20);
        u8 *q = (u8 *)w;
        *++w = 0;
        u8 * h2 = (u8 *)w;
        (h2)[4] = 0;
        {
            g_28 = &M2C_FIELD(q, s16 *, 0x28);
            g_28[0] = 0;
            g_28[1] = 0;
            M2C_FIELD(q, s8 *, 0x2C) = 0x12;
            {
                s8 *g_2d = &M2C_FIELD(q, s8 *, 0x2D);
                g_2d[0] = 0x12;
                g_2d[1] = 0;
                g_2d[2] = 0;
                g_2d[3] = 3;
                g_2d[4] = 0;
                g_2d[5] = 0x19;
                g_2d[6] = 0;
                M2C_FIELD(temp_r0_3_c, s32 *, 0x50) = 0;
                temp_r0_5 = sub_DllBox_00000910(sub_DllBox_00000910(temp_r0_3_c + 0x54) + 0x18);
                var_r4 = temp_r0_5 - 0x6C;
                u8 * h6 = arg1;
                M2C_FIELD(temp_r0_5, u8 **, -0x68) = h6;
                temp_r0_6 = sub_DllBox_00000918(M2C_FIELD(h6, s32 *, 0));
                u8 * h1 = var_r4;
                M2C_FIELD(h1, s16 *, 0x24) = temp_r0_6;
                if (temp_r0_6 == 0xFF) {
                    temp_r0_7 = M2C_FIELD(h6, s32 *, 0x24);
                    u8 * h3 = h1;
                    if ((temp_r0_7 != 4) && (temp_r0_7 != 5)) {
                    } else {
                        M2C_FIELD(h3, s16 *, 0x24) = 0;
                    }
                }
                M2C_FIELD(h1, s8 *, 0x20) = 0;
                { s32 *at_8 = &M2C_FIELD(h1, s32 *, 0x3C); *at_8 = 0; }
            }
        }
    }
    M2C_FIELD(h0, u8 **, 0x24) = var_r4;
    return h0;
}
