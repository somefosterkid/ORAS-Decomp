//! 0x00345690 sub_main_00345690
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


extern "C" s32 sub_main_0034606C(u8 *);
extern "C" s32 sub_main_00346310(...);
extern "C" s32 sub_main_0034618C(u8 *);
extern "C" s32 sub_main_00361A10(s32, s32, s32, int);




extern s32 data_0058C0BC;

//! 0x00345690 sub_main_00345690
extern "C" void sub_main_00345690(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 **, 8) != 0) {
        sub_main_0034606C(arg0);
        sub_main_00346310(arg0, 0, 0x83);
        sub_main_00346310(arg0, 1, 0x8C);
        sub_main_00346310(arg0, 2, 0x90);
        sub_main_00346310(arg0, 3, 0x96);
        sub_main_00346310(arg0, 4, 0x93);
        sub_main_00346310(arg0, 5, 0x99);
        sub_main_00346310(arg0, 0x10, 0x160);
        sub_main_00346310(arg0, 0x11, 0x15F);
        sub_main_00346310(arg0, 0x12, 0x161);
        sub_main_00346310(arg0, 0x13, 0x162);
        sub_main_00346310(arg0, 0x14, 0x161);
        sub_main_00346310(arg0, 0x15, 0x162);
        sub_main_0034618C(arg0);
        u8 temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 1);
        if (temp_r0 == 0) {
            sub_main_00346310(arg0, 8, 0x58);
            sub_main_00346310(arg0, 9, 0x8D);
            sub_main_00346310(arg0, 0xA, 0x91);
            sub_main_00346310(arg0, 0xB, 0x97);
            sub_main_00346310(arg0, 0xC, 0x94);
        } else if (temp_r0 == 1) {
            sub_main_00346310(arg0, 8, 0x59);
            sub_main_00346310(arg0, 9, 0x8E);
            sub_main_00346310(arg0, 0xA, 0x92);
            sub_main_00346310(arg0, 0xB, 0x98);
            sub_main_00346310(arg0, 0xC, 0x95);
        } else if (temp_r0 == 2) {
            sub_main_00346310(arg0, 8, 0x5A);
            sub_main_00346310(arg0, 9, 0x8F);
            sub_main_00346310(arg0, 0xA, 0x91);
            sub_main_00346310(arg0, 0xB, 0x97);
            sub_main_00346310(arg0, 0xC, 0x94);
        }
        u8 * arg0_in = arg0;
        if (M2C_FIELD(M2C_FIELD(arg0_in, u8 **, 4), u8 *, 2) != 0) {
            u8 * arg0_t88 = arg0_in;
            sub_main_00346310(arg0_t88, 0xD, 0x9A);
        } else {
            u8* a_46 = arg0_in;
            sub_main_00346310(a_46, 0xD, 0x9B);
        }
        s32 var_r5 = M2C_FIELD(arg0, u8 *, 0x10) == 0 ? 1 : 0;
        s8 var_r5_t79 = var_r5;
        {
            s32 ld0 = M2C_FIELD(&(*((s32 *) (&data_0058C0BC))), s32 *, 0xC);
            {
                u8 * c50_0 = M2C_FIELD(arg0, u8 **, 8);
                sub_main_00361A10(M2C_FIELD(c50_0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0xC), ld0, (s32)(s8)var_r5_t79);
            }
        }
    }
}
