//! DllSangoZukan:0x000027F4 sub_DllSangoZukan_000027F4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
struct Unk_DllBattle_Obj8;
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


#include "MathTypes.h"
extern "C" s32 sub_DllSangoZukan_000002F8(s32, int);
extern "C" s32 sub_DllSangoZukan_00000300(void);
extern "C" s32 sub_DllSangoZukan_00000308(s32, Vec4 *);
extern "C" s32 sub_DllSangoZukan_00000310(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllSangoZukan_00000318(void* set, u32 id);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000328(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_00000338(int, int);
extern "C" s32 sub_DllSangoZukan_00000340(...);
extern "C" s32 sub_DllSangoZukan_00000348(...);
extern "C" s32 sub_DllSangoZukan_00000350(...);
extern "C" s32 sub_DllSangoZukan_00000358(int, int, int, s32);
extern "C" s32 sub_DllSangoZukan_000196E4(u8 *);
extern "C" s32 sub_DllSangoZukan_000197A0(u8 *, int);
extern "C" s32 sub_DllSangoZukan_000197CC(u8 *, int);
extern "C" s32 sub_DllSangoZukan_000199CC(u8 *, int);

















extern s32 data_DllSangoZukan_0002C064;

//! DllSangoZukan:0x000027F4 sub_DllSangoZukan_000027F4
extern "C" void sub_DllSangoZukan_000027F4(Unk_DllSangoZukan_vtable_00030AA8 *arg0) {
    int k12 = 0x0;
    Vec4 sp0;
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    temp_r0 = (*(s32 *)&arg0->m_38);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) goto block_13;
        if (sub_DllSangoZukan_000002F8((*(s32 *)&arg0->m_2c), 0) == 0) goto block_14;
        if (sub_DllSangoZukan_00000300() == 0) goto block_14;
        temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        if (M2C_FIELD(temp_r0_2, s32 *, 0xC00) == 0) goto block_16;
    } else {
        M2C_FIELD(&sp0, Vec4 *, 0x0).x = 0.0f;
        M2C_FIELD(&sp0, Vec4 *, 0x0).y = 0.0f;
        M2C_FIELD(&sp0, Vec4 *, 0x0).z = 0.0f;
        M2C_FIELD(&sp0, Vec4 *, 0x0).w = 1.0f;
        sub_DllSangoZukan_00000308(0, &sp0);
        sub_DllSangoZukan_000199CC(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x40), 0);
        sub_DllSangoZukan_000197CC(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x40), 0);
        temp_r5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x40);
        sub_DllSangoZukan_000197A0(temp_r5, 1);
        if (!(sub_DllSangoZukan_00000310(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x3C), 0) == 0)) {
            sub_DllSangoZukan_00000318(M2C_FIELD(temp_r5, void **, 0x3C), 0);
        }
        if (!(sub_DllSangoZukan_00000310(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x3C), 1) == 0)) {
            sub_DllSangoZukan_00000318(M2C_FIELD(temp_r5, void **, 0x3C), 1);
        }
        if (!(sub_DllSangoZukan_00000310(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x38), 0) == 0)) {
            sub_DllSangoZukan_00000318(M2C_FIELD(temp_r5, void **, 0x38), 0);
        }
        sub_DllSangoZukan_00000320(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x3C), 0, 0);
        sub_DllSangoZukan_00000328(M2C_FIELD(temp_r5, Unk_DllBattle_Obj8 **, 0x3C), 0, 0.0f);
        M2C_FIELD(temp_r5, s8 *, 0x64) = 0;
        sub_DllSangoZukan_00000320(M2C_FIELD(((u8 *)arg0), Unk_DllBattle_Obj8 **, 0x2C), 0, 0);
        sub_DllSangoZukan_00000330(M2C_FIELD(((u8 *)arg0), Unk_DllBattle_Obj8 **, 0x2C), 0, 1);
        (*(s32 *)&arg0->m_38) = (s32) ((*(s32 *)&arg0->m_38) + 1);
        goto block_14;
block_13:
        sub_DllSangoZukan_00000338(0, 8);
        sub_DllSangoZukan_00000338(1, 8);
        sub_DllSangoZukan_000196E4(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x40));
        (*(s32 *)&arg0->m_38) = (s32) ((*(s32 *)&arg0->m_38) + 1);
    }
block_14:
    if ((*(s32 *)&arg0->m_3c) != 2) goto block_21;
    goto block_20;
block_16:
    (*(s32 *)&arg0->m_40) = 0;
    if (!(sub_DllSangoZukan_00000340(*M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x3C), s32 **, 0x18) + 0x13400 + 0x248) == 0)) {
        if (sub_DllSangoZukan_00000348(*M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 **, 0x10) + 0x13400 + 0x248) == 1) {
            (*(s32 *)&arg0->m_40) = 1;
        }
    }
    u8 * val = (u8 *)(&data_DllSangoZukan_0002C064);
    sub_DllSangoZukan_00000350(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 **, 0x30), s32 *, 0x20), (*(s32 *)&arg0->m_2c), M2C_FIELD(((s32 *)(val + ((*(s32 *)&arg0->m_40) * 0x38))), s32 *, 4));
    {
        u8 * c56_0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        M2C_FIELD(c56_0, s32 *, 0xBFC) = 1;
    }
    M2C_FIELD(((u8 *) (((u8 *)arg0) + 0x34)), s32 *, k12) = 3;
    M2C_FIELD((((u8 *)arg0) + 0x34), s32 *, 4) = 0;
    (*(s32 *)&arg0->m_3c) = 0;
    goto block_25;
block_20:
    sub_DllSangoZukan_00000358(0x6002B, 0, -1, 0);
block_21:
    if (!((*(s32 *)&arg0->m_3c) != 0xB)) {
        sub_DllSangoZukan_00000358(0x6002C, 0, -1, 0);
    }
    if (!((*(s32 *)&arg0->m_3c) != 0x15)) {
        sub_DllSangoZukan_00000358(0x6005E, 0, -1, 0);
    }
block_25:
    (*(s32 *)&arg0->m_3c) = (s32) ((*(s32 *)&arg0->m_3c) + 1);
    return;
}
