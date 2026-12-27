//! DllSangoZukan:0x00012AB8 sub_DllSangoZukan_00012AB8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "DllSangoZukan/Unk_DllSangoZukan_00012AB8.h"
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


extern "C" s32 sub_DllSangoZukan_00000510(s32, s32);
extern "C" s32 sub_DllSangoZukan_00000518(s32, s8);
extern "C" s32 sub_DllSangoZukan_000008E8(u16, u8);
extern "C" s32 sub_DllSangoZukan_00000A68(...);
extern "C" s32 sub_DllSangoZukan_00000A70(...);
extern "C" s32 sub_DllSangoZukan_000144C4(u8 *);
extern "C" s32 sub_DllSangoZukan_0001D694(...);
extern "C" s32 sub_DllSangoZukan_0002A0FC(u8 *, u16 *, u8 *);









extern s32 data_DllSangoZukan_000312D0;

static inline void TwinHeld(s32 temp_r0_6, u8 * temp_r4, s8 kHeld)
{
    if (temp_r0_6 < 1) {
        {
            s32 *at = &M2C_FIELD(temp_r4, s32 *, 0x20);
            *at = 1;
        }
        M2C_FIELD(temp_r4, s8 *, 0x30) = kHeld;
    } else {
        M2C_FIELD(temp_r4, s8 *, 0x30) = 1;
    }
}
extern "C" u32 sub_DllSangoZukan_000008F0(s32);
static __forceinline void Step1(Unk_DllSangoZukan_vtable_00030C80 *arg0, s8 var_r4, u8 *h12) {
    u16 temp_fp;
    temp_fp = M2C_FIELD((h12 + ((u16)M2C_FIELD((M2C_FIELD(((u8 *)arg0), u8 **, 0x18) + 0x800 + 0x34C), s16 *, 0x84) * 4)), u16 *, 0x1C);
    do {
        if (sub_DllSangoZukan_00000A68(*M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 **, 0x10) + 0x13400 + 0x248, temp_fp, M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_000312D0) + ((u8) M2C_FIELD((((u8 *)arg0) + (var_r4 * 4)), u16 *, 0x5F4) * 4))), s32 *, 0)) != 0) {
            M2C_FIELD((((u8 *)arg0) + (var_r4 * 4)), s16 *, 0x5F2) = 1;
        } else {
            M2C_FIELD((((u8 *)arg0) + (var_r4 * 4)), s16 *, 0x5F2) = 0;
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 7);
}
extern "C" void sub_DllSangoZukan_00012AB8(s32 arg1, Unk_DllSangoZukan_vtable_00030C80 *arg0) {
    s16 temp_r6;
    s16 var_r0;
    s32 temp_r0_6;
    s32 var_r1;
    s32 var_r2;
    s8 var_r4;
    u16 temp_fp;
    u16 temp_r0_3;
    u8 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r4;
    s16 val;
    u8 * h8 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18) + 0x34C;
    temp_r3 = M2C_FIELD((M2C_FIELD(((u8 *)arg1), u8 **, 0x18)), u8 **, 0x3C);
    s32 h1 = M2C_FIELD(((M2C_FIELD(((u8 *)arg0), u8 **, 0x18)) + 0x500 + 0x34C), s16 *, 0x84);
    val = h1;
    temp_r0 = (M2C_FIELD(((u8 *)arg0), u8 **, 0x18)) + 0x0 + (val * 4);
    {
        u16 sp0[6];
        s32 h13 = 0x1E;
        sp0[0] = M2C_FIELD(temp_r0, u16 *, 0x1C);
        {
            s8 *at_4 = &M2C_FIELD(sp0, s8 *, 0x2);
            *at_4 = M2C_FIELD(temp_r0, u16 *, h13) & 0x3F;
        }
        u8 * h4 = temp_r0;
        u8 * h6 = ((u8 *)arg0) + 0x4C;
        u8 h7 = (s8) ((u32) (M2C_FIELD(h4, u16 *, h13) << 0x18) >> h13);
        M2C_FIELD(sp0, s8 *, 0x3) = h7;
        M2C_FIELD(sp0, s8 *, 0x4) = (s8) ((u32) (M2C_FIELD(h4, u16 *, h13) & 0x100) >> 8);
        M2C_FIELD(sp0, s8 *, 0x5) = 0;
        M2C_FIELD(sp0, s32 *, 0x8) = M2C_FIELD(temp_r3, s32 *, 0x24);
        sub_DllSangoZukan_0002A0FC(temp_r3, &sp0[0], h6);
    }
    u8 * h10 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18) + 0x800;
    u8 *h10_34c = h10 + 0x34C;
    sub_DllSangoZukan_0001D694(((u8 *)arg0), M2C_FIELD((h8 + (M2C_FIELD((h10_34c), s16 *, 0x84) * 4)), u16 *, 0x1C));
    temp_r0_3 = arg0->m_4c;
    if (M2C_FIELD(((u8 *)arg0), u16 *, 0x140) != temp_r0_3) {
        arg0->m_5ec = 0;
    } else {
        sub_DllSangoZukan_000008E8(temp_r0_3, arg0->m_4e);
        s32 h5 = 0;
        temp_r0_4 = sub_DllSangoZukan_000008F0(0x14);
        var_r1 = 0;
        switch (temp_r0_4) {
        case 0x0:
        case 0xFE:
        case 0xFF:
            var_r1 = 1;
            break;
        }
        arg0->m_5ec = 0;
        temp_r6 = arg0->m_138;
        s32 h11 = (s32) temp_r6;
        var_r2 = 0;
        var_r0 = h5;
        if (h11 > 0) {
loop_11:
            temp_r3_2 = ((u8 *)arg0) + (var_r0 * 0x14);
            if ((M2C_FIELD(temp_r3_2, u8 *, 0x142) == arg0->m_4e) && (M2C_FIELD(temp_r3_2, s8 *, 0x144) == arg0->m_50)) {
                if (var_r2 == 0) {
                    arg0->m_5ec = var_r0;
                    var_r2 = 1;
                }
                s16 h9 = var_r0;
                if ((var_r1 != 0) || (M2C_FIELD(temp_r3_2, u8 *, 0x143) == arg0->m_4f)) {
                    arg0->m_5ec = h9;
                } else {
                    goto block_18;
                }
            } else {
block_18:
                var_r0 += 1;
                if ((s32) temp_r6 > (s32) var_r0) {
                    goto loop_11;
                }
            }
        }
    }
    u16 h2 = arg0->m_5ec;
    u16 h0 = (u16) h2;
    arg0->m_5ee = h0;
    u8 * h12 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18) + 0x800;
    u8 * h12_self = h12;
    var_r4 = 0;
    Step1(arg0, var_r4, h12);
    if (M2C_FIELD((((u8 *)arg0) + ((*(s8 *)&arg0->m_60e) * 4)), u16 *, 0x5F2) == 0) {
        s8 * h3 = (s8 *)&arg0->m_60e;
        (*h3) = 0;
    }
    sub_DllSangoZukan_000144C4(((u8 *)arg0));
    temp_r4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x6AC);
    temp_r0_6 = arg0->m_138 - 1;
    M2C_FIELD(temp_r4, s32 *, 0x20) = temp_r0_6;
    {
        if (temp_r0_6 < 1) {
            {
                s32 *at = &M2C_FIELD(temp_r4, s32 *, 0x20);
                *at = 1;
            }
            M2C_FIELD(temp_r4, s8 *, 0x30) = 0;
        } else {
            M2C_FIELD(temp_r4, s8 *, 0x30) = 1;
        }
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x18) != 0) {
        sub_DllSangoZukan_00000510(M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s32 *, 0x20));
        sub_DllSangoZukan_00000518(M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(temp_r4, s8 *, 0x30));
    }
    if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x4C) == 0) {
        u16 h14 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s16 *, 0xBD0);
        sub_DllSangoZukan_00000A70(*M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 **, 0x10) + 0x13400 + 0x248, M2C_FIELD((h12_self + (h14 * 4)), u16 *, 0x1C));
    }
}
