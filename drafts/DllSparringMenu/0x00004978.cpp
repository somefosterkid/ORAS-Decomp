//@flags: fpreg
//! DllSparringMenu:0x00004978 sub_DllSparringMenu_00004978
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_flow_00000698_A1.h"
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


extern "C" s32 sub_DllSparringMenu_00000190(s32, int, s32, int);
extern "C" s32 sub_DllSparringMenu_00000198(s32, int, s32, int, int);
extern "C" s32 sub_DllSparringMenu_000001A0(s32, s32, int);
extern "C" s32 sub_DllSparringMenu_000001E8(...);
extern "C" s32 sub_DllSparringMenu_000002A0(...);
extern "C" s32 sub_DllSparringMenu_00000338(Unk_DllSparringMenu_flow_00000698_Owner *);
extern "C" s32 sub_DllSparringMenu_00000340(s32, int);
extern "C" s32 sub_DllSparringMenu_00000348(...);
extern "C" s32 sub_DllSparringMenu_000003C0(s32, int, int);
extern "C" s32 sub_DllSparringMenu_00000490(s32, s32, int);
extern "C" s32 sub_DllSparringMenu_000004A8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllSparringMenu_000004B0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllSparringMenu_00000530(int);
extern "C" s32 sub_DllSparringMenu_00000538(int);
extern "C" s32 sub_DllSparringMenu_00000540(void);
extern "C" s32 sub_DllSparringMenu_000029C8(u8 *, int);
extern "C" s32 sub_DllSparringMenu_00003108(u8 *, int);

















extern s32 data_DllSparringMenu_000062D0[][2];

static __forceinline s32 * Value1(s32 var_r5_1, s32 num1, s32 num2) { return data_DllSparringMenu_000062D0 [ ( var_r5_1 + num1 ) * num2 ]; }
extern "C" s32 sub_DllSparringMenu_00004978(Unk_DllSparringMenu_flow_00000698_A1 *arg0) {
    s32 temp_r1_3;
    s32 temp_r5_2;
    s32 temp_r5_2_c2;
    s32 temp_r5_2_c;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_sl;
    s32 var_r5;
    u32 var_r0;
    u8 temp_r1_2;
    u8 temp_flag24;
    u8 **temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r6;
    s32 *temp_r7;
    temp_r1 = M2C_FIELD(((u8 *)arg0), u8 **, 0x28);
    { u8 * rc = M2C_FIELD(temp_r1, u8 **, 0); temp_r0 = rc; }
    temp_r5 = M2C_FIELD(temp_r0, u8 ***, 0x1C);
    temp_sl = M2C_FIELD(temp_r0, s32 *, 4);
    temp_flag24 = M2C_FIELD(temp_r0, u8 *, 0x24);
    switch (((u32) ((*(u32 *)&arg0->m_54)))) {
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
    default:
        return 5;
    }
block_2:
    return 5;
sw0_0:
    temp_r0_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
    temp_r1_2 = M2C_FIELD(temp_r0_2, u8 *, 2);
    if (temp_r1_2 == 2) {
        goto block_20;
    }
    if (temp_r1_2 != 0) {
        if (M2C_FIELD(temp_r0_2, s32 *, 0xC) == 0) {
            (*(u32 *)&arg0->m_54) = 6U;
            goto block_51;
        }
        if (sub_DllSparringMenu_00000338(arg0->m_4) == 2) {
            goto block_42;
        }
        sub_DllSparringMenu_000029C8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 0), 7);
        sub_DllSparringMenu_000004A8(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), void **, 0x18), 0, 0);
        {
            u32 k0 = 7;
            u32 k1 = 0;
            sub_DllSparringMenu_000004B0(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), void **, 0x18), k0, k1);
        }
        temp_r0_3 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        if (!(M2C_FIELD(temp_r0_3, s32 *, 0xC) == 1)) {
            var_r5 = 0;
        } else {
            goto block_22;
        }
loop_17:
        temp_r6 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 0);
        temp_r7 = Value1(var_r5, 8, 2);
        temp_r8 = temp_r7[0];
        
        sub_DllSparringMenu_00000190(M2C_FIELD(temp_r6, s32 *, 4), (const s32 &)1, temp_r8, 0);
        const s32 &k_4 = 1;
        sub_DllSparringMenu_00000198(M2C_FIELD(temp_r6, s32 *, 4), k_4, temp_r8, 1, 1);
        temp_r7_2 = temp_r7[1];
        const s32 &k_7 = 1;
        sub_DllSparringMenu_00000190(M2C_FIELD(temp_r6, s32 *, 4), k_7, temp_r7_2, 0);
        const s32 &k_5 = 1;
        sub_DllSparringMenu_00000198(M2C_FIELD(temp_r6, s32 *, 4), k_5, temp_r7_2, 1, 1);
        u32 arg1_1 = var_r5 + 1;
        sub_DllSparringMenu_000004A8(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), void **, 0x18), arg1_1, 0);
        u32 arg2_1 = var_r5 + 8;
        sub_DllSparringMenu_000004B0(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), void **, 0x18), arg2_1, 0);
        var_r5 += 1;
        if (var_r5 < 6) {
            goto loop_17;
        }
