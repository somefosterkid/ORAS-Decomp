//@flags: fpreg
//! DllSangoZukan:0x00006ACC sub_DllSangoZukan_00006ACC
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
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


extern "C" s32 sub_DllSangoZukan_000003E8(...);
extern "C" s32 sub_DllSangoZukan_00000408(...);
extern "C" s32 sub_DllSangoZukan_00000510(s32, s32);
extern "C" s32 sub_DllSangoZukan_00000518(s32, s8);
extern "C" s32 sub_DllSangoZukan_000052E8(u8 *);
extern "C" s32 sub_DllSangoZukan_00005534(u8 *);
extern "C" s32 sub_DllSangoZukan_000090C0(u8 *);
extern "C" s32 sub_DllSangoZukan_000091C0(u8 *);
extern "C" s32 sub_DllSangoZukan_00017DC8(u8 *);
extern "C" s32 sub_DllSangoZukan_00017EC8(void);
extern "C" s32 sub_DllSangoZukan_00017FF0(u8 *, f32);
extern "C" s32 sub_DllSangoZukan_00018028(Unk_DllSangoZukan_vtable_00030B40 *);
extern "C" s32 sub_DllSangoZukan_00019D00(u8 *, s32, int, s32);













extern s32 data_DllSangoZukan_0002CB08;

extern "C" void sub_DllSangoZukan_00006ACC(Unk_DllSangoZukan_vtable_00030B40 *arg0) {
    Unk_DllSangoZukan_vtable_00030B40 * h3 = arg0;
    s32 c26_2;
    f32 temp_s0;
    s32 temp_r0_4;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r2;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r5_c;
    {
        u8 * c15_0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        u8 * c15_1 = M2C_FIELD(c15_0, u8 **, 0x30);
        sub_DllSangoZukan_000003E8(M2C_FIELD(c15_1, s32 *, 0x20), 0);
    }
    if ((*(s32 *)&arg0->m_54) != 5) {
        sub_DllSangoZukan_000091C0(((u8 *)arg0));
        var_r5 = 0x1E;
block_2:
        sub_DllSangoZukan_000052E8(((u8 *)arg0));
        temp_r1 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        temp_r0 = M2C_FIELD(temp_r1, u8 **, 0x34);
        {
            u8 * c23_0 = M2C_FIELD(temp_r1, u8 **, 0xC);
            u8 c23_1 = M2C_FIELD(temp_r0, u8 *, 0xE0);
            s32 c23_2 = (*(s32 *)&h3->m_54);
            s32 val = 4;
            s32 val_2 = M2C_FIELD((temp_r0 + (c23_1 * val)), s32 *, 0xC);
            sub_DllSangoZukan_00000408(M2C_FIELD(c23_0, s32 *, 0x54), M2C_FIELD(((u8 *)arg0), s32 *, 0x30), 0x2C, val_2, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002CB08) + (c23_2 * 0x1C))), s32 *, 0x18));
        }
        temp_r1_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        temp_r0_2 = M2C_FIELD(temp_r1_2, u8 **, 0x34);
        u8 * h0 = temp_r0_2 + ((M2C_FIELD(temp_r0_2, u8 *, 0xE0)) * 4);
        {
            s32 * h5 = &arg0->m_54;
            u8 * c26_0 = M2C_FIELD(temp_r1_2, u8 **, 0x1C);
            s32 h2 = M2C_FIELD((h0), s32 *, 0xC);
            s32 h4 = 0xDB;
            u8 c26_1 = M2C_FIELD(temp_r0_2, u8 *, 0xE0);
            c26_2 = (*(s32 *)h5);
            sub_DllSangoZukan_00000408(M2C_FIELD(c26_0, s32 *, 0x54), M2C_FIELD(((u8 *)arg0), s32 *, 0x30), h4, h2, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002CB08) + (c26_2 * 0x1C))), s32 *, 0x18));
        }
        sub_DllSangoZukan_00005534(((u8 *)arg0));
        temp_r1_3 = (*(s32 *)&arg0->m_54);
        if ((s8)temp_r1_3 == 5) {
            goto block_18;
        }
        if (!(temp_r1_3 == 2)) {
            if (temp_r1_3 == 3) {
                goto block_6;
            }
        } else {
block_6:
            goto block_19;
        }
        sub_DllSangoZukan_00018028(arg0);
