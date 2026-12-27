//@flags: fpreg
//! DllPhotoViewer:0x000003BC sub_DllPhotoViewer_000003BC
#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_Obj0.h"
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


extern "C" u8 *sub_DllPhotoViewer_00000188(u32 size, void* heap);
extern "C" s32 sub_DllPhotoViewer_00000190(u8 *, u8 *);
extern "C" s32 sub_DllPhotoViewer_00000198(void *);
extern "C" u8 *sub_DllPhotoViewer_000001A0(s32, int);
extern "C" s32 sub_DllPhotoViewer_000001A8(...);
extern "C" s32 sub_DllPhotoViewer_000001B0(u8 *);
extern "C" s32 sub_DllPhotoViewer_000001B8(s32);
extern "C" s32 sub_DllPhotoViewer_000001C0(s32);
extern "C" s32 sub_DllPhotoViewer_000001C8(s32);
extern "C" s32 sub_DllPhotoViewer_000001D0(s32);
extern "C" s32 sub_DllPhotoViewer_000001D8(void* p);
extern "C" s32 sub_DllPhotoViewer_00000C48(u8 *, s8);
extern "C" s32 sub_DllPhotoViewer_00000D1C(...);
extern "C" u8 *sub_DllPhotoViewer_000010A0(u8 *, u8 *, int);














extern u8 data_DllPhotoViewer_00002093[];
extern s32 data_DllPhotoViewer_000020AC;

