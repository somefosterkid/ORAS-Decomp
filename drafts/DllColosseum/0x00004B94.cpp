//@flags: fpreg
//! DllColosseum:0x00004B94 sub_DllColosseum_00004B94
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "HeapNew.h"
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


extern "C" u8 *sub_DllColosseum_000001A0(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllColosseum_00000260(Unk_DllColosseum_vtable_000069C4 *, int, int, int);
extern "C" u8 *sub_DllColosseum_00000268(...);
extern "C" s32 sub_DllColosseum_00000270(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllColosseum_00000280(Unk_DllColosseum_vtable_000069C4 *, int, int, int);
extern "C" s32 sub_DllColosseum_00000360(...);
extern "C" s32 sub_DllColosseum_000003D0(...);
extern "C" s32 sub_DllColosseum_000003D8(Unk_DllColosseum_vtable_000069C4 *, int);
extern "C" s32 sub_DllColosseum_000003E8(...);
extern "C" s32 sub_DllColosseum_000003F0(...);
extern "C" s32 **sub_DllColosseum_00000568(Unk_DllColosseum_vtable_00006998 *, Unk_DllField_vtable_00107604 *, int, int);
extern "C" u8 *sub_DllColosseum_00000570(...);
extern "C" s32 sub_DllColosseum_00000578(Unk_DllColosseum_vtable_000069C4 *, Unk_DllField_vtable_00107604 *, int);
extern "C" s32 sub_DllColosseum_00000580(Unk_main_Heap *, s32);
extern "C" s32 sub_DllColosseum_00000588(void);
extern "C" s32 sub_DllColosseum_00000590(...);
extern "C" Unk_DllColosseum_vtable_000069C4_Poly *sub_DllColosseum_00000598(Unk_DllColosseum_vtable_000069C4_Poly *, Unk_main_Heap *, s32, int, int, int);
extern "C" s32 sub_DllColosseum_000005A0(int);
extern "C" Unk_DllColosseum_vtable_000069C4_Poly *sub_DllColosseum_000005A8(...);
extern "C" s32 sub_DllColosseum_000005B0(...);
extern "C" Unk_DllColosseum_vtable_000069C4_Poly *sub_DllColosseum_000005B8(Unk_DllColosseum_vtable_000069C4_Poly *, Unk_DllColosseum_vtable_000069C4 *, int, int, u8 *);
extern "C" s32 sub_DllColosseum_000005C0(Unk_DllColosseum_vtable_000069C4_Poly *, s32);
extern "C" s32 sub_DllColosseum_00003038(Unk_DllColosseum_vtable_00006998 *self, s32);
extern "C" s32 sub_DllColosseum_00003C08(Unk_DllColosseum_vtable_000069C4 *, u8, u8);
extern "C" s32 sub_DllColosseum_00004034(Unk_DllColosseum_vtable_000069C4 *self);





















extern u32 data_DllColosseum_0000638C;
extern s32 data_DllColosseum_00006758;
extern s32 data_DllColosseum_000069C4;
extern s32 data_DllColosseum_000085E0;
extern s32 data_DllColosseum_00008600;
extern s32 sub_DllColosseum_00005594;

extern "C" s32 sub_DllColosseum_00004B94(Unk_DllColosseum_vtable_000069C4 *self, Unk_DllField_vtable_00107604 *arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 **temp_r0;
    Unk_DllColosseum_vtable_000069C4 *temp_r5;
    Unk_DllColosseum_vtable_000069C4_Poly *var_r0_2;
    Unk_DllColosseum_vtable_000069C4_Poly *var_r0_3;
    Unk_DllColosseum_vtable_000069C4_Poly *var_r0_4;
    s32 temp_r7;
    s32 temp_sl;
    u32 temp_sb;
    u32 var_r4;
    u8 var_r0;
    u8 *temp_r0_2;
    s32 h0;
    temp_r0 = sub_DllColosseum_00000568((Unk_DllColosseum_vtable_00006998 *)self, arg1, 0, 0);
    *temp_r0 = &data_DllColosseum_000069C4;
    temp_r0_2 = sub_DllColosseum_00000570(((s32 **) &M2C_FIELD(temp_r0, u8 *, 0xB0)), &sub_DllColosseum_00005594, 0xC, 4);
    {
        s8 *at_0 = &M2C_FIELD(temp_r0_2, s8 *, -0x10);
        *at_0 = 0;
    }
    M2C_FIELD(temp_r0_2, s8 *, -4) = 0;
    temp_r5 = (Unk_DllColosseum_vtable_000069C4 *)(temp_r0_2 - 0xB0);
    M2C_FIELD(temp_r0_2, Unk_DllField_vtable_00107604 **, -0x38) = arg1;
    u8 held1 = M2C_FIELD(arg2, u8 *, 0);
    if (!(held1 != 4)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    temp_r5->m_ad = var_r0;
    temp_r5->m_84 = 0;
    M2C_FIELD(temp_r5, u8 *, 0xE1) = 0;
    s32 r_ = sub_DllColosseum_00000578(temp_r5, arg1, 1);
    Unk_DllColosseum_vtable_000069C4 * temp_r5_in = temp_r5;
    sub_DllColosseum_00000580(M2C_FIELD(((u8 *)(temp_r5_in->m_78) + 4), Unk_main_Heap **, 0), r_);
    sub_DllColosseum_00000588();
    const s32 &k_2 = 0;
    sub_DllColosseum_00000590(temp_r5, arg1, k_2, 4, (s32 *)((u8 *)(&data_DllColosseum_00006758) - 0x50), 4, &data_DllColosseum_00006758, 4, 0x8F, 0, 0, 8);
    var_r0_2 = (Unk_DllColosseum_vtable_000069C4_Poly *)(sub_DllColosseum_000001A0(0x24U, M2C_FIELD(arg1, Unk_main_Heap **, 4)));
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllColosseum_00000598(var_r0_2, M2C_FIELD(arg1, Unk_main_Heap **, 4), M2C_FIELD(arg1, s32 *, 8), 0xC, 0, 0);
    }
    temp_r5->m_88 = var_r0_2;
    var_r0_3 = (Unk_DllColosseum_vtable_000069C4_Poly *)(sub_DllColosseum_000001A0(0x28U, M2C_FIELD(arg1, Unk_main_Heap **, 4)));
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_DllColosseum_000005A8(var_r0_3, sub_DllColosseum_000005A0(8), 0x9C, M2C_FIELD(arg1, s32 *, 8), 1, 5);
    }
    temp_r5->m_7c = var_r0_3;
    sub_DllColosseum_00004034(temp_r5);
    temp_r7 = data_DllColosseum_000085E0;
    temp_sb = data_DllColosseum_0000638C;
    sub_DllColosseum_000005B0(temp_r5, arg1, sub_DllColosseum_000003D8(temp_r5, 2), temp_r7, temp_sb);
    temp_sl = data_DllColosseum_00008600;
    for (var_r4 = 0; var_r4 < temp_sb; var_r4 += 1) {
        s32 h2 = temp_r7 + (var_r4 * 0x1C);
        sub_DllColosseum_000003E8(temp_r5->m_10, M2C_FIELD((h2), s32 *, 0), M2C_FIELD(((u8 *)(temp_sl + (var_r4 * 8))), s32 *, 0));
        if (!(M2C_FIELD(((u8 *)(temp_sl + (var_r4 * 8))), s32 *, 4) == 0)) {
            sub_DllColosseum_000003F0(temp_r5->m_10, M2C_FIELD((temp_r7 + (var_r4 * 0x1C)), s32 *, 0), M2C_FIELD(((u8 *)(temp_sl + (var_r4 * 8))), s32 *, 4), 0);
        }
    }
    var_r0_4 = (Unk_DllColosseum_vtable_000069C4_Poly *)(sub_DllColosseum_000001A0(0x24U, M2C_FIELD(temp_r5->m_78, Unk_main_Heap **, 4)));
    if (!(var_r0_4 == 0)) {
        var_r0_4 = sub_DllColosseum_000005B8(var_r0_4, temp_r5, 1, 0, arg2);
    }
    temp_r5->m_80 = var_r0_4;
    sub_DllColosseum_000005C0(var_r0_4, M2C_FIELD(temp_r5->m_78, s32 *, 8));
    sub_DllColosseum_00003C08(temp_r5, M2C_FIELD(arg2, u8 *, 0), M2C_FIELD(arg2, u8 *, 1));
    if (!(arg5 == 0)) {
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(temp_r5), 2U, 0x145U, 1U);
        sub_DllColosseum_00000260(temp_r5, 2, 0x143, 0x29);
        sub_DllColosseum_00000260(temp_r5, 2, 0x141, 0x28);
        sub_DllColosseum_00000260(temp_r5, 2, 0x14C, 0x2A);
        if (temp_r5->m_ad == 1) {
            s32 h3 = 1;
            sub_DllColosseum_000003D0(temp_r5->m_5c, 0, 1, 0);
            sub_DllColosseum_00000360(temp_r5->m_5c, 0, h3, 1, 1);
        } else {
            s32 val = 0;
            h0 = 0;
            sub_DllColosseum_000003D0(temp_r5->m_5c, val, h0, 0);
            const s32 &k_6 = 1;
            sub_DllColosseum_00000360(temp_r5->m_5c, 0, 0, 1, 1);
        }
        sub_DllColosseum_00000280(temp_r5, 0x150, 0, 0);
        sub_DllColosseum_00000280(temp_r5, 0x152, 0, 0);
        sub_DllColosseum_00000280(temp_r5, 0x154, 0, 0);
        sub_DllColosseum_00000280(temp_r5, 0x156, 0, 0);
    } else {
        if (temp_r5->m_ad == 1) {
            sub_DllColosseum_00003038((Unk_DllColosseum_vtable_00006998 *) temp_r5, 2);
            sub_DllColosseum_000003D0(temp_r5->m_5c, 0, 1, 0);
            const s32 &k = 1;
            sub_DllColosseum_00000360(temp_r5->m_5c, 0, k, 1, 1);
        } else {
            s32 h1 = 0;
            sub_DllColosseum_00003038((Unk_DllColosseum_vtable_00006998 *) temp_r5, 0);
            const s32 &k_3 = 0;
            const s32 &k_4 = 0;
            const s32 &k_5 = 0;
            sub_DllColosseum_000003D0(temp_r5->m_5c, k_3, k_4, k_5);
            sub_DllColosseum_00000360(temp_r5->m_5c, 0, h1, 1, 1);
        }
        sub_DllColosseum_00000280(temp_r5, 0x146, 0, 0);
    }
    temp_r5->m_e0 = 0;
    if (!(arg4 == 0)) {
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(temp_r5), 2U, 0x134U, 1U);
    } else {
        sub_DllColosseum_00000270(sub_DllColosseum_00000268(temp_r5), 2U, 0x134U, 0U);
    }
    sub_DllColosseum_00000270(sub_DllColosseum_00000268(temp_r5), 3U, 0x38U, 0U);
    return (s32) temp_r5;
}