block_8:
        temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        {
            u8 * c40_0 = M2C_FIELD(temp_r0_3, u8 **, 0x1C);
            sub_DllSangoZukan_00019D00(M2C_FIELD(temp_r0_3, u8 **, 0x2C), M2C_FIELD(c40_0, s32 *, 0x50), 6, M2C_FIELD(((u8 *)arg0), s32 *, 0x30));
        }
        u32 * h6 = &arg0->m_48;
        u8 *ptr0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        {
            u8 * c42_0 = M2C_FIELD(ptr0, u8 **, 0x2C);
            M2C_FIELD(c42_0, s32 *, 0xE0) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x220);
        }
        (*(s32 *)&arg0->m_50) = 0;
        (*(s32 *)h6) = 1;
        {
            s32 *at_1 = &M2C_FIELD(((u8 *)arg0), s32 *, 0x214);
            *at_1 = 0;
        }
        (*(s32 *)&arg0->m_244) = 0;
        (*(s32 *)&arg0->m_248) = (s32) M2C_FIELD(((u8 *)arg0), s32 *, 0x1F0);
        (*(s32 *)&arg0->m_24c) = 0;
        M2C_FIELD((((u8 *)arg0) + 0x24C), s32 *, 4) = var_r5;
        temp_s0 = (f32) (M2C_FIELD(((u8 *)arg0), s32 *, 0x1F4) * var_r5);
        u8 * h1 = (u8 *)arg0;
        arg0->m_254 = temp_s0;
        arg0->m_258 = temp_s0;
        if (!((*(s32 *)&arg0->m_54) != 5)) {
            temp_r2 = M2C_FIELD(((u8 *)arg0), s32 *, 0x1EC);
            M2C_FIELD(((u8 *)arg0), s32 *, 0x280) = 1;
            var_r2 = temp_r2 - 5;
        } else {
            temp_r2 = M2C_FIELD(((u8 *)arg0), s32 *, 0x1EC);
            var_r2 = temp_r2 - 7;
        }
        (*(s32 *)&arg0->m_25c) = var_r2;
        temp_r5 = M2C_FIELD((h1), u8 **, 0x284);
        temp_r5_c = temp_r5;
        temp_r2_2 = var_r2 - 1;
        M2C_FIELD(temp_r5_c, s32 *, 0x20) = temp_r2_2;
        if (!(temp_r2_2 >= 1)) {
            M2C_FIELD(temp_r5_c, s32 *, 0x20) = 1;
            M2C_FIELD(temp_r5_c, s8 *, 0x30) = 0;
        } else {
            M2C_FIELD(temp_r5_c, s8 *, 0x30) = 1;
        }
        temp_r0_4 = M2C_FIELD(temp_r5_c, s32 *, 0x18);
        if (!(temp_r0_4 == 0)) {
            sub_DllSangoZukan_00000510(temp_r0_4, M2C_FIELD(temp_r5_c, s32 *, 0x20));
            sub_DllSangoZukan_00000518(M2C_FIELD(temp_r5_c, s32 *, 0x18), M2C_FIELD(temp_r5_c, s8 *, 0x30));
        }
        sub_DllSangoZukan_00017FF0(M2C_FIELD((h1), u8 **, 0x284), (arg0->m_254 / (f32) (*(s32 *)&arg0->m_250)) + (f32) M2C_FIELD((h1), s32 *, 0x280));
        return;
    }
    sub_DllSangoZukan_000090C0(((u8 *)arg0));
    var_r5 = 0x28;
    goto block_2;
block_18:
    sub_DllSangoZukan_00017EC8();
    goto block_8;
block_19:
    sub_DllSangoZukan_00017DC8(((u8 *)arg0));
    goto block_8;
}
