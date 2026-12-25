//@flags: fpreg
//! DllBag:0x000104D4 sub_DllBag_000104D4
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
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


#include "Vec3.h"
extern "C" s32 sub_DllBag_000001E0(s32, int);
extern "C" s32 sub_DllBag_00000248(s32, int, int, Vec3 *);
extern "C" s32 sub_DllBag_00000400(...);
extern "C" s32 sub_DllBag_00000588(s32, s32, s32, f32);
extern "C" u64 sub_DllBag_0000890C(...);
extern "C" s32 sub_DllBag_00009DD0(u8 *);
extern "C" s32 sub_DllBag_0000BEFC(u8 *, int);
extern "C" s32 sub_DllBag_0000C104(u8 *, s32);
extern "C" s32 sub_DllBag_0000C990(u8 *, int);
extern "C" s32 sub_DllBag_0000CA88(u8 *);
extern "C" s32 sub_DllBag_0000CC90(u8 *, s32, u8 *);











static __forceinline void Piece1(Vec3 *sp0, u8 *temp_r4) { M2C_FIELD( sp0 , Vec3 *, 0).Set(-320.0f, 0.0f, 0.0f); sub_DllBag_00000248(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0), s32 *, 8), 1, 0xB0, sp0 ); }
extern "C" s32 sub_DllBag_000104D4(Unk_DllBag_vtable_00015C68 *arg0) {
    s32 *var_r7;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r8;
    s32 var_sb;
    s32 var_r1;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_sb;
    temp_r5 = ((u8 *)arg0) + 8;
    temp_r4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x58);
    temp_r7 = temp_r4 + 0x8C;
    sub_DllBag_0000C104(((u8 *)arg0), (*(s32 *)&arg0->m_8.m_34));
    sub_DllBag_00000588(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 0x38), M2C_FIELD(temp_r5, s32 *, 0x34), M2C_FIELD(temp_r7, s32 *, 0x28), M2C_FIELD(temp_r7, f32 *, 0x2C));
    sub_DllBag_0000CA88(((u8 *)arg0));
    u8 * arg0_132 = M2C_FIELD(temp_r4, u8 **, 0);
    sub_DllBag_0000CC90(arg0_132, M2C_FIELD(temp_r5, s32 *, 0x34), ((u8 *)arg0) + 0x5C);
    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), u8 *, 0);
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 5) {
            goto block_3;
        }
    } else {
block_3:
        {
            Vec3 sp0;
            Piece1(&sp0, temp_r4);
        }
    }
    temp_r0_2 = M2C_FIELD(temp_r7, u8 *, 0x24);
    var_r1 = M2C_FIELD(temp_r4, s8 *, 0x5E);
    if (temp_r0_2 == var_r1) {
        if (M2C_FIELD(temp_r5, s32 *, 0x34) != 5) {
block_6:
            sub_DllBag_0000BEFC(M2C_FIELD(temp_r4, u8 **, 0), 1);
        } else {
block_7:
            sub_DllBag_0000C990(M2C_FIELD(temp_r4, u8 **, 0), 0);
        }
        return sub_DllBag_00009DD0(((u8 *)arg0));
    }
    if (!(temp_r0_2 == 0xFF)) {
        var_r8 = 0;
        if (M2C_FIELD(temp_r4, s8 *, 0x124) == 1) {
            goto block_17;
        }
        goto block_21;
    }
    if (M2C_FIELD(temp_r4, u8 *, 0x124) == 1) {
        M2C_FIELD(temp_r4, u8 *, 0x124) = 0U;
        temp_r7_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x58);
        temp_r0_3 = sub_DllBag_00000400(M2C_FIELD(temp_r7_2, s32 *, 0x114));
        if (!(temp_r0_3 == 0x1ED)) {
            if (((temp_r0_3 - 0x200) - 0x89) == 0) {
                goto block_16;
            }
        } else {
block_16:
            sub_DllBag_0000890C(((u8 *)arg0), temp_r7_2 + 0x114);
            goto block_34;
block_17:
            temp_sb = M2C_FIELD(((u8 *)arg0), u8 **, 0x58);
            temp_r0_4 = sub_DllBag_00000400(M2C_FIELD(temp_sb, s32 *, 0x114));
            if (!(temp_r0_4 == 0x1ED)) {
                var_r1 = (temp_r0_4 - 0x200) - 0x89;
                if (var_r1 == 0) {
                    goto block_20;
                }
                var_r8 = 1;
            } else {
block_20:
                var_r1 = (u32) (sub_DllBag_0000890C(((u8 *)arg0), temp_sb + 0x114) >> 32);
            }
block_21:
            var_sb = 0;
            if (M2C_FIELD(temp_r4, u8 *, 0x25) == 1) {
                if (!(M2C_FIELD(temp_r4, u8 *, 0x24) == 1)) {
                    var_r7 = (s32 *)(temp_r4 + 0x114);
                } else {
                    goto block_31;
                }
block_25:
                temp_r0_5 = sub_DllBag_00000400(*var_r7, (s32) var_r1);
                if (!(temp_r0_5 == 0x1ED)) {
                    if (((temp_r0_5 - 0x200) - 0x89) == 0) {
                        goto block_28;
                    }
                    var_sb = 1;
                    goto block_29;
                }
block_28:
                sub_DllBag_0000890C(((u8 *)arg0), var_r7);
                M2C_FIELD(temp_r4, s32 *, 0x11C) = 0;
                M2C_FIELD(temp_r4, s32 *, 0x120) = 0;
            }
block_29:
            M2C_FIELD(temp_r4, u8 *, 0x124) = 0U;
            M2C_FIELD(temp_r4, u8 *, 0x125) = 0U;
            if ((var_r8 | var_sb) == 0) {
                goto block_34;
            }
        }
        temp_r4_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0x58);
        sub_DllBag_0000BEFC(M2C_FIELD(temp_r4_2, u8 **, 0), 0);
        sub_DllBag_000001E0(M2C_FIELD(M2C_FIELD(temp_r4_2, u8 **, 0), s32 *, 0x58), 0);
        M2C_FIELD(temp_r4_2, s32 *, 0x128) = 0;
        return 0x22;
block_31:
        if (!(var_r8 == 0)) {
            var_r7 = (s32 *)(temp_r4 + 0x11C);
            goto block_25;
        }
        var_r1 = M2C_FIELD(temp_r4, s32 *, 0x120);
        var_r7 = (s32 *)(temp_r4 + 0x114);
        M2C_FIELD(temp_r4, s32 *, 0x114) = (s32) M2C_FIELD(temp_r4, s32 *, 0x11C);
        M2C_FIELD(var_r7, s32 *, 4) = (s32) var_r1;
        M2C_FIELD(var_r7, s32 *, 8) = 0;
        M2C_FIELD(temp_r4, s32 *, 0x120) = 0;
        goto block_25;
    }
block_34:
    if (M2C_FIELD(temp_r5, s32 *, 0x34) == 5) {
        goto block_7;
    }
    goto block_6;
}
