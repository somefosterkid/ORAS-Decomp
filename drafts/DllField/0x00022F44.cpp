//@flags: fpreg
//! DllField:0x00022F44 sub_DllField_00022F44
#include "types.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


#include "Vec3.h"
extern "C" s32 sub_DllField_00000310(s32, int, int);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_000004A8(u8 *);
extern "C" s32 sub_DllField_00000B10(void *, int);
extern "C" s32 sub_DllField_00000B18(void* dev, u32 i);
extern "C" s32 sub_DllField_00000B20(void *, int);
extern "C" u16 sub_DllField_00000B88(Vec3 *);
extern "C" f32 sub_DllField_00000B98(s32);
extern "C" f32 sub_DllField_00000BA0(s32);
extern "C" s32 sub_DllField_00000BB8(...);
extern "C" s32 sub_DllField_00000C00(s32);
extern "C" u16 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000E50(Vec3 *, s32 * *);
extern "C" s32 sub_DllField_00001568(u8 *, int);
extern "C" s32 sub_DllField_00001570(s32);
extern "C" s32 sub_DllField_00001578(s32);
extern "C" s32 sub_DllField_00001580(s32);
extern "C" s32 sub_DllField_00024D3C(u8 *, s32);
extern "C" s32 sub_DllField_0008F9DC(s32, Vec3 *, Vec3 *);
extern "C" u8 *sub_DllField_00090338(u8 *, Vec3 *, s32 *, s32 *);




















