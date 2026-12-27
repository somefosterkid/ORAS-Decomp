//@flags: fpreg
//! DllSangoIntro:0x000027E0 sub_DllSangoIntro_000027E0
#include "types.h"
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


extern "C" s32 sub_DllSangoIntro_00000260(s32, u8 *);
extern "C" s32 sub_DllSangoIntro_00000390(s32);
extern "C" s32 sub_DllSangoIntro_000003F0(...);
extern "C" s32 sub_DllSangoIntro_000003F8(...);
extern "C" u8 *sub_DllSangoIntro_00000438(void* set, u32 idx);
extern "C" s32 sub_DllSangoIntro_00000450(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoIntro_00000458(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoIntro_00000460(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllSangoIntro_000004C0(int, int);
extern "C" s32 sub_DllSangoIntro_000004C8(int, int);
extern "C" f32 sub_DllSangoIntro_000004D0(s32, int);
extern "C" s32 sub_DllSangoIntro_000034FC(u8 *);
extern "C" s32 sub_DllSangoIntro_000035E4(u8 *);
extern "C" s32 sub_DllSangoIntro_00003794(u8 *);
extern "C" s32 sub_DllSangoIntro_0000382C(u8 *);
extern "C" s32 sub_DllSangoIntro_000039B4(s32, int);
extern "C" s32 sub_DllSangoIntro_00003A08(u8 *, s32);

















static inline void TwinHeld(u8 * temp_r5, int kHeld)
{
    { s32 *at_3 = &M2C_FIELD(temp_r5, s32 *, 0x1C); *at_3 = kHeld; }
}

extern "C" void sub_DllSangoIntro_000027E0(u8 *arg0) {
    s32 temp_r7;
    s32 var_r0;
    u32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x20);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        goto block_2;
    }
block_2:
    goto block_41;
sw0_0:
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x24);
    M2C_FIELD(temp_r5, s32 *, 0x20) = 1;
    M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
    M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
    sub_DllSangoIntro_0000382C(temp_r5);
    sub_DllSangoIntro_000035E4(temp_r5);
    TwinHeld(temp_r5, 2);
    {
        s32 *at_4 = &M2C_FIELD(temp_r5, s32 *, 0x28);
        *at_4 = 0;
    }
    M2C_FIELD(temp_r5, s8 *, 0x40) = 1;
    M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
sw0_1:
    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x18);
    if (!(M2C_FIELD(temp_r5_2, u8 *, 0xC4) == 0)) {
        if (sub_DllSangoIntro_000003F0(M2C_FIELD(temp_r5_2, s32 *, 0x14)) == 0) {
            goto block_39;
        }
        if (sub_DllSangoIntro_000003F0(M2C_FIELD(temp_r5_2, s32 *, 0xBC)) == 0) {
            goto block_39;
        }
        goto block_18;
    }
    if (sub_DllSangoIntro_000003F0(M2C_FIELD(temp_r5_2, s32 *, 0x14)) == 0) {
        goto block_39;
    }
block_18:
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x18);
    if (!(M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x24), s32 *, 0x1C) != 2)) {
        sub_DllSangoIntro_00000260(M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 0x18), s32 *, 0x14), temp_r1);
        {
            s32 *at_7 = &M2C_FIELD(arg0, s32 *, 0x28);
            *at_7 = 0;
        }
        {
            u32 *at_8 = &M2C_FIELD(arg0, u32 *, 0x20);
            {
                u32 *g_20 = &M2C_FIELD(arg0, u32 *, 0x20);
                *at_8 = (u32) ((*g_20) + 1);
            }
        }
sw0_2:
        if (sub_DllSangoIntro_000003F8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x18), s32 *, 0x14), 0xB) == 0) {
            goto block_40;
        }
        sub_DllSangoIntro_000004C0(2, 1);
        temp_r5_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x24);
        sub_DllSangoIntro_00003794(temp_r5_3);
        {
            *(&M2C_FIELD(temp_r5_3, s32 *, 0x1C)) = 3;
        }
        {
            s32 *at_10 = &M2C_FIELD((temp_r5_3 + 0x1C), s32 *, 0xC);
            *at_10 = 0;
        }
        sub_DllSangoIntro_000004C8(0x10030, 0);
        {
            u8 * h0 = arg0;
            u32 *at_11 = &M2C_FIELD(h0, u32 *, 0x20);
            {
                u32 *g_20 = &M2C_FIELD(h0, u32 *, 0x20);
                *at_11 = (u32) ((*g_20) + 1);
            }
        }
sw0_3:
        temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x18), u8 **, 0x14);
        if ((s32) M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0xC), s32 *, 0x2D8) < 0x1E) {
            goto block_39;
        }
        M2C_FIELD((temp_r0_2 + 0x1800), s8 *, 0x1D) = 1;
        M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
sw0_4:
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x18);
        if (M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0x24), s32 *, 0x20) != 3) {
            goto block_39;
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        M2C_FIELD((arg0 + 0x2C), s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        sub_DllSangoIntro_000039B4(M2C_FIELD(temp_r0_3, s32 *, 0x28), 0);
        {
            u32 *at_17 = &M2C_FIELD(arg0, u32 *, 0x20);
            *at_17 = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
        }
sw0_5:
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            goto block_39;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
        M2C_FIELD((M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x18), s32 *, 0x14) + 0x1800), s8 *, 0x1D) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 2;
        M2C_FIELD((arg0 + 0x2C), s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        sub_DllSangoIntro_000039B4(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x28), 0);
        {
            u32 *at_23 = &M2C_FIELD(arg0, u32 *, 0x20);
            *at_23 = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
        }
