//@flags: O2
//! DllField:0x00092C34 sub_DllField_00092C34
#include "types.h"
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

extern s32 data_DllField_000FD06C;

static inline u8 ihget_llField_00092C34_0_c(u8 * p) { return M2C_FIELD(p, u8 *, 0x38EA); }
static inline u16 ihget_llField_00092C34_1_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x391A); }
static __forceinline void Part1(s32 arg1_1, u8 *val_1, u32 val_4) { if ( arg1_1 != 0 ) { { u8 * c10_0 = val_1 ; M2C_FIELD ( c10_0 , u32 * , - 0x2C ) = val_4 ; } } }
static __forceinline void Part2(s32 arg1_2, u8 *val_5, u32 val_6) { if ( arg1_2 != 0 ) { { u8 * c27_0 = val_5 ; M2C_FIELD ( c27_0 , u32 * , - 0x2C ) = val_6 ; } } }
static __forceinline u32 Value1(u32 val_7, s32 val_3_1) { return ( ( ( ( val_7 >> 16 ) - val_3_1 ) & 0xFFFF ) << 16 ) | ( ( val_7 & 0xFFFF ) ); }
extern "C" void sub_DllField_00092C34(u8 *arg0, s32 arg2, s32 arg3, s32 arg1)
{
    u8 *hdr = arg0 + 0x3920;
    s8 h0 = ihget_llField_00092C34_0_c(arg0);
    if ((u8)h0 != 0) {
        u32 val = (u32) M2C_FIELD(&data_DllField_000FD06C, s32 *, 4);
        if (M2C_FIELD(hdr, u32 *, 0) != 0) {
            u8 *cur = hdr + 4;
            if (cur != M2C_FIELD(cur, u8 **, 0)) {
                do {
                    {
                        u8 * c8_0 = M2C_FIELD(cur, u8 **, 4);
                        M2C_FIELD(c8_0, u32 *, -0x28) = val;
                    }
                    Part1(arg2, M2C_FIELD(cur, u8 **, 4), val);
                    cur = M2C_FIELD(cur, u8 **, 4);
                    if (M2C_FIELD(cur, u32 *, -0x10) & 0x40000) {
                        s32 val_3 = 0x28;
                        val = Value1(val, val_3);
                    }
                } while (cur != M2C_FIELD(hdr, u8 **, 4));
            }
        }
    } else {
        u32 val = 0xFF79 | ((u32) ihget_llField_00092C34_1_c(arg0) << 16);
        if (M2C_FIELD(hdr, u32 *, 0) != 0) {
            u8 *cur = hdr + 4;
            if (cur != M2C_FIELD(cur, u8 **, 0)) {
                do {
                    {
                        u8 * c25_0 = M2C_FIELD(cur, u8 **, 4);
                        M2C_FIELD(c25_0, u32 *, -0x28) = val;
                    }
                    Part2(arg1, M2C_FIELD(cur, u8 **, 4), val);
                    cur = M2C_FIELD(cur, u8 **, 4);
                    if (M2C_FIELD(cur, u32 *, -0x10) & 0x40000) {
                        s32 val_2 = 0xFFFF;
                        val = ((val >> 16) << 16) | (((val + 0x32) & val_2));
                    }
                } while (cur != M2C_FIELD(hdr, u8 **, 4));
            }
        }
    }
}
