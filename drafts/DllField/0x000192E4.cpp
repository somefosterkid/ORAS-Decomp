//@flags: fpreg
//! DllField:0x000192E4 sub_DllField_000192E4
#include "DllField/Unk_Field36.h"
#include "types.h"
#include "DllField/FieldEvent_000192E4.h"
#include "Unk_Rec56_DllField_0008F6EC.h"
#include "Unk_Rec60_DllField_00090314.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" Unk_main_Heap *sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000CA8(...);
extern "C" s32 sub_DllField_00000CB8(s32, int);
extern "C" s32 sub_DllField_00000CC0(s32);
extern "C" s32 sub_DllField_00000CC8(s32, u8 *);
extern "C" s32 sub_DllField_00000CD8(s32, u8 *);
extern "C" s32 sub_DllField_00000CE0(u8, u8);
extern "C" s32 sub_DllField_00000CE8(...);
extern "C" s32 sub_DllField_00000D78(s32, Unk_F36Pair34 *, u8, int);
extern "C" s32 sub_DllField_00000D80(void* a, u8 *, s32);
extern "C" Unk_F36Pair34 *sub_DllField_0008F6EC(Unk_F36Pair34 *, Unk_F36Pair);
extern "C" Unk_F36Pair34 *sub_DllField_00090314(Unk_F36Pair34 *, Unk_F36Pair);




















extern s32 data_005F46D0;

static __forceinline FieldEvent_000192E4 *Make(s32 mgr, s32 value) {
    s32 mgr_s = mgr;
    FieldEvent_000192E4 *event = new (sub_DllField_00000C18(mgr_s)) FieldEvent_000192E4(sub_DllField_00000C18(mgr));
    event->m_14 = value;
    sub_DllField_00000C28(mgr, (u8 *) event);
    return event;
}

//! DllField:0x000192E4 sub_DllField_000192E4
extern "C" s32 sub_DllField_000192E4(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 sp0[8];
    Unk_F36Pair34 rec_8;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_sb;
    s32 var_r0;
    u8 temp_r0_2;
    u8 temp_r6;
    u8 *temp_r0_4;
    u8 *var_r6;
    {
        u8 * c12_0 = M2C_FIELD(arg0, u8 **, 0x34);
        u8 *f36o = M2C_FIELD(c12_0, u8 **, 0x10C);
        Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
        sub_DllField_0008F6EC(&rec_8, f36p);
    }
    {
        Unk_F36Pair34 rec_40;
        u8 * c18_0 = M2C_FIELD(arg0, u8 **, 0x34);
        u8 *f36o = M2C_FIELD(c18_0, u8 **, 0x10C);
        Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o };
        sub_DllField_00090314(&rec_40, f36p);
    }
    temp_r0 = sub_DllField_00000C00(M2C_FIELD(arg0, s32 *, 0xC));
    sub_DllField_00000CB8(temp_r0, 0);
    if (arg3 == 0) {
        goto block_24;
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) != 9) {
        goto block_24;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x15);
    if (!(temp_r0_2 == 3)) {
        if (temp_r0_2 == 0) {
            goto block_5;
        }
        goto block_24;
    }
block_5:
    if (!(sub_DllField_00000CB8(temp_r0, 0) == 0)) {
        if (sub_DllField_00000CE8(temp_r0, 0) == 0) {
            goto block_14;
        }
        if (sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)) == *arg2) {
            goto block_23;
        }
        goto block_24;
    }
    {
    u8 zero = 0;
    s16 one = 1;
    if (!(M2C_FIELD(arg0, u8 *, 0x694) == 0)) {
        sub_DllField_00000330(0, 0, 0);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x25) == 0x14)) {
        sub_DllField_00000420(0, 0, 0);
    }
    M2C_FIELD(arg0, s16 *, 0x28) = -1;
    M2C_FIELD(arg0, u8 *, 0x694) = 0U;
    M2C_FIELD(arg0, s8 *, 0x26) = 0x14;
    M2C_FIELD(arg0, u8 *, 0x25) = zero;
    M2C_FIELD(arg0, s16 *, 0x2A) = one;
    }
    goto block_24;
block_14:
    temp_r6 = *arg2;
    if ((u32) temp_r6 >= 4U) {
        goto block_24;
    }
    if (!(sub_DllField_00000CC0(temp_r0) != 0)) {
        if (!(sub_DllField_00000CC8(temp_r0, sp0) == 0)) {
            if (temp_r6 == sp0[0]) {
                goto block_23;
            }
        }
        if (!(sub_DllField_00000CD8(temp_r0, sp0) != 0)) {
            s32 arg4_0 = temp_r0;
            if (sub_DllField_00000CE8(arg4_0, sp0) == 0) {
                goto block_24;
            }
        }
        var_r0 = sub_DllField_00000CE0(sp0[0], temp_r6);
        if (!(var_r0 >= 0)) {
            var_r0 = 0 - var_r0;
        }
        if (var_r0 > 2) {
            goto block_24;
        }
    }
block_23:
    sub_DllField_00000CA8(M2C_FIELD(arg0, s32 *, 0xC), *arg2, &rec_8, 1);
    M2C_FIELD(sp0, u32 *, 0) = 0;
    if (sub_DllField_00000D78(M2C_FIELD(arg0, s32 *, 0xC), &rec_8, *arg2, 0) == 0) {
        goto block_25;
    }
block_24:
    return 0;
block_25:
    temp_sb = sub_DllField_00000C10(data_005F46D0, 0);
    sub_DllField_00000D80(Make(arg1, temp_sb), arg0, *arg2);
    return 1;
}
