//@flags: fpreg
//! DllHeading:0x00009560 sub_DllHeading_00009560
#include "types.h"
#include "Vec3.h"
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

extern "C" s32 sub_DllHeading_000005C8(s32 a0, s32 a1);
extern "C" s32 sub_DllHeading_00000220(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllHeading_00000228(u8 *a0, s32 a1, s32 a2, Vec3 *a3);
extern "C" s32 sub_DllHeading_00000288(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllHeading_00000440(u8 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllHeading_00000520(u8 *a0, s32 a1, s32 a2, Vec3 *a3);
extern s32 data_DllHeading_00014B80[];
extern s8 data_DllHeading_00013EE8[];

extern "C" void sub_DllHeading_00009560(u8 *arg0) {
    u8 * h13 = arg0;
    u8 * h2 = h13;
    s32 h7 = 0x10003A;
    s32 *tbl1;
    s32 h8 = sub_DllHeading_000005C8(h7, -1);
    if (h8 != 0) {
        {
            Vec3 sp0;
            s32 *tbl0 = data_DllHeading_00014B80 - 14;
            tbl1 = data_DllHeading_00014B80 - 7;
            {
                u8 * *g_c = &M2C_FIELD(arg0, u8 **, 0xC);
                s32 *row = data_DllHeading_00014B80 + *M2C_FIELD((*g_c), s32 **, 0x4C) * 10;
                u8 i = 0;
                do {
                    s32 h10 = M2C_FIELD(h2, s32 *, 0x10);
                    sub_DllHeading_00000228(h2 + 4, h10, data_DllHeading_00014B80[i + 51], &sp0);
                    s32 * h6 = row;
                    if (tbl0[M2C_FIELD(arg0, u8 *, 0x28)] > i) {
                        sub_DllHeading_00000520(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), h6[i + 11], &sp0);
                    }
                    s32 * h3 = tbl1;
                    if (h3[M2C_FIELD(arg0, u8 *, 0x28)] > i) {
                        u32 h5 = M2C_FIELD(arg0, s32 *, 0x10);
                        u8 h11 = i;
                        sub_DllHeading_00000520(arg0 + 4, h5, h6[h11 + 16], &sp0);
                    }
                    i++;
                } while (i < 5);
            }
        }
        u8 b = M2C_FIELD(arg0, u8 *, 0x28);
        if (b != 8) {
            {
                u8 * *g_c = &M2C_FIELD(arg0, u8 **, 0xC);
                u8 * h14 = *g_c;
                u8 *c = (h14);
                u8 * h0 = arg0;
                {
                    u16 val = 0x38;
                    h14 = c;
                    u8 * h4 = h14;
                    s32 h12 = *M2C_FIELD(h4, s32 **, 0x8);
                    s32 h1 = (s8)b + (s16)val + h12 * 0x318;
                    s32 val_2 = ((s32) data_DllHeading_00013EE8[h1]);
                    const s32 &k = 0x19;
                    s32 * h9 = &M2C_FIELD(arg0, s32 *, 0x10);
                    sub_DllHeading_00000440(h0 + 4, (*h9), k, M2C_FIELD(h4, s32 *, 0x44), val_2);
                }
            }
        }
        sub_DllHeading_00000288(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x10), 0x19);
        sub_DllHeading_00000220(0x100055, 0, -1, 0);
        M2C_FIELD(arg0, u8 *, 0x1C) = 7;
    }
}
