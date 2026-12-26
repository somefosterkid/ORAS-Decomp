//@flags: fpreg
//! DllKawaigari:0x00040934 sub_DllKawaigari_00040934
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllKawaigari/KgHost.h"
#include "Unk_DllKawaigari_Root.h"
#include "Unk_main_vtable_005DE3BC.h"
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


extern "C" s32 sub_DllKawaigari_000001F0(s32 *, int, s32);
extern "C" s32 sub_DllKawaigari_000001F8(s32, int, Unk_main_vtable_005DE3BC *);
extern "C" s32 sub_DllKawaigari_00000200(...);
extern "C" s32 sub_DllKawaigari_00000208(s32, Unk_main_vtable_005DE3BC *, int);
extern "C" s32 sub_DllKawaigari_00000210(s32 *);
extern "C" u8 *sub_DllKawaigari_00000248(void* set, u32 idx);
extern "C" s32 sub_DllKawaigari_00000278(...);
extern "C" s32 sub_DllKawaigari_00000C08(s32, int, s32, s32, int);
extern "C" s32 sub_DllKawaigari_00000C10(s32, Unk_main_vtable_005DE3BC *, Unk_main_vtable_005DE3BC *);
extern "C" s32 sub_DllKawaigari_0001DF7C(KgHost *, s32, s32, u32);
extern "C" Unk_KawaigariRoot data_DllKawaigari_0010CD64;








extern s32 data_DllKawaigari_000E1048;

static __forceinline void Step1(u8 *arg1, KgHost *temp_r5, s32 temp_r0_3, s32 var_r2, s32 var_sl, const s32 &k_3) {
    s32 temp_r4;
    sub_DllKawaigari_00000278(temp_r5->m_obj20, temp_r5->m_slots[1].m_handle, ((M2C_FIELD(arg1, s32 *, 4)) * 6) + (var_sl * 2) + var_r2 + 0x2C, k_3);
    temp_r4 = M2C_FIELD(arg1, s32 *, 4);
    Unk_main_vtable_005DE3BC sp8(0x80, M2C_FIELD(temp_r5, Unk_main_Heap **, 0x10));
    {
        Unk_main_vtable_005DE3BC sp20(0x80, M2C_FIELD(temp_r5, Unk_main_Heap **, 0x10));
        if (var_sl == 0) {
            sub_DllKawaigari_000001F8(M2C_FIELD(temp_r5, s32 *, 0x40), temp_r4 + 3, &sp20);
        } else {
            sub_DllKawaigari_00000C08(M2C_FIELD(temp_r5, s32 *, 0x44), 0, M2C_FIELD(temp_r5, s32 *, 0x40), var_sl, 0);
            sub_DllKawaigari_00000C08(M2C_FIELD(temp_r5, s32 *, 0x44), 1, M2C_FIELD(temp_r5, s32 *, 0x40), temp_r4 + 3, 0);
            sub_DllKawaigari_000001F8(M2C_FIELD(temp_r5, s32 *, 0x40), 0, &sp8);
            sub_DllKawaigari_00000C10(M2C_FIELD(temp_r5, s32 *, 0x44), &sp20, &sp8);
        }
        temp_r0_3 = sub_DllKawaigari_00000200(temp_r5->m_slots[1].m_handle, 0x67);
        if (!(temp_r0_3 == 0)) {
            sub_DllKawaigari_00000208(temp_r0_3, &sp20, -1);
        }
        sub_DllKawaigari_0001DF7C((KgHost *) temp_r5, 1, 0x65, 1U);
        sub_DllKawaigari_0001DF7C((KgHost *) temp_r5, 1, 0x67, 1U);
    }
}
extern "C" s32 sub_DllKawaigari_00040934(void *unused, u8 *arg1) {
    KgHost *temp_r5;
    Unk_KawaigariTable *temp_fp;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r2;
    s32 var_sl;
    u32 var_r4;
    u8 temp_r1;
    u8 *temp_r0_2;
    { s32 arg2_2 = 8; temp_r0 = M2C_FIELD(arg1, s32 *, arg2_2); }
    temp_r5 = data_DllKawaigari_0010CD64.m_48->m_2c;
    if (!(temp_r0 != 0)) {
        var_sl = 0;
        goto block_5;
    }
    if (!(temp_r0 != 2)) {
        var_sl = 1;
        goto block_5;
    }
    var_sl = 2;
block_5:
    temp_fp = M2C_FIELD(arg1, Unk_KawaigariTable **, 0xC);
    var_r4 = 0;
    do {
        temp_r0_2 = sub_DllKawaigari_00000248((u8 *) temp_r5->m_slots[1].m_handle, M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_000E1048) + (var_r4 * 4))), u32 *, 0));
        temp_r1 = M2C_FIELD(temp_r0_2, u8 *, 0xB7);
        var_r4 += 1;
        M2C_FIELD(temp_r0_2, s8 *, 0xB7) = (s8) ((temp_r1 & 0xFE) | 1);
    } while (var_r4 < 0xAU);
    M2C_FIELD(temp_r5, s32 *, 0x70) = (M2C_FIELD(arg1, s32 *, 4));
    temp_r5->m_74 = var_sl;
    temp_r5->m_78 = temp_fp;
    const s32 &k = 1;
    const s32 &k_2 = 1;
    sub_DllKawaigari_00000278(temp_r5->m_obj20, temp_r5->m_slots[1].m_handle, &temp_fp->m_entries[var_sl], k, k_2);
    if (!(temp_fp == 0)) {
        if (temp_fp == (Unk_KawaigariTable *)1) {
            goto block_10;
        }
        var_r2 = 1;
        goto block_11;
    }
block_10:
    var_r2 = 0;
block_11:
    const s32 &k_3 = 1;
    Step1(arg1, temp_r5, temp_r0_3, var_r2, var_sl, k_3);
    return 1;
}