extern "C" void sub_DllField_00022F44(u8 *arg0) {
    s32 *sp0;
    Vec3 sp4;
    Vec3 sp10;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    f32 temp_s17;
    f32 temp_s1;
    f32 temp_s2;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    void *temp_r0_6;
    s32 temp_r1_4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r2;
    s32 var_r5;
    u8 temp_r0_10;
    u8 temp_r0_12;
    u8 temp_r0_18;
    u8 temp_r0_9;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_11;
    u8 *temp_r0_13;
    u8 *temp_r0_17;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r1;

    temp_r0 = M2C_FIELD(arg0, u8 **, 0x10);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(temp_r0, u16 *, 0xF0);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x100), u8 **, 0xAA0);
    if (M2C_FIELD(temp_r0_2, u8 *, 0x20C) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00001568(temp_r0_2 + 0x1A4, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((M2C_FIELD(arg0, s32 *, 0x48) & ~0x2F00 & ~0xFF) | 0x1000);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x14);
    M2C_FIELD(arg0, u8 *, 0x1A) = (u8) M2C_FIELD(temp_r0_3, u8 *, 0x15);
    M2C_FIELD(arg0, u8 *, 0x1B) = (u8) M2C_FIELD(temp_r0_3, u8 *, 0x14);
    M2C_FIELD(arg0, u16 *, 0x1C) = sub_DllField_00000C30(M2C_FIELD(temp_r0_3, s32 *, 0xC));
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x140);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x144);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x148);
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x14);
    M2C_FIELD(arg0, u8 **, 0x30) = (u8 *) (temp_r0_5 + 0x6C0);
    M2C_FIELD(arg0, s32 *, 0x44) = sub_DllField_00000C00(M2C_FIELD(temp_r0_5, s32 *, 0xC));
    temp_r0_6 = sub_DllField_000004A8(M2C_FIELD(arg0, u8 **, 4));
    M2C_FIELD(arg0, s32 *, 0x20) = sub_DllField_00000B20(temp_r0_6, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = sub_DllField_00000B10(temp_r0_6, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = sub_DllField_00000B18(temp_r0_6, 0);
    sp0 = &sp24;
    temp_r0_7 = sub_DllField_00090338(M2C_FIELD(arg0, u8 **, 0x14), &sp10, &sp1C, &sp20);
    M2C_FIELD(arg0, u8 **, 0x2C) = temp_r0_7;
    if (temp_r0_7 == 0) {
        M2C_FIELD(arg0, u8 **, 0x2C) = (u8 *) (M2C_FIELD(arg0, u8 **, 0x14) + 0x400 + 0x37C);
    }
    M2C_FIELD(arg0, u16 *, 0x34) = 9U;
    temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x2C);
    sp4.x = M2C_FIELD(temp_r0_8, f32 *, 0x1C);
    sp4.z = -M2C_FIELD(temp_r0_8, f32 *, 0x20);
    sp4.y = 0.0f;
    sub_DllField_0008F9DC(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0xC), &sp4, &sp4);
    temp_s1 = M2C_FIELD(&sp4.y, f32 *, 0);
    temp_s2 = M2C_FIELD(&sp4.y, f32 *, 4);
    if (((sp4.x * sp4.x) + (temp_s1 * temp_s1) + (temp_s2 * temp_s2)) > 0.0f) {
        M2C_FIELD(arg0, u16 *, 0x34) = sub_DllField_00000B88(&sp4);
    }
    temp_r0_9 = M2C_FIELD(arg0, u8 *, 0x1A);
    if ((temp_r0_9 != 3) && (temp_r0_9 != 0)) {
        temp_r0_10 = M2C_FIELD(arg0, u8 *, 0x1B);
        if ((temp_r0_10 != 3) && (temp_r0_10 != 0xD) && (temp_r0_10 != 0x11)) {

        } else {
            goto block_14;
        }
    } else {
block_14:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), u8 *, 0x24) != 6) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (sub_DllField_00000310(M2C_FIELD(arg0, s32 *, 0x20), 0x10, 0) | (M2C_FIELD(arg0, s32 *, 0x48) & ~1));
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((M2C_FIELD(arg0, s32 *, 0x48) & ~0x100) | (sub_DllField_00001570(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, 0x174)) << 8));
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((M2C_FIELD(arg0, s32 *, 0x48) & ~0x80) | (sub_DllField_00000310(M2C_FIELD(arg0, s32 *, 0x20), 0x80, 0) << 7));
        temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x14);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x28);
        if (M2C_FIELD(arg0, u8 **, 0x2C) == (temp_r0_11 + 0x400 + 0x37C)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        temp_r1 = M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0x34), u8 **, 0x100);
        if ((M2C_FIELD(temp_r1, s8 *, 0xE54) != -1) && (M2C_FIELD(temp_r1, u8 *, 0xFC8) != 1)) {
            temp_r1_2 = M2C_FIELD(temp_r0_11, u8 *, 0x14);
            if ((temp_r1_2 != 2) && ((s32) M2C_FIELD(temp_r0_11, s16 *, 0x9A) <= 0)) {
                if (var_r2 != 0) {
                    temp_r0_12 = M2C_FIELD(temp_r0_11, u8 *, 0x24);
                    if ((temp_r0_12 != 1) && (temp_r0_12 != 2) && (temp_r0_12 != 0)) {
                        goto block_35;
                    }
                    if (temp_r1_2 != 1) {
                        temp_s17 = -sub_DllField_00000B98(temp_r5);
                        M2C_FIELD(&sp10, f32 *, 0) = sub_DllField_00000BA0(temp_r5);
                        M2C_FIELD(&sp10, f32 *, 4) = 0.0f;
                        M2C_FIELD(&sp10, f32 *, 8) = temp_s17;
                        sub_DllField_00000E50(&sp10, &sp0);
                        if (((u8) sp0 != 2) && ((u8) sp0 != 3)) {
                            goto block_35;
                        }
                    } else {
                        goto block_35;
                    }
                } else {
                    goto block_35;
                }
            }
        } else {
block_35:
            var_r5 = 0;
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) & ~0x40);
loop_36:
            if (M2C_FIELD(arg0, u16 *, 0x34) == sub_DllField_00000BB8((u8) M2C_FIELD(arg0, u16 *, 0x1C), var_r5 - 1)) {
                M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 0x40);
            } else {
                var_r5 += 1;
                if (var_r5 < 3) {
                    goto loop_36;
                }
            }
        }
        var_r0 = M2C_FIELD(arg0, s32 *, 0x48);
        if (sub_DllField_00001578(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x40)) != 0) {
            var_r0 |= 0x200;
            M2C_FIELD(arg0, s32 *, 0x48) = var_r0;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (var_r0 | 0x2000);
    }
    temp_r0_13 = M2C_FIELD(arg0, u8 **, 0x14);
    if (M2C_FIELD(temp_r0_13, u8 *, 0x24) == 6) {
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) & ~0x1000);
    }
    temp_r1_3 = M2C_FIELD(arg0, u8 *, 0x1B);
    switch (temp_r1_3) {                            /* switch 1; irregular */
    case 1:                                         /* switch 1 */
    case 4:                                         /* switch 1 */
    case 5:                                         /* switch 1 */
        /* fallthrough */
    case 9:                                         /* switch 1 */
    case 10:                                        /* switch 1 */
    case 11:                                        /* switch 1 */
    case 15:                                        /* switch 1 */
        var_r0_2 = M2C_FIELD(temp_r0_13, u8 *, 0x16);
        if (var_r0_2 != 0) {
            var_r0_2 = 1;
        }
        temp_r0_14 = (M2C_FIELD(arg0, s32 *, 0x48) & ~8) | (var_r0_2 * 8);
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r0_14;
        if (M2C_FIELD(arg0, u8 *, 0x1A) == 3) {
            var_r0_3 = temp_r0_14 | 4;
        } else {
            var_r0_3 = temp_r0_14 & ~4;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = var_r0_3;
        break;
    }
    temp_r1_4 = (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u16 *, 0xF8) - 0xFF00) - 0xFF;
    if (temp_r1_4 == 0) {
        temp_r0_15 = M2C_FIELD(arg0, s32 *, 0x48);
        if (M2C_FIELD(arg0, u8 *, 0x1A) == 3) {
            var_r0_4 = temp_r0_15 | 0x10;
        } else {
            var_r0_4 = temp_r0_15 & ~0x10;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = var_r0_4;
    }
    sub_DllField_00024D3C(arg0, temp_r1_4);
    temp_r0_16 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x28);
    if ((temp_r0_16 != 0) && (sub_DllField_00001580(temp_r0_16) != 0)) {
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 0x14);
        if (M2C_FIELD(temp_r0_17, u8 *, 0x7EA) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 8);
            M2C_FIELD(temp_r0_17, u8 *, 0x7EA) = 0U;
        }
    }
    temp_r0_18 = M2C_FIELD(arg0, u8 *, 0x1B);
    switch (temp_r0_18) {                           /* switch 2; irregular */
    case 14:                                        /* switch 2 */
    case 15:                                        /* switch 2 */
        /* fallthrough */
    case 16:                                        /* switch 2 */
    case 17:                                        /* switch 2 */
        if (M2C_FIELD(arg0, u8 *, 0x1A) == 3) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 0x800);
        }
        return;
    }
}