extern "C" s8 sub_DllPhotoViewer_000003BC(Unk_DllPhotoViewer_vtable_000022D8 *arg0) {
    s32 *temp_r2;
    s32 temp_r1_2;
    s32 var_r6;
    u8 (*var_r1)(s32 *);
    s32 temp_r0_5;
    u8 temp_r0_6;
    u8 temp_r5_3;
    u8 *temp_ip;
    s32 *temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r5_2_c;
    u8 *temp_r5_4;
    u8 *var_r0;
    u8 *var_r0_2;
    var_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x48);
    if (!(var_r0 == 0)) {
        if (var_r0 == (u8 *)1) {
            goto block_10;
        }
        if (var_r0 == (u8 *)2) {
            goto block_15;
        }
        if (var_r0 != (u8 *)3) {
            goto block_57;
        }
    } else {
        arg0->m_58 = 0U;
        if (!(arg0->m_4c != 0)) {
            var_r0_2 = sub_DllPhotoViewer_00000188(0x98, M2C_FIELD(((u8 *)arg0), void **, 0x2C));
            if (!(var_r0_2 == 0)) {
                var_r0_2 = sub_DllPhotoViewer_000010A0(var_r0_2, ((u8 *)arg0) + 0x28, 0);
            }
            M2C_FIELD(((u8 *)arg0), u8 **, 0x40) = var_r0_2;
            sub_DllPhotoViewer_00000190(var_r0_2, ((u8 *)arg0) + 0x20);
        }
        M2C_FIELD(((u8 *)arg0), u8 **, 0x48) = (u8 *)1;
        goto block_57;
block_10:
        temp_r5 = M2C_FIELD(((u8 *)arg0), u8 **, 0x40);
        if (M2C_FIELD(temp_r5, void **, 0x80) == 0) {
            goto block_57;
        }
        if (sub_DllPhotoViewer_00000198(M2C_FIELD(temp_r5, void **, 0x80)) != 0) {
            goto block_57;
        }
        if (!(sub_DllPhotoViewer_000001A8(sub_DllPhotoViewer_000001A0(M2C_FIELD(temp_r5, s32 *, 0x80), 0)) == 0)) {
            M2C_FIELD(((u8 *)arg0), u8 **, 0x48) = (u8 *)2;
        }
        goto block_57;
block_15:
        temp_r5_2_c = M2C_FIELD(((u8 *)arg0), u8 **, 0x40);
        if (!(temp_r5_2_c != 0)) {
            M2C_FIELD(((u8 *)arg0), u8 **, 0x48) = (u8 *)3;
            goto block_57;
        }
        sub_DllPhotoViewer_000001B0(temp_r5_2_c);
        if (!(M2C_FIELD(temp_r5_2_c, s32 *, 0x80) == 0)) {
            sub_DllPhotoViewer_000001B8(M2C_FIELD(temp_r5_2_c, s32 *, 0x80));
        }
        if (!(M2C_FIELD(temp_r5_2_c, u8 *, 0x84) == 0)) {
            if (sub_DllPhotoViewer_000001C0(M2C_FIELD(temp_r5_2_c, s32 *, 0x5C)) != 0) {
                goto block_22;
            }
            M2C_FIELD(temp_r5_2_c, u8 *, 0x84) = 0U;
        }
block_22:
        sub_DllPhotoViewer_000001C8(M2C_FIELD(temp_r5_2_c, s32 *, 0x5C));
        (*(s32 *)&arg0->m_c0) = -1;
        temp_r5_3 = arg0->m_59;
        temp_r0_4 = (s32 *)((u8 *)(&data_DllPhotoViewer_000020AC) + (temp_r5_3 * 8));
        temp_r2 = (s32 *)(((u8 *)arg0) + (M2C_FIELD(temp_r0_4, s32 *, 4) >> 1));
        if (!(M2C_FIELD(temp_r0_4, s32 *, 4) & 1)) {
            var_r1 = M2C_FIELD(temp_r0_4, u8 (**)(s32 *), 0);
        } else {
            var_r1 = M2C_FIELD((*temp_r2 + M2C_FIELD(temp_r0_4, Unk_DllPhotoViewer_Obj0 *, 0).Get0()), u8 (**)(s32 *), 0);
        }
        temp_r0_5 = var_r1(temp_r2);
        arg0->m_59 = temp_r0_5;
        u8 h0 = (u8)temp_r0_5;
        if (!(h0 == temp_r5_3)) {
            if (temp_r0_5 == 0x16) {
                goto block_28;
            }
        } else {
block_28:
            goto block_44;
        }
        temp_ip = M2C_FIELD(((u8 *)arg0), u8 **, 0x40);
        if (!(temp_r0_5 == 0x13)) {
            if (temp_r0_5 == 9) {
                goto block_32;
            }
        } else {
block_32:
            goto block_44;
        }
        if (temp_r0_5 != 0x14) {
            if (!(arg0->m_e4 == 0)) {
                arg0->m_e4 = 0U;
            } else {
                goto block_43;
            }
        } else {
            temp_r0_6 = arg0->m_c8;
            if (!(temp_r0_6 == 7)) {
                temp_r1_2 = (*(s32 *)&arg0->m_c4);
                if (temp_r0_6 == 5) {
                    goto block_42;
                }
                sub_DllPhotoViewer_00000D1C(temp_ip, temp_r1_2, 1, 0, 0);
            } else {
                sub_DllPhotoViewer_00000D1C(temp_ip, (*(s32 *)&arg0->m_c4), 1, 1, 1);
                goto block_44;
block_42:
                sub_DllPhotoViewer_00000D1C(temp_ip, temp_r1_2, 1, 1, 0);
                goto block_44;
block_43:
                sub_DllPhotoViewer_00000C48(temp_ip, M2C_FIELD((data_DllPhotoViewer_00002093 + temp_r0_5), s8 *, 0));
            }
        }
block_44:
        if (!(arg0->m_58 == 0)) {
            M2C_FIELD(((u8 *)arg0), u8 **, 0x48) = (u8 *)3;
        }
        (*(s8 *)&arg0->m_b8) = 0;
        (*(s8 *)&arg0->m_e5) = 0;
        goto block_57;
    }
    temp_r5_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0x40);
    if (!(temp_r5_4 == 0)) {
        sub_DllPhotoViewer_000001C8(M2C_FIELD(temp_r5_4, s32 *, 0x5C));
        var_r6 = sub_DllPhotoViewer_000001D0(M2C_FIELD(temp_r5_4, s32 *, 0x5C));
        if (!(M2C_FIELD(temp_r5_4, s32 *, 0x80) == 0)) {
            sub_DllPhotoViewer_000001B8(M2C_FIELD(temp_r5_4, s32 *, 0x80));
            var_r6 &= sub_DllPhotoViewer_000001D8(M2C_FIELD(temp_r5_4, void **, 0x80)) ^ 1;
        }
        if (var_r6 == 0) {
            return 0U;
        }
        var_r0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x40);
        if (var_r0 == 0) {
            goto block_53;
        }
        var_r0 = M2C_FIELD(M2C_FIELD(var_r0, u8 **, 0), u8 *(**)(u8 *), 0x18)(var_r0);
        M2C_FIELD(((u8 *)arg0), u8 **, 0x40) = 0;
    }
block_53:
    if (!(sub_DllPhotoViewer_000001A8(var_r0) == 0)) {
        arg0->m_4d = ((u8) (arg0->m_50));
        if (!(((u8) (arg0->m_50)) == 1)) {
            arg0->m_4c = ((u8) (arg0->m_50));
            M2C_FIELD(((u8 *)arg0), u8 **, 0x48) = 0;
            goto block_57;
        }
        return 1U;
    }
block_57:
    return 0U;
}