block_18:
        temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x18);
        if (M2C_FIELD(temp_r0_4, s32 *, 0xC) != 1) {
            goto block_25;
        }
        goto block_23;
block_20:
        sub_DllSparringMenu_00003108(((u8 *)arg0), 1);
        sub_DllSparringMenu_00000490(temp_sl, (*(s32 *)&arg0->m_c), 0x7F);
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, (*(s32 *)&arg0->m_c));
        (*(u32 *)&arg0->m_54) = 4U;
    } else {
        sub_DllSparringMenu_00003108(((u8 *)arg0), 1);
        sub_DllSparringMenu_00000490(temp_sl, (*(s32 *)&arg0->m_c), 0x80);
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, (*(s32 *)&arg0->m_c));
        (*(u32 *)&arg0->m_54) = 4U;
        goto block_51;
block_22:
        temp_r5_2 = M2C_FIELD(temp_r0_3, s32 *, 0x14);
        temp_r5_2_c2 = temp_r5_2;
        temp_r5_2_c = temp_r5_2_c2;
        sub_DllSparringMenu_000029C8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 0), temp_r5_2_c + 8);
        u32 arg3_1 = temp_r5_2_c + 1;
        sub_DllSparringMenu_000004A8(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), void **, 0x18), arg3_1, 0);
        u32 arg4_1 = temp_r5_2_c + 8;
        sub_DllSparringMenu_000004B0(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), void **, 0x18), arg4_1, 0);
        goto block_18;
block_23:
        if (!(M2C_FIELD(temp_r0_4, u8 *, 0x18) == 0)) {
            (*(u32 *)&arg0->m_54) = 2U;
        } else {
block_25:
            (*(u32 *)&arg0->m_54) = 1U;
        }
        sub_DllSparringMenu_00000530(0x50021);
        arg0->m_12c = 1U;
        goto block_51;
sw0_1:
        const s32 &k = 1;
        
        if (sub_DllSparringMenu_000003C0(temp_sl, k, (const s32 &)0x1D) == 0) {
            goto block_51;
        }
        if (sub_DllSparringMenu_00000538(0x50021) == 0) {
            goto block_51;
        }
        if (!(arg0->m_12c == 0)) {
            sub_DllSparringMenu_00000540();
            arg0->m_12c = 0U;
        }
        sub_DllSparringMenu_00003108(((u8 *)arg0), 1);
        sub_DllSparringMenu_000002A0(temp_sl, 0, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x10) + 0x14, 0);
        sub_DllSparringMenu_000001E8(temp_sl, 1, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0xC) - 1, 2, 0, 1);
        temp_r1_3 = (*(s32 *)&arg0->m_c);
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0xC) == 1) {
            sub_DllSparringMenu_000001A0(temp_sl, temp_r1_3, 0x7D);
        } else {
            sub_DllSparringMenu_000001A0(temp_sl, temp_r1_3, 0x7E);
        }
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, (*(s32 *)&arg0->m_c));
        var_r0 = 3;
        goto block_41;
sw0_2:
        const s32 &k_6 = 1;
        if (sub_DllSparringMenu_000003C0(temp_sl, k_6, 0x1D) == 0) {
            goto block_51;
        }
        if (sub_DllSparringMenu_00000538(0x50021) == 0) {
            goto block_51;
        }
        if (!(arg0->m_12c == 0)) {
            sub_DllSparringMenu_00000540();
            arg0->m_12c = 0U;
        }
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), u8 *, 0x18) != 0) {
            sub_DllSparringMenu_00003108(((u8 *)arg0), 1);
            sub_DllSparringMenu_000001A0(temp_sl, (*(s32 *)&arg0->m_c), 0xA8);
            M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, (*(s32 *)&arg0->m_c));
            var_r0 = 5;
block_41:
            (*(u32 *)&arg0->m_54) = var_r0;
            goto block_51;
        }
block_42:
        (*(u32 *)&arg0->m_54) = 6U;
        goto block_51;
sw0_3:
sw0_4:
sw0_5:
        if (temp_flag24 != 0) {
            goto block_51;
        }
        if (!(sub_DllSparringMenu_00000340(M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 4), s32 *, 0x10), 0) & 0x30)) {
            if (sub_DllSparringMenu_00000348(M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x28), u8 **, 4), s32 *, 0x14)) == 0) {
                goto block_51;
            }
        }
        if (!((*(u32 *)&arg0->m_54) != 5)) {
            var_r0 = 6;
        } else {
            var_r0 = 2;
        }
        goto block_41;
sw0_6:
        sub_DllSparringMenu_00003108(((u8 *)arg0), 0);
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0xC) = 0;
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x18), s32 *, 0x10) = 0;
        (*(u32 *)&arg0->m_54) = 0U;
        return 3;
    }
block_51:
    return 5;
}
