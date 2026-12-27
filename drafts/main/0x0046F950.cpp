//@flags: fpreg
//! 0x0046F950 sub_main_0046F950
#include "types.h"
#include "Unk_Rec8_00374F48.h"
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

extern "C" s32 sub_main_0012FC50(u8 *, int);
extern "C" s32 sub_main_0012FC88(u8 *, int);
extern "C" f32 sub_main_001911E8(f32, f32);
extern "C" s32 sub_main_00300CDC(...);
extern "C" void sub_main_00374F48(s32 *);
extern "C" f32 sub_main_004C99C4(s32 *, int);
extern "C" s32 sub_main_004CD208(s32, s32, s32 *);
extern "C" s32 sub_main_004CD484(...);
extern "C" s32 sub_00126174(...);

static __forceinline s32 HeightScale(const s32 &h)
{
    return (s32)((1.0f / sub_main_001911E8((f32)h * 0.01f, 0.43f)) * (f32)h);
}

static __forceinline void Step1(u8 *arg0, u8 *arg0_s, f32 s, Unk_Rec8_00374F48 &rec_0) {
    if (s > 0.0f) {
                M2C_FIELD(arg0, s32 *, 0x278) = (s32)s;
                sub_00126174(&rec_0.m_0);
            } else {
                sub_00126174(&rec_0.m_0);
                M2C_FIELD(arg0_s, s32 *, 0x278) = HeightScale(M2C_FIELD(arg0_s, s32 *, 0x274));
            }
}
extern "C" void sub_main_0046F950(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 r;
    f32 s;
    s32 temp_r0_5;
    s32 temp_r0_5_c;
    Unk_Rec8_00374F48 rec_0;
    if (sub_main_0012FC50(arg0 + 0x220, 0) != 0) {
        sub_main_00300CDC(arg0 + 0x274, sub_main_0012FC88(arg0 + 0x220, 0), 0x3C);
        if (M2C_FIELD(arg0, s32 *, 0x278) == 0) {
            M2C_FIELD(arg0, s32 *, 0x278) = HeightScale(M2C_FIELD(arg0, s32 *, 0x274));
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x274) = 0x64;
        r = sub_main_004CD484(M2C_FIELD(arg0, s32 *, 0x1D0), "...");
        if (r >= 0) {
            sub_main_00374F48(&rec_0.m_0);
            sub_main_004CD208(M2C_FIELD(arg0, s32 *, 0x1D0), r, &rec_0.m_0);
            s = sub_main_004C99C4(&rec_0.m_0, 0);
            if (s > 0.0f) {
                M2C_FIELD(arg0, s32 *, 0x274) = (s32)s;
            }
            sub_00126174(&rec_0.m_0);
        }
        r = sub_main_004CD484(M2C_FIELD(arg0, s32 *, 0x1D0), "...");
        if (r >= 0) {
            sub_main_00374F48(&rec_0.m_0);
            sub_main_004CD208(M2C_FIELD(arg0, s32 *, 0x1D0), r, &rec_0.m_0);
            s = sub_main_004C99C4(&rec_0.m_0, 0);
            Step1(arg0, arg0_s, s, rec_0);
        } else {
            M2C_FIELD(arg0_s, s32 *, 0x278) = HeightScale(M2C_FIELD(arg0_s, s32 *, 0x274));
        }
        if (M2C_FIELD(arg0_s, s32 *, 0x274) < 0x50) {
            M2C_FIELD(arg0_s, s32 *, 0x27C) = 0;
        } else if (M2C_FIELD(arg0_s, s32 *, 0x274) < 0xB4) {
            M2C_FIELD(arg0_s, s32 *, 0x27C) = 1;
        } else {
            M2C_FIELD(arg0_s, s32 *, 0x27C) = 2;
        }
        {
            u8 *src = M2C_FIELD(arg0_s, u8 **, 0x270);
            if (src == 0) {
                M2C_FIELD(arg0_s, f32 *, 0x280) = 0.0f;
                M2C_FIELD(arg0_s, f32 *, 0x28C) = 0.0f;
            } else {
                M2C_FIELD(arg0_s, u32 *, 0x280) = M2C_FIELD(src, u32 *, 0);
                M2C_FIELD(arg0_s, u32 *, 0x284) = M2C_FIELD(src, u32 *, 4);
                M2C_FIELD(arg0_s, u32 *, 0x288) = M2C_FIELD(src, u32 *, 8);
                M2C_FIELD(arg0_s, u32 *, 0x28C) = M2C_FIELD(src, u32 *, 0xC);
                M2C_FIELD(arg0_s, u32 *, 0x290) = M2C_FIELD(src, u32 *, 0x10);
                M2C_FIELD(arg0_s, u32 *, 0x294) = M2C_FIELD(src, u32 *, 0x14);
            }
        }
        M2C_FIELD(arg0_s, f32 *, 0x298) = 1.0f;
        M2C_FIELD(arg0_s, f32 *, 0x29C) = 0.0f;
        M2C_FIELD(arg0_s, f32 *, 0x2A0) = -20.0f;
        M2C_FIELD(arg0_s + 0x200, u16 *, 0xAC) = 0x32;
        M2C_FIELD(arg0_s + 0x200, u16 *, 0xAE) = 0x32;
    }
    if (M2C_FIELD(arg0_s, s32 *, 0x274) == 0) {
        M2C_FIELD(arg0_s, s32 *, 0x27C) = 1;
        M2C_FIELD(arg0_s, s32 *, 0x274) = 0x64;
    }
    if (M2C_FIELD(arg0_s, s32 *, 0x278) == 0) {
        M2C_FIELD(arg0_s, s32 *, 0x278) = 0x64;
    }
    if (M2C_FIELD(arg0_s, f32 *, 0x280) == 0.0f && M2C_FIELD(arg0_s, f32 *, 0x28C) == 0.0f) {
        M2C_FIELD(arg0_s, f32 *, 0x284) = 0.0f;
        M2C_FIELD(arg0_s, f32 *, 0x280) = -20.0f;
        M2C_FIELD(arg0_s, f32 *, 0x288) = -20.0f;
        M2C_FIELD(arg0_s, f32 *, 0x28C) = 20.0f;
        M2C_FIELD(arg0_s, f32 *, 0x290) = 40.0f;
        M2C_FIELD(arg0_s, f32 *, 0x294) = 20.0f;
    }
    {
        s32 t = M2C_FIELD(arg0_s, s32 *, 0x274);
        M2C_FIELD(arg0_s, s32 *, 0x3EC) = t;
        temp_r0_5 = M2C_FIELD(arg0_s, s32 *, 0x3EC);
        temp_r0_5_c = temp_r0_5;
        M2C_FIELD(arg0_s, f32 *, 0x3F0) = 1.0f / sub_main_001911E8((f32)(u32)t * 0.01f, 0.43f);
        if ((u32)M2C_FIELD(arg0_s, s32 *, 0x3EC) < 0x50U) {
            M2C_FIELD(arg0_s, u8 *, 0x3F4) = 0;
        } else if ((u32) temp_r0_5_c < 0xB4U) {
            M2C_FIELD(arg0_s, u8 *, 0x3F4) = 1;
        } else {
            M2C_FIELD(arg0_s, u8 *, 0x3F4) = 2;
        }
        M2C_FIELD(arg0_s, u8 *, 0x337) = 1;
        u32 h0 = (u32)M2C_FIELD(arg0_s, s32 *, 0x278);
        M2C_FIELD(arg0_s, f32 *, 0x3F0) = (f32)h0 / (f32)(u32)M2C_FIELD(arg0_s, s32 *, 0x3EC);
    }
    M2C_FIELD(arg0_s, u8 *, 0x3F4) = (u8)M2C_FIELD(arg0_s, s32 *, 0x27C);
}
