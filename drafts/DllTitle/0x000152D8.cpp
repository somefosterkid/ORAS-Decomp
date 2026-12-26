//@flags: fpreg
//! DllTitle:0x000152D8 sub_DllTitle_000152D8
#include "types.h"
#include "DllTitle/Unk_DllTitle_play_00014214.h"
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

extern "C" void sub_DllTitle_00000180(u8 *arg0);
extern "C" void sub_DllTitle_00000188(u8 *arg0);
extern "C" void sub_DllTitle_00000430(u8 *arg0);
extern "C" void sub_DllTitle_00012608(u8 *obj, s32 value);
extern "C" s32 sub_DllTitle_00012674(u8 *obj, s32 *out);
extern "C" void sub_DllTitle_000140B4(u8 *arg0);
extern "C" void sub_DllTitle_00014214(u8 *arg0);
extern "C" void sub_DllTitle_00014594(u8 *arg0);
extern "C" void sub_DllTitle_00014700(u8 *arg0);
extern "C" void sub_DllTitle_00014924(u8 *arg0);

static __forceinline u8 *TitleObj(u8 *arg0)
{
    return *M2C_FIELD(arg0, u8 ***, 0x18);
}

static __forceinline void Piece1(u8 * arg0_in, s32 v1_1) { sub_DllTitle_00012608(TitleObj(arg0_in), v1_1 ); }
static __forceinline void Piece2(u8 *const &arg0_in, s32 v1_2) { sub_DllTitle_00012608(TitleObj(arg0_in), v1_2 ); }
static __forceinline void Piece3(u8 * arg0_in, s32 v1_3) { sub_DllTitle_00012608(TitleObj(arg0_in), v1_3 ); }
static __forceinline void Step1(u8 *arg0_in, s32 &sp0, s32 i) {
    sub_DllTitle_00012674(TitleObj(arg0_in), &sp0);
        if (sp0 != 0) {
            i = 0;
            while (i < M2C_FIELD(arg0_in, s32 *, 0x48C)) {
                if (M2C_FIELD(arg0_in, s32 *, 0x550) != i) {
                    Piece1(arg0_in, M2C_FIELD(arg0_in + (i * 4), s32 *, 0x530));
                }
                i++;
            }
            i = 0;
            while (i < M2C_FIELD(arg0_in, s32 *, 0x2F0)) {
                if (M2C_FIELD(arg0_in, s32 *, 0x474) != i && M2C_FIELD(arg0_in, s32 *, 0x478) != i) {
                    s32 i_in_2 = i;
                    Piece3(arg0_in, M2C_FIELD(arg0_in + (i_in_2 * 4), s32 *, 0x454));
                }
                i++;
            }
            i = 0;
            while (i < M2C_FIELD(arg0_in, s32 *, 0x1CC)) {
                s32 i_in = i;
                Piece2(arg0_in, M2C_FIELD(arg0_in + (i_in * 4), s32 *, 0x2D0));
                i++;
            }
        }
}
static __forceinline void Step2(u8 *arg0_in, u8 *arg0_in_self, s32 st_in) {
    if (st_in == 1) {
        sub_DllTitle_00000430(arg0_in_self + 0x20);
        sub_DllTitle_00000188(arg0_in_self);
        return;
    }
    if (st_in == 5 && (M2C_FIELD(arg0_in_self, u32 *, 0x154) | M2C_FIELD(arg0_in_self, u32 *, 0x150)) == 0 && (M2C_FIELD(arg0_in_self, u32 *, 0x134) | M2C_FIELD(arg0_in_self, u32 *, 0x130)) != 0) {
        s32 sb;
        for (sb = 0; sb < 2; sb++) {
            if (M2C_FIELD((arg0_in_self + (sb * 4)), s32 *, 0x474) >= 0) {
                s32 n = M2C_FIELD((arg0_in_self + (sb * 4)), s32 *, 0x47C) - M2C_FIELD((arg0_in_self + (sb * 4)), s32 *, 0x484);
                if (n > 0) {
                    u8 *base = arg0_in_self + (sb << 7);
                    do {
                        u8 * base_in = base;
                        u8 *entry = base_in + ((M2C_FIELD((arg0_in_self + (sb * 4)), s32 *, 0x484) % 16) * 8);
                        if ((M2C_FIELD(entry, s64 *, 0x30) - M2C_FIELD(arg0_in_self, s64 *, 0x130)) >= 0) {
                            break;
                        }
                        Unk_DllTitle_stream_00014214 *stream = M2C_FIELD(arg0_in_self + (M2C_FIELD((arg0_in_self + (sb * 4)), s32 *, 0x474) * 4), Unk_DllTitle_stream_00014214 **, 0x2F4);
                        stream->v_1c();
                        n -= 1;
                        M2C_FIELD((arg0_in_self + (sb * 4)), s32 *, 0x484) += 1;
                    } while (n > 0);
                }
            }
        }
    }
    {
        s32 sp0;
        s32 i;
        Step1(arg0_in, sp0, i);
    }
    if (M2C_FIELD(arg0_in_self, s32 *, 0xC) != 4) {
        sub_DllTitle_000140B4(arg0_in_self);
    }
    sub_DllTitle_00014214(arg0_in_self);
    sub_DllTitle_00014594(arg0_in_self);
    sub_DllTitle_00000188(arg0_in_self);
}
extern "C" void sub_DllTitle_000152D8(u8 *arg0)
{
    s32 st;
    sub_DllTitle_00000180(arg0);
    st = M2C_FIELD(arg0, s32 *, 0xC);
    if (st == 7 || st == 6) {
        sub_DllTitle_00000430(arg0 + 0x20);
        sub_DllTitle_00000188(arg0);
        return;
    }
    if (st == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x11) == 0) {
            sub_DllTitle_00014700(arg0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x11) == 1) {
            sub_DllTitle_00014924(arg0);
        }
        st = M2C_FIELD(arg0, s32 *, 0xC);
        if (st == 7) {
            sub_DllTitle_00000188(arg0);
        }
    }
    if (st != 8) {
    } else {
        s32 kept1 = 2;
        {
            s32 *at_0 = &M2C_FIELD(arg0, s32 *, 0xC);
            *at_0 = kept1;
        }
        st = kept1;
    }
    u8 * arg0_in = arg0;
    u8 * arg0_in_self = arg0_in;
    u8 * arg1_0 = arg0_in;
    u8 * arg0_in_self_self = arg0_in_self;
    if (st == 2) {
        st = 1;
        M2C_FIELD(arg0_in_self_self, s8 *, 0x554) = 0;
        M2C_FIELD(arg0_in_self_self, s32 *, 0x130) = 0;
        M2C_FIELD(arg0_in_self_self, s32 *, 0x134) = 0;
        M2C_FIELD(arg0_in_self_self, s32 *, 0x140) = 0;
        { s32 *at_4 = &M2C_FIELD(arg0_in_self_self, s32 *, 0x144); *at_4 = 0; }
        {
            u8 *part = arg0_in_self_self + 0x150;
            M2C_FIELD(part, s32 *, 0x0) = 1;
            M2C_FIELD(part, s32 *, 0x4) = 1;
        }
        M2C_FIELD(arg0_in_self_self, s32 *, 0xC) = 1;
    }
    s32 st_in = st;
    Step2(arg1_0, arg0_in_self, st_in);
}
