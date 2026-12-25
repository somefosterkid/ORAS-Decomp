//! DllSangoZukan:0x0000BC94 sub_DllSangoZukan_0000BC94
#include "types.h"
#include "Vec3.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_PosRec16.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Ent1C.h"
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

extern "C" u32 sub_DllSangoZukan_000161D0(void *obj, Vec3 *pos);
extern "C" s32 sub_DllSangoZukan_000162BC(void *obj, Vec3 *pos, s8 flag);
extern "C" void sub_DllSangoZukan_00000798(void *obj, u32 r);
extern "C" void sub_DllSangoZukan_000007A0(void *obj, s32 a, s32 b);
extern "C" void sub_DllSangoZukan_000161F8(Unk_DllSangoZukan_vtable_00030DAC *obj);

extern const Unk_DllSangoZukan_Ent1C data_DllSangoZukan_00037EE4[0x24];

static __forceinline bool Ask1(s32 i, s16 species) {
    if (data_DllSangoZukan_00037EE4[i].m_0 == species) {
        return true;
    }
    return false;
}

// Table search: index of the matching entry (i or i + 1), or -1 when neither pair matches.
static __forceinline s32 SangoFind(s16 species, u8 form)
{
    s32 i = 0;
    for (;;) {
        if (Ask1(i, species) && data_DllSangoZukan_00037EE4[i].m_2 == form) {
            return i;
        }
        if (data_DllSangoZukan_00037EE4[i + 1].m_0 == species && data_DllSangoZukan_00037EE4[i + 1].m_2 == form) {
            return i + 1;
        }
        i += 2;
        if (i >= 0x24) {
            return -1;
        }
    }
}

extern "C" s32 sub_DllSangoZukan_0000BC94(Unk_DllSangoZukan_vtable_00030DAC *arg0) {
    u32 r5;
    u8 *obj;
    s16 species;
    u8 form;
    s32 idx;
    const Unk_DllSangoZukan_Ent1C *e;
    if (arg0->m_24 == 0 || M2C_FIELD(((u8 *)arg0), u16 *, 0x28) == 0) {
        return 1;
    }
    if (arg0->m_34 != 0) {
        return 1;
    }
    Unk_DllSangoZukan_PosRec16 rec;
    rec.m_0 = M2C_FIELD(((u8 *)arg0), Vec3 *, 0x28);
    rec.m_c = 0x7530;
    r5 = sub_DllSangoZukan_000161D0(arg0->m_24, &rec.m_0);
    if (r5 == 0) {
        return 1;
    }
    arg0->m_34 = 1;
    M2C_FIELD(((u8 *)arg0), u8 *, 0x44) = 1;
    sub_DllSangoZukan_000162BC(arg0->m_24, &rec.m_0, arg0->m_35);
    if (M2C_FIELD(((u8 *)arg0), u16 *, 0x28) == 0x180 && M2C_FIELD(((u8 *)arg0), u8 *, 0x2A) == 1) {
        M2C_FIELD(((u8 *)arg0), f32 *, 0x4C) = 0.85f;
        M2C_FIELD(((u8 *)arg0), f32 *, 0x50) = 0.5f;
        M2C_FIELD(((u8 *)arg0), f32 *, 0x54) = 1.15f;
    } else {
        M2C_FIELD(((u8 *)arg0), f32 *, 0x4C) = 1.0f;
        M2C_FIELD(((u8 *)arg0), f32 *, 0x50) = 0.5f;
        M2C_FIELD(((u8 *)arg0), f32 *, 0x54) = 1.4f;
    }
    if (arg0->m_38 != 0 && arg0->m_35 != 0) {
        obj = static_cast<u8 *>(arg0->m_38);
        sub_DllSangoZukan_00000798(obj, r5);
        species = M2C_FIELD(((u8 *)arg0), s16 *, 0x28);
        form = M2C_FIELD(((u8 *)arg0), u8 *, 0x2A);
        idx = SangoFind(species, form);
        if (idx >= 0) {
            e = &data_DllSangoZukan_00037EE4[idx];
            {
                s32 w0 = (s32) e->m_c;
                s32 w1 = (s32) e->m_4;
                s32 w2 = (s32) e->m_8;
                s32 w3 = (s32) e->m_10;
                s32 w4 = (s32) e->m_14;
                s32 w5 = (s32) e->m_18;
                u32 word0 = (u32) ((u32) w0);
                u32 word1 = (u32) ((u32) w1);
                u32 word2 = (u32) ((u32) w2);
                u32 word3 = (u32) ((u32) w3);
                u32 word4 = (u32) ((u32) w4);
                u32 word5 = (u32) ((u32) w5);
                {
                    u32 *at = &M2C_FIELD(obj, u32 *, 0x84);
                    *at = word0;
                }
                {
                    u32 *at_2 = &M2C_FIELD(obj, u32 *, 0x7C);
                    at_2[0] = word1;
                    at_2[1] = word2;
                }
                M2C_FIELD(obj, u32 *, 0x88) = word3;
                M2C_FIELD(obj, u32 *, 0x8C) = word4;
                M2C_FIELD(obj, u32 *, 0x90) = word5;
            }
        } else {
            M2C_FIELD(obj, u32 *, 0x84) = 0;
            M2C_FIELD(obj, long long *, 0x7C) = 0;
            Vec3 one = Vec3Init(1.0f, 1.0f, 1.0f);
            M2C_FIELD(obj, Vec3 *, 0x88) = one;
        }
        M2C_FIELD(((u8 *)arg0), u32 *, 0x40) = M2C_FIELD(((u8 *)arg0), u32 *, 0x4C);
        sub_DllSangoZukan_000161F8(arg0);
        sub_DllSangoZukan_000007A0(arg0->m_38, M2C_FIELD(((u8 *)arg0), s32 *, 0x3C), 0);
        arg0->m_36 = 1;
    }
    return 1;
}
