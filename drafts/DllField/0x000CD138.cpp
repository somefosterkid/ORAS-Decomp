//@flags: fpreg
//! DllField:0x000CD138 sub_DllField_000CD138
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


extern "C" s32 sub_DllField_00000310(s32, int, int);
extern "C" void *sub_DllField_000004A8(s32);
extern "C" s32 sub_DllField_00000B18(void* dev, u32 i);
extern "C" s32 sub_DllField_00000B20(...);
extern "C" u32 sub_DllField_00001308(s32);
extern "C" s32 sub_DllField_00004EA0(s32);
extern "C" s32 sub_DllField_000057B0(s32, int);







extern "C" s32 sub_DllField_000CD138(u8 *arg0, s32 *arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    u32 temp_r0;
    u8 **var_r0;
    int kHeld2 = 2;
    s32 kept = 1;
    var_r0 = M2C_FIELD(arg0, u8 ***, 0x48);
    if (!(var_r0 != 0)) {
        var_r0 = M2C_FIELD(arg0, u8 ***, 0x4C);
        if (var_r0 != 0) {
            goto block_4;
        }
        var_r0 = M2C_FIELD(arg0, u8 ***, 0x50);
        if (var_r0 != 0) {
            goto block_4;
        }
    } else {
block_4:
        goto block_9;
    }
    var_r0 = M2C_FIELD(arg0, u8 ***, 0x54);
    if (!(var_r0 != 0)) {
        var_r0_2 = 0;
    } else {
        if (!(M2C_FIELD(var_r0, u8 *, 0x130) != 1)) {
            var_r0_2 = kept;
            goto block_10;
        }
block_9:
        var_r0_2 = M2C_FIELD(*var_r0, s32 (**)(...), 8)(var_r0);
    }
block_10:
    if ((var_r0_2 | (M2C_FIELD(arg0, s32 *, 0xA0) & 8)) != 0) {
        goto block_52;
    }
    temp_r0 = sub_DllField_00001308(M2C_FIELD(arg0, s32 *, 0x7C));
    switch (temp_r0) {
    case 3:
        goto sw0_3;
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 4:
        goto sw0_4;
    default:
        goto block_13;
    }
block_13:
    goto block_52;
sw0_3:
    temp_r6 = sub_DllField_00004EA0(M2C_FIELD(arg0, s32 *, 0x7C));
    if (!(M2C_FIELD(arg0, s32 *, 0xA0) & 4)) {
        temp_r0_2 = sub_DllField_00000B18(sub_DllField_000004A8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x60)), 1);
        if (sub_DllField_000057B0(temp_r0_2, 4) != 0) {
            goto block_26;
        }
        if (sub_DllField_000057B0(temp_r0_2, 8) != 0) {
            goto block_26;
        }
        if (sub_DllField_000057B0(temp_r0_2, 1) != 0) {
            goto block_26;
        }
        if (sub_DllField_000057B0(temp_r0_2, 2) != 0) {
            goto block_26;
        }
        if (temp_r6 == 0) {
            M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 4);
            *arg1 = 0;
            return 1;
        }
        if (temp_r6 == 1) {
            goto block_29;
        }
    }
block_26:
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (!(temp_r0_3 & 2)) {
        goto block_31;
    }
    goto block_44;
block_28:
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 4);
    *arg1 = 0;
    return 1;
block_29:
    var_r0_3 = M2C_FIELD(arg0, s32 *, 0xB0) | 8;
block_30:
    M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_3;
    goto block_57;
block_31:
    if (temp_r6 == 2) {
        if (M2C_FIELD(arg0, u8 *, 0x80) == 2) {
            s32 h1 = 0;
            s32 *at1 = &M2C_FIELD(arg0, s32 *, 0xB0);
            u8 * h2 = arg0 + 0xB0;
            *at1 = (s32) (*at1 | 0x8000);
            M2C_FIELD((h2), s32 *, 0xC) = h1;
            goto block_62;
block_56:
            return 1;
        }
block_57:
        *arg1 = 0;
        goto block_56;
block_58:
        if (!(M2C_FIELD(arg0, u8 *, 0x80) != 2)) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x20000;
        } else {
            goto block_57;
        }
block_61:
        M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_4;
block_62:
        *arg1 = 1;
        goto block_56;
block_63:
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0);
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (temp_r0_4 | 0x200);
        var_r0_4 = temp_r0_4 | 0x200;
        M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_4;
        *arg1 = 1;
        goto block_56;
block_64:
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) | 1);
        goto block_57;
block_65:
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x01000000);
        goto block_62;
block_66:
        M2C_FIELD(arg0, s32 *, 0xB4) = var_r0_5;
        goto block_62;
    } else {
        if (temp_r6 == 3) {
            goto block_58;
        }
        if (!(temp_r6 != 0xB)) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x20;
            goto block_61;
        }
        if (!(temp_r6 != 0xC)) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x40;
            goto block_61;
        }
        if (!(temp_r6 != 0xD)) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x80;
            goto block_61;
        }
        if (!(temp_r6 != 0xE)) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x100;
            goto block_61;
        }
        if (temp_r6 == 0xF) {
            goto block_63;
        }
        if (!(temp_r6 != 0x10)) {
            var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 0x400;
            goto block_61;
        }
block_44:
        if (!(temp_r0_3 & 1)) {
            if (temp_r6 != 0x14) {
                goto block_47;
            }
            goto block_64;
        }
block_47:
        if (temp_r6 == 0x11) {
            goto block_65;
        }
        if (!(temp_r6 != 0x12)) {
            var_r0_5 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x02000000;
            goto block_66;
        }
        if (!(temp_r6 != 0x13)) {
            var_r0_5 = M2C_FIELD(arg0, s32 *, 0xB4) | 0x04000000;
            goto block_66;
sw0_0:
        }
block_52:
        temp_r7 = sub_DllField_00000B20(sub_DllField_000004A8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x60)), 0);
        s32 val = M2C_FIELD(arg0, s32 *, 0xA0);
        if (val & 0x10) {
            goto block_69;
        }
    }
    if (!(sub_DllField_00000310(temp_r7, 0x40, 0) == 0)) {
        var_r0_4 = M2C_FIELD(arg0, s32 *, 0xB0) | 1;
        goto block_61;
    }
block_69:
    s32 h0 = temp_r7;
    if (!(M2C_FIELD(arg0, s32 *, 0xA0) & 4)) {
        temp_r0_5 = sub_DllField_00000B18(sub_DllField_000004A8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0x60)), kept);
        if (sub_DllField_000057B0(temp_r0_5, 4) != 0) {
            return 0;
        }
        if (sub_DllField_000057B0(temp_r0_5, 8) != 0) {
            return 0;
        }
        if (sub_DllField_000057B0(temp_r0_5, 1) != 0) {
            return 0;
        }
        if (sub_DllField_000057B0(temp_r0_5, 2) != 0) {
            return 0;
        }
        if (!(sub_DllField_00000310(temp_r7, 0x100, 0) == 0)) {
            var_r0_3 = M2C_FIELD(arg0, s32 *, 0xB0) | 4;
            goto block_30;
        }
        if (sub_DllField_00000310(h0, 0x200, 0) != 0) {
            goto block_29;
        }
sw0_1:
sw0_2:
sw0_4:
    }
block_77:
    return 0;
}
