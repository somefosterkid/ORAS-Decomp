//@flags: fpreg
//! 0x0014C5B4 sub_main_0014C5B4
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


extern "C" s32 sub_main_0014293C(u8, u32);
extern "C" s32 sub_main_00167E5C(u8 *, int, u8 *, s32);


static inline void TwinHeld(s32 temp_r0_5, u8 * temp_r2_3, int kHeld)
{
      M2C_FIELD(temp_r2_3, s32 *, 0xD4) = temp_r0_5;
      M2C_FIELD(temp_r2_3, s8 *, 0xCA) = kHeld;
}

static __forceinline void Piece1(s32 temp_r0_4, u8 *temp_r2_2) {
 s8 kept = 1;
if ( temp_r0_4 != 0 ) { M2C_FIELD ( temp_r2_2 , s32 * , 0xCC ) = temp_r0_4 ; M2C_FIELD ( temp_r2_2 , s8 * , 0xC8 ) =  kept ; } 
}
static __forceinline void Part1(u8 *val_1, s32 temp_r0_5_1) {
 u8 *temp_r2_3; temp_r2_3 = val_1 ; s32 kept = 1;
{ s32 *at = &M2C_FIELD ( temp_r2_3 , s32 * , 0xC4 ); *at  =  kept ;  }if ( temp_r0_5_1 != 0 ) { TwinHeld ( temp_r0_5_1 , temp_r2_3 , 0 ) ; } 
}
extern "C" void sub_main_0014C5B4(u8 *arg0, u8 *arg1) {
    f32 fld_1;
    u8 type;
    u8 type_c;
    u32 state;
    u8 temp_r0_2;
    u8 temp_r0_6;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 *temp_r0_3;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x45) != 0) {
        type = M2C_FIELD(arg0, u8 *, 0);
        type_c = type;
        if (!(type_c == 3 && M2C_FIELD(arg0, u8 *, 0x48) == 3)) {
            if ((M2C_FIELD(arg0, u32 *, 0x10)) == 0) {
                goto block_14;
            }
        } else {
            if ((M2C_FIELD(arg0, u32 *, 0x10)) == 0) {
                goto block_12;
            }
        }
        if (!((M2C_FIELD(arg0, u32 *, 0x10)) == 1 && type_c == 4)) {
            goto block_30;
block_12:
            if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
                goto block_28;
            }
            goto block_29;
block_14:
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x44);
            M2C_FIELD(arg0, s8 *, 0x47) = 1;
            if (temp_r0_2 != 0) {
                u8 arg2_0 = temp_r0_2;
                u32 arg2_1 = (M2C_FIELD(arg0, u32 *, 0x10));
                if (sub_main_0014293C(arg2_0, arg2_1) != 0) {
                    temp_r2 = M2C_FIELD(arg0, s32 *, 0x4C);
                    temp_r3 = M2C_FIELD(arg0, s32 *, 0x50);
                    temp_r0_3 = M2C_FIELD(arg1, u8 **, 0x178);
                    M2C_FIELD(temp_r0_3, s32 *, 0xC4) = 1;
                    if (temp_r2 != 0) {
                        M2C_FIELD(temp_r0_3, s32 *, 0xCC) = temp_r2;
                        M2C_FIELD(temp_r0_3, s8 *, 0xC8) = 0;
                    }
                    if (temp_r3 != 0) {
                        M2C_FIELD(temp_r0_3, s32 *, 0xD0) = temp_r3;
                        M2C_FIELD(temp_r0_3, s8 *, 0xC9) = 0;
                    }
                    M2C_FIELD(arg0, s8 *, 0x66) = 1;
                    goto block_30;
                }
                { s32 rc = M2C_FIELD(arg0, s32 *, 0x4C); temp_r0_4 = rc; }
                temp_r2_2 = M2C_FIELD(arg1, u8 **, 0x178);
                s32 const &c0 = 1; M2C_FIELD(temp_r2_2, s32 *, 0xC4) = c0;
                Piece1(temp_r0_4, temp_r2_2);
                M2C_FIELD(arg0, s8 *, 0x66) = 0;
                goto block_30;
            }
            temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x4C);
            Part1(M2C_FIELD(arg1, u8 **, 0x178), temp_r0_5);
            goto block_30;
        }
        if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
block_28:
            sub_main_00167E5C(arg1, 0, arg0 + 0x54, M2C_FIELD(arg0, s32 *, 0x4C));
            sub_main_00167E5C(arg1, 2, arg0 + 0x58, M2C_FIELD(arg0, s32 *, 0x50));
            goto block_30;
        }
block_29:
        sub_main_00167E5C(arg1, 1, arg0 + 0x54, M2C_FIELD(arg0, s32 *, 0x4C));
    }
block_30:
    temp_r0_6 = M2C_FIELD(arg0, u8 *, 0x48);
    if (temp_r0_6 == 3 || temp_r0_6 == 1) {
        u32 *at1 = &M2C_FIELD(arg0, u32 *, 0x10);
        u32 held1 = *at1;
        u32 cnt = held1 + 1;
        *at1 = cnt;
        u8 * arg0_c = arg0;
        f32 e1 = M2C_FIELD(arg0_c, f32 *, 0x28);
        f32 e2 = M2C_FIELD(arg0_c, f32 *, 0x2C);
        f32 e3 = M2C_FIELD(arg0_c, f32 *, 0x30);
        f32 b0 = M2C_FIELD(arg0_c, f32 *, 0x14);
        f32 b1 = M2C_FIELD(arg0_c, f32 *, 0x18);
        f32 b2 = M2C_FIELD(arg0_c, f32 *, 0x1C);
        f32 t = (f32) cnt;
        f32 e0 = M2C_FIELD(arg0_c, f32 *, 0x24);
        f32 d0 = e0 - b0;
        f32 d2 = e2 - b2;
        fld_1 = M2C_FIELD(arg0_c, f32 *, 0x20);
        f32 d3 = e3 - fld_1;
        f32 m0 = d0 * t;
        f32 d1 = e1 - b1;
        f32 m1 = d1 * t;
        f32 inv = 1.0f / (f32) M2C_FIELD(arg0_c, u32 *, 0xC);
        f32 m3 = d3 * t;
        f32 n0 = m0 * inv;
        f32 n1 = m1 * inv;
        f32 m2 = d2 * t;
        f32 n2 = m2 * inv;
        M2C_FIELD(arg0_c, f32 *, 0x34) = b0 + n0;
        M2C_FIELD(arg0_c, f32 *, 0x38) = b1 + n1;
        M2C_FIELD(arg0_c, f32 *, 0x3C) = b2 + n2;
        f32 n3 = m3 * inv;
        M2C_FIELD(arg0_c, f32 *, 0x40) = fld_1 + n3;
    }
    return;
}
