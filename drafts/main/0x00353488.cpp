//@flags: fpreg
//! 0x00353488 sub_main_00353488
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


extern "C" s32 _ZN24Unk_main_vtable_005DD2F812sub_004C5F58Ev(...);
extern "C" s32 sub_main_003471BC(s32, int);
extern "C" s32 sub_main_004C82D4(s32, int);
extern "C" s32 sub_main_004C5F58(u8 *self);
extern "C" void sub_main_00352AC0(u8 *self, s32 arg1, s32 arg2);
extern "C" void sub_main_003529A0(u8 *self, s32 arg1);
extern "C" void sub_main_00353488(u8 *arg0) {
    s32 h1;
    u8 * h3 = arg0;
    u8 *arg0_s;
    s32 var_r5;
    s32 temp_r0_4;
    s32 temp_r0_6;
    u8 *temp_r4;
    s32 *at_7;
    s32 *at_8;
    s32 f;
    s16 c8;
    u8 *obj;
    arg0_s = arg0;
    s32 temp_r0_5;
    const int kHeld88888889 = 0x88888889;
    s16 h0 = M2C_FIELD(arg0, s16 *, 0xCE);
    u8 * h4 = arg0;
    u8 * h5 = h4;
    if (h0 != 0) {
        f = sub_main_004C5F58(arg0);
        s32 h12 = M2C_FIELD(arg0, s16 *, 0xC8);
        c8 = h12;
        u8 * h2 = arg0;
        if ((f != c8) && (c8 != 0)) {
        } else {
            M2C_FIELD(h2, u16 *, 0xCE) = 0;
        }
        f32 h11 = (f32)M2C_FIELD(arg0, s16 *, 0xCE);
        obj = M2C_FIELD(arg0, u8 **, 0xB4);
        void (**vt)(u8 *, f32) = *(void (***)(u8 *, f32))obj;
        vt[3](obj, h11);
        sub_main_00352AC0(h5, M2C_FIELD(h5, s16 *, 0xCE), 1);
        M2C_FIELD(arg0, u16 *, 0xCE) = (u16)((M2C_FIELD(arg0, s16 *, 0xCE) * 14) / 15);
    }
    sub_main_003529A0(h3, 0);
    var_r5 = M2C_FIELD(arg0, s16 *, 0xC8);
    temp_r0_4 = _ZN24Unk_main_vtable_005DD2F812sub_004C5F58Ev(arg0_s, 0);
    if ((s32) var_r5 >= temp_r0_4) {
        var_r5 = temp_r0_4;
    } else if ((s32) var_r5 <= 0) {
        var_r5 = 0;
    }
    M2C_FIELD(arg0_s, u16 *, 0xC8) = var_r5;
    if (((var_r5 % (s16) M2C_FIELD(arg0_s, u16 *, 0x9E)) == 0) && (M2C_FIELD(arg0_s, s16 *, 0xCE) == 0)) {
        s32 h7 = 0xE1A04000;
        s32 h8 = 0xE1A04000;
        if (M2C_FIELD(arg0_s, s8 *, 0x108) == 0) {
            M2C_FIELD(arg0_s, u8 *, 0x109) = 1;
            s32 ahead = M2C_FIELD( h7, s32 *, 0x20);
            u32 h6 = M2C_FIELD( h8, s32 *, 0x1C);
            M2C_FIELD(arg0_s, s32 *, 0xBC) = (s32) h6;
            M2C_FIELD(((u8 *) (arg0_s + 0xBC)), s32 *, 4) = (s32) ahead;
            M2C_FIELD(((u8 *) (arg0_s + 0xBC)), s32 *, 8) = 0;
        }
    }
    temp_r0_5 = M2C_FIELD(arg0_s, s32 *, 0x120);
    if ((temp_r0_5 != 0) && (sub_main_004C82D4(temp_r0_5, 0) != 0)) {
        temp_r4 = arg0_s + 0xBC;
        temp_r0_6 = M2C_FIELD(arg0_s, s32 *, 0xB0);
        if (temp_r0_6 != 0) {
            sub_main_003471BC(temp_r0_6, 1);
        }
        sub_main_003529A0(arg0_s, 1);
        {
            s32 h9 = M2C_FIELD( 0xE1A04000, s32 *, 0x1C);
            s32 * h10 = &M2C_FIELD(arg0_s, s32 *, 0xBC);
            at_7 = h10;
            *at_7 = (s32) h9;
        }
        {
            at_8 = &M2C_FIELD(temp_r4, s32 *, 4);
            h1 = M2C_FIELD( 0xE1A04000, s32 *, 0x20);
            *at_8 = (s32) h1;
        }
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
    }
}
