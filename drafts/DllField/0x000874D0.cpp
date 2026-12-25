//@flags: fpreg
//! DllField:0x000874D0 sub_DllField_000874D0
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


extern "C" s32 sub_DllField_00000310(s32, int, int);
extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000004C0(s32, u16, s16);
extern "C" s32 sub_DllField_00000B20(s32, int);
extern "C" s32 sub_DllField_000011B8(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllField_000011C0(s32, s32, int);
extern "C" s32 sub_DllField_00001260(s32, s32);
extern "C" s32 sub_DllField_00001318(s32, s32, f32);
extern "C" s32 sub_DllField_00001328(void* h);
extern "C" s32 sub_DllField_000016F0(s32, s32);
extern "C" s32 sub_DllField_000017B8(s32);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" f32 sub_DllField_00003C68(s32, s32);
extern "C" s32 sub_DllField_00004440(s32, s32, u16, s32, s32, u16, u16, s32, s32, s32, u8 *);
extern "C" s32 sub_DllField_00004448(u8* a0, u16, s32, s32);
extern "C" s32 sub_DllField_00004450(s32);
extern "C" s32 sub_DllField_00020228(u8 *);
extern "C" s32 sub_DllField_0002050C(u8 *);
extern "C" s32 sub_DllField_00020B94(u8 *);
extern "C" s32 sub_DllField_0008AEF0(u8 *);
extern "C" s32 sub_DllField_0008AF84(u8 *, u16);
























extern s32 data_DllField_000F1428;

extern "C" void sub_DllField_000874D0(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_sb;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r6;
    u16 var_r5;
    int var_r5_5;
    u8 temp_r0;
    s32 *temp_r6;
    u8 *temp_r6_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x28);
    switch (temp_r0) {
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 0:
        goto sw0_0;
    case 5:
        goto sw0_5;
    case 4:
        goto sw0_4;
    default:
        goto block_2;
    }
block_2:
    goto block_52;
sw0_1:
    sub_DllField_0008AEF0(arg0);
    if (!(sub_DllField_00020B94(arg0) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x28) = 2U;
        goto block_12;
    }
    goto block_49;
sw0_2:
block_12:
    sub_DllField_0008AEF0(arg0);
    if (!(M2C_FIELD(arg0, u16 *, 0x5C) != 3)) {
        if (sub_DllField_000017B8(M2C_FIELD(arg0, s32 *, 0x2C)) != 0) {
            goto block_15;
        }
        M2C_FIELD(arg0, u16 *, 0x5C) = 4U;
    }
block_15:
    if (!(M2C_FIELD(arg0, u16 *, 0x5E) != 3)) {
        if (sub_DllField_00001990(M2C_FIELD(arg0, void **, 0x10), arg0 + 0x50) == 0) {
            goto block_18;
        }
        M2C_FIELD(arg0, u16 *, 0x5E) = 4U;
    }
block_18:
    if (!(M2C_FIELD(arg0, u16 *, 0x5C) != 4)) {
        if (M2C_FIELD(arg0, u16 *, 0x5E) != 4) {
            goto block_21;
        }
        goto block_22;
    }
block_21:
    goto block_49;
block_22:
    sub_DllField_00020228(arg0);
    if (!(M2C_FIELD(arg0, s32 *, 0x38) != 0)) {
        sub_DllField_00000420(0, 0, 0);
    }
    var_r5 = 0;
    do {
        temp_r6 = (s32 *)((u8 *)(&data_DllField_000F1428) + (var_r5 * 0xC));
        sub_DllField_00004440(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 4), var_r5, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(temp_r6, s32 *, 0), var_r5 + 9, var_r5 + 0xD, (s32) (var_r5 + 0x11), (s32) (var_r5 + 0x15), (s32) (var_r5 + 0x19), arg0);
        sub_DllField_00004448(M2C_FIELD(arg0, u8 **, 0x38), var_r5, M2C_FIELD(temp_r6, s32 *, 8), 0);
        sub_DllField_000004C0(M2C_FIELD(arg0, s32 *, 0x38), var_r5, 0x60001);
        sub_DllField_0008AF84(arg0, var_r5);
        var_r5 += 1;
    } while ((s32) var_r5 < 4);
    var_r5_2 = 0;
    do {
        if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x34), var_r5_2 + 0x1D) != 0)) {
            sub_DllField_000011B8(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), var_r5_2 + 0x1D, 1);
        }
        sub_DllField_000011C0(M2C_FIELD(arg0, s32 *, 0x34), var_r5_2 + 0x1D, 1);
        sub_DllField_00001318(M2C_FIELD(arg0, s32 *, 0x34), var_r5_2 + 0x1D, 0.0f);
        var_r5_2 += 1;
    } while (var_r5_2 < 4);
    sub_DllField_00000328(0x60007, 0, -1, 0);
    M2C_FIELD(arg0, u8 *, 0x28) = 3U;
sw0_3:
    var_r6 = 1;
    temp_sb = sub_DllField_00000B20(M2C_FIELD(arg0, s32 *, 0x14), 1);
    var_r5_3 = 0;
    do {
        temp_r0_2 = sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x34), var_r5_3 + 0x1D);
        var_r5_3 += 1;
        var_r6 &= temp_r0_2;
    } while (var_r5_3 < 4);
    sub_DllField_0008AEF0(arg0);
    if (!(!(M2C_FIELD(arg0, s32 *, 0x4C) & 0xF))) {
        var_r5_4 = 0;
        goto loop_36;
    }
    goto block_40;
loop_36:
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x34), var_r5_4 + 0x1D) != 0)) {
        sub_DllField_000011B8(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x34), var_r5_4 + 0x1D, 1);
    }
    sub_DllField_00001318(M2C_FIELD(arg0, s32 *, 0x34), var_r5_4 + 0x1D, sub_DllField_00003C68(M2C_FIELD(arg0, s32 *, 0x34), var_r5_4 + 0x1D) - 2.0f);
    var_r5_4 += 1;
    if (var_r5_4 < 4) {
        goto loop_36;
    }
    goto block_41;
block_40:
    if (var_r6 == 0) {
        goto block_46;
    }
block_41:
    var_r5_5 = 0;
    do {
        temp_r6_2 = sub_DllField_000003D0(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F1428) + (var_r5_5 * 0xC))), s32 *, 4));
        if (!(sub_DllField_00001328(M2C_FIELD(arg0, void **, 0x24)) == 0)) {
            M2C_FIELD(temp_r6_2, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r6_2, u8 *, 0xB7) & 0xFE) | 1);
        }
        var_r5_5 += 1;
    } while ((s32) var_r5_5 < 4);
    sub_DllField_00004450(M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, u8 *, 0x28) = 4U;
block_46:
    if (!(sub_DllField_00000310(temp_sb, 0xE0, 0) != 0)) {
        if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 0xE0)) {
            goto block_50;
        }
    }
    sub_DllField_00000328(0x60003, 0, -1, 0);
    M2C_FIELD(arg0, s16 *, 0x44) = -1;
    u8 const &c0 = 5U;
    M2C_FIELD(arg0, u8 *, 0x28) = c0;
sw0_0:
sw0_5:
block_49:
    return;
block_50:
    if (M2C_FIELD(arg0, u8 *, 0x28) != 4) {
        goto block_49;
    }
sw0_4:
    sub_DllField_0002050C(arg0);
    return;
block_52:
    sub_DllField_00000330(0, 0, 0);
    return;
}
