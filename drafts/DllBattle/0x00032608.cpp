//@flags: fpreg
//! DllBattle:0x00032608 sub_DllBattle_00032608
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


#include "Vec3.h"
extern "C" s32 sub_DllBattle_00000C48(...);
extern "C" s32 sub_DllBattle_00000C50(s32, f32);
extern "C" s32 sub_DllBattle_00000C58(s32);
extern "C" f32 sub_DllBattle_00000C60(s32);
extern "C" s32 sub_DllBattle_00000C68(s32);
extern "C" s32 sub_DllBattle_0002CCD0(s32, Vec3 *, f32);
extern "C" s32 sub_DllBattle_00032B34(u8 *, Vec3 *, s32 *);
extern "C" s32 sub_DllBattle_00061BA0(u8 *);








extern "C" void sub_DllBattle_00032608(u8 *arg0) {
    u8 *ptr0;
    u8 *temp_r6_2_in;
    s32 first1;
    s32 first2;
    s32 first3;
    Vec3 sp0;
    s32 spC[3];
    f32 var_s16;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r0;
    s32 var_r5_3;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
    case 1:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x14) - 1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
        if (!(temp_r0_2 >= 0)) {
            u32 const &c0 = 3U;
            M2C_FIELD(arg0, u32 *, 8) = c0;
            f32 h1 = 1.0f;
            M2C_FIELD(arg0, s32 *, 0x14) = 0x96;
            sub_DllBattle_00000C50(M2C_FIELD(arg0, s32 *, 0x44), h1);
            temp_r6 = M2C_FIELD(arg0, u8 **, 0);
            var_r5 = 0;
            if (!((s32) M2C_FIELD(temp_r6, s32 *, 0x2C8) <= 0)) {
                do {
                    temp_r7 = temp_r6 + (var_r5 * 4);
                    temp_r0_3 = M2C_FIELD(temp_r7, u8 **, 0x100);
                    if (temp_r0_3 != 0) {
                        ptr0 = M2C_FIELD(temp_r0_3, u8 **, 0);
                        if (M2C_FIELD(ptr0, s32 (**)(...), 0x98)(temp_r0_3) != 0) {
                            temp_r7_2 = M2C_FIELD(temp_r7, u8 **, 0x100);
                            M2C_FIELD(temp_r7_2, u8 *, 0x190) = 1U;
                            if (M2C_FIELD(M2C_FIELD(temp_r7_2, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r7_2) != 0 && !(M2C_FIELD(temp_r7_2, s32 *, 0xC0) & 0xFF) && M2C_FIELD(temp_r7_2, u8 *, 0x190) == 1 && M2C_FIELD(M2C_FIELD(temp_r7_2, u8 **, 0x164), s32 *, 0x348) == 0x3F800000 && M2C_FIELD(temp_r7_2, u8 *, 0x17E) == 0) {
                                M2C_FIELD(M2C_FIELD(temp_r7_2, u8 **, 0), s32 (**)(u8 *, s32), 0xDC)(temp_r7_2, 0);
                            }
                        }
                    }
                    var_r5 += 1;
                } while ((s32) M2C_FIELD(temp_r6, s32 *, 0x2C8) > var_r5);
            }
            M2C_FIELD(arg0, s8 *, 0x188) = 1;
            return;
        }
        return;
    case 3:
        var_r5_2 = 0;
        if (sub_DllBattle_00000C58(M2C_FIELD(arg0, s32 *, 0x44)) == 0) {
            sub_DllBattle_00032B34(arg0, &sp0, spC);
            if (M2C_FIELD(arg0, u8 *, 0x24) != 0xFF) {
                s32 h0 = 0x100;
                var_s16 = 0.0f;
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 **, 0)) == 4) {
                    var_s16 = sub_DllBattle_00000C60(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 0x1F4));
                }
                u8 * h4 = M2C_FIELD(arg0, u8 **, 0);
                if (!(sub_DllBattle_0002CCD0(M2C_FIELD((h4 + (M2C_FIELD(arg0, u8 *, 0x24) * 4)), s32 *, h0), &sp0, var_s16) == 0)) {
                    var_r5_2 = 1;
                }
            }
        }
        if (!((sub_DllBattle_00000C58(M2C_FIELD(arg0, s32 *, 0x44)) | var_r5_2) == 0)) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x50);
            M2C_FIELD(arg0, s8 *, 4) = 0;
            sub_DllBattle_00061BA0(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            M2C_FIELD((arg0 + 0x14), s32 *, 0x3C) = temp_r5;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
            var_r5_3 = 0;
            do {
                {
                    u8 * c101_0 = M2C_FIELD(arg0, u8 **, 0);
                    u8 h2 = (u8)var_r5_3;
                    temp_r6_2 = M2C_FIELD((c101_0 + (h2 * 4)), u8 **, 0x100);
                }
                if (temp_r6_2 != 0 && M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0), s32 (**)(u8 *), 0x98)(temp_r6_2) != 0) {
                    M2C_FIELD(temp_r6_2, s8 *, 0x193) = 0;
                    temp_r6_2_in = temp_r6_2;
                    M2C_FIELD(M2C_FIELD(temp_r6_2_in, u8 **, 0), s32 (**)(u8 *), 0x120)(temp_r6_2_in);
                }
                var_r5_3 += 1;
            } while ((s32) var_r5_3 < 6);
            M2C_FIELD(arg0, u8 *, 0x1E) = 0U;
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0);
        temp_r5_2 = temp_r0_4 + 0x208;
        M2C_FIELD(temp_r0_4, Vec3 *, 0x208) = sp0;
        first1 = (s32) M2C_FIELD(spC, s32 *, 0);
        first2 = (s32) M2C_FIELD(spC, s32 *, 4);
        first3 = (s32) M2C_FIELD(spC, s32 *, 8);
        s32 h3 = first1;
        M2C_FIELD(temp_r0_4, s32 *, 0x238) = h3;
        M2C_FIELD(((u8 *) (temp_r0_4 + 0x238)), s32 *, 4) = first2;
        M2C_FIELD(((u8 *) (temp_r0_4 + 0x238)), s32 *, 8) = first3;
        M2C_FIELD(temp_r0_4, s8 *, 0x250) = 1;
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0);
        sub_DllBattle_00000C68(M2C_FIELD(arg0, s32 *, 0x48));
        sub_DllBattle_00000C48(M2C_FIELD(temp_r5_4, s32 *, 0x1F4));
        return;
    case 4:
        if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x194), s32 *, 0x3C) != 0)) {
            M2C_FIELD(arg0, u32 *, 8) = 0U;
        }
        return;
    default:
        return;
    case 0:
    case 2:
        return;
    }
}