sw0_6:
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x18);
        if (M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0x18), u8 *, 0xC5) == 0) {
            goto block_39;
        }
        temp_r0_5 = M2C_FIELD(temp_r0_4, u8 **, 0x24);
        if (!(M2C_FIELD(temp_r0_5, s32 *, 0x44) == 0)) {
            temp_r1_2 = M2C_FIELD(temp_r0_5, u8 **, 0x78);
            M2C_FIELD(temp_r1_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0xB7) & 0xFE);
        }
        M2C_FIELD(temp_r0_5, s32 *, 0x1C) = 4;
        M2C_FIELD(temp_r0_5, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_5, s8 *, 0x40) = 0;
        M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
sw0_7:
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x18), u8 *, 0x28) == 0) {
            goto block_39;
        }
        M2C_FIELD(arg0, u32 *, 0x20) = (u32) (M2C_FIELD(arg0, u32 *, 0x20) + 1);
sw0_8:
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x3C);
        temp_r5_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x18);
        sub_DllSangoIntro_000034FC(temp_r5_4);
        {
            s8 *at_30 = &M2C_FIELD(temp_r5_4, s8 *, 0x28);
            *at_30 = 0;
        }
        {
            s32 *at_31 = &M2C_FIELD(temp_r5_4, s32 *, 0x98);
            *at_31 = 0;
        }
        M2C_FIELD(temp_r5_4, f32 *, 0xA4) = 0.0f;
        M2C_FIELD(temp_r5_4, f32 *, 0xA8) = 0.0f;
        M2C_FIELD(temp_r5_4, s32 *, 0xB8) = temp_r7;
        M2C_FIELD(temp_r5_4, s32 *, 0xAC) = 0;
        M2C_FIELD(temp_r5_4, s32 *, 0xC0) = 0;
        M2C_FIELD(temp_r5_4, s8 *, 0xC4) = 0;
        M2C_FIELD(temp_r5_4, s8 *, 0xC5) = 0;
        M2C_FIELD(temp_r5_4, s32 *, 0xC8) = 0x98967F;
        M2C_FIELD(temp_r5_4, s8 *, 0xCC) = 0;
        var_r0 = sub_DllSangoIntro_00000390(temp_r7) | M2C_FIELD(temp_r5_4, s8 *, 0xA0);
        if (!(var_r0 == 0)) {
            var_r0 = 1;
        }
        M2C_FIELD(temp_r5_4, s8 *, 0xA0) = var_r0;
        sub_DllSangoIntro_00003A08(temp_r5_4, M2C_FIELD(temp_r5_4, s32 *, 0x9C));
        temp_r5_5 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x24);
        {
            s32 *at_42 = &M2C_FIELD(temp_r5_5, s32 *, 0x20);
            *at_42 = 7;
        }
        M2C_FIELD(temp_r5_5, s32 *, 0x1C) = 5;
        M2C_FIELD(temp_r5_5, s32 *, 0x28) = 0;
        sub_DllSangoIntro_0000382C(temp_r5_5);
        sub_DllSangoIntro_000035E4(temp_r5_5);
        u8 * h2 = temp_r5_5;
        if (!(M2C_FIELD(temp_r5_5, s32 *, 0x44) == 0)) {
            M2C_FIELD(sub_DllSangoIntro_00000438(M2C_FIELD(temp_r5_5, void **, 0x74), 0xC), s8 *, 0xB4) = 0xFF;
            const s32 &k = 0;
            const s32 &k_2 = 0;
            u8 * h1 = temp_r5_5;
            sub_DllSangoIntro_00000450(M2C_FIELD(h1, Unk_DllBattle_Obj8 **, 0x74), k, k_2);
            sub_DllSangoIntro_00000458(M2C_FIELD(temp_r5_5, Unk_DllBattle_Obj8 **, 0x74), 0, 1);
            sub_DllSangoIntro_00000450(M2C_FIELD(temp_r5_5, Unk_DllBattle_Obj8 **, 0x74), 1, 0);
            sub_DllSangoIntro_00000458(M2C_FIELD(h2, Unk_DllBattle_Obj8 **, 0x74), 1, 1);
            sub_DllSangoIntro_00000460(M2C_FIELD(temp_r5_5, Unk_DllBattle_Obj8 **, 0x74), 0, sub_DllSangoIntro_000004D0(M2C_FIELD(temp_r5_5, s32 *, 0x74), 0) - 1.0f);
            sub_DllSangoIntro_00000460(M2C_FIELD(temp_r5_5, Unk_DllBattle_Obj8 **, 0x74), 1, sub_DllSangoIntro_000004D0(M2C_FIELD(temp_r5_5, s32 *, 0x74), 1) - 1.0f);
        }
        {
            s32 *at_45 = &M2C_FIELD(temp_r5_5, s32 *, 0x1C);
            *at_45 = 6;
        }
        M2C_FIELD(temp_r5_5, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r5_5, s8 *, 0x40) = 1;
        M2C_FIELD(arg0, u32 *, 0x20) = 0xAU;
    }
block_39:
    return;
block_40:
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
    return;
block_41:
    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
    return;
}
