//@flags: fpreg
//! DllBattle:0x0000F9F4 sub_DllBattle_0000F9F4
#include "types.h"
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


extern "C" s32 sub_DllBattle_000003B0(u32);
extern "C" s32 sub_DllBattle_00000470(int);
extern "C" s32 sub_DllBattle_000004B0(int);
extern "C" s32 sub_DllBattle_000764EC(s32);
extern "C" s32 sub_DllBattle_00076568(s32, int);
extern "C" s32 sub_DllBattle_00076784(u8 *, u8);
extern "C" u8 sub_DllBattle_000767C4(u8 *);
extern "C" s32 sub_DllBattle_0007A4E8(u8 *, u8);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, s32);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007B274(s32);











extern "C" s32 sub_DllBattle_0000F9F4(u8 *arg0, u32 *arg1) {
    s32 var_r2;
    s32 var_r6;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r1;
    u8 temp_r7;
    u8 temp_r8;
    u8 var_r6_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    temp_r0 = *arg1;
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
    default:
        return 0;
    }
block_2:
    return 0;
sw0_0:
    if (!(M2C_FIELD(arg0, u8 *, 0x9F) & 0x20)) {
        s32 val = 1;
        temp_r8 = (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x815) & val) ^ 1;
        temp_r7 = sub_DllBattle_000767C4(arg0);
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0);
        if (!(M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0x10), u8 *, 0x49) == 0)) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        u8 h0 = temp_r7;
        if (!(M2C_FIELD(temp_r0_2, u8 *, 0x812) != 7)) {
            M2C_FIELD(temp_r0_2, u8 *, 0x812) = h0;
        }
        if (h0 != 0) {
            u8 h1 = h0;
            if (!(h1 == 1)) {
                if (h1 != 2) {
                    return 1;
                }
                goto block_32;
            }
            if (!(var_r6 == 0)) {
                var_r2 = 0x33;
            } else {
                var_r2 = 0x32;
            }
block_21:
            sub_DllBattle_0007A520(arg0 + 0x1F8, 1, var_r2);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, temp_r8);
            temp_r8 = 1;
            if (!(var_r6 == 0)) {
                temp_r0_3 = M2C_FIELD(arg0, u8 **, 0);
                var_r6_2 = (M2C_FIELD(temp_r0_3, u8 *, 0x815) & 1) ^ 1;
                temp_r1 = (s8)(var_r6_2 + 2);
                if (!(sub_DllBattle_00076784(temp_r0_3, temp_r1) == 0)) {
                    var_r6_2 = temp_r1;
                }
                sub_DllBattle_0007A4E8(arg0 + 0x1F8, var_r6_2);
            }
            sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
            if (h0 == 1) {
                goto block_36;
            }
            sub_DllBattle_00000470(0x1E);
            var_r0 = *arg1 + 2;
block_27:
            *arg1 = var_r0;
            goto block_44;
        }
        if (!(var_r6 == 0)) {
            var_r2 = 0x35;
        } else {
            var_r2 = 0x34;
        }
        goto block_21;
block_32:
        if (!(var_r6 == 0)) {
            var_r2 = 0x37;
        } else {
            var_r2 = 0x36;
        }
        goto block_21;
block_36:
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0);
        s32 loaded_40 = (s32) M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0x10), s32 *, 0x40);
        M2C_FIELD(temp_r0_4, s8 *, 0x7D8) = temp_r8;
        M2C_FIELD(temp_r0_4, s8 *, 0x7D9) = temp_r8;
        M2C_FIELD(temp_r0_4, s32 *, 0x7E0) = loaded_40;
        sub_DllBattle_00000470(0xA);
        var_r0 = *arg1 + 1;
        goto block_27;
sw0_1:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_44;
        }
    }
block_38:
    return 1;
sw0_2:
    if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
        sub_DllBattle_00076568(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        goto block_42;
sw0_3:
        if (sub_DllBattle_000764EC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_44;
        }
block_42:
        *arg1 += 1;
        goto block_44;
sw0_4:
        if (sub_DllBattle_000003B0(temp_r0) == 0) {
            goto block_45;
        }
    }
block_44:
    return 0;
block_45:
    sub_DllBattle_000004B0(0xA);
    return 1;
}
