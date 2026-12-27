//@flags: fpreg
//! DllSangoZukan:0x00012120 sub_DllSangoZukan_00012120
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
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


extern "C" s32 sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(s32, int);
extern "C" s32 sub_DllSangoZukan_00000370(s32, int);
extern "C" s32 sub_DllSangoZukan_00000378(s32, int);
extern "C" s32 sub_DllSangoZukan_00000398(void* p);
extern "C" s32 sub_DllSangoZukan_00000450(u8 *);
extern "C" s32 sub_DllSangoZukan_00000458(u8 *);
extern "C" u64 sub_DllSangoZukan_00000468(...);
extern "C" s32 sub_DllSangoZukan_00000918(...);
extern "C" s32 sub_DllSangoZukan_000009D0(void* p);
extern "C" s32 sub_DllSangoZukan_00000A10(...);
extern "C" s32 sub_DllSangoZukan_00001908(u16, u8);
extern "C" s32 sub_DllSangoZukan_00011C70(void);
extern "C" s32 sub_DllSangoZukan_00011F0C(void);
extern "C" s32 sub_DllSangoZukan_00012A08(u8 *);
extern "C" s32 sub_DllSangoZukan_00012AB8(u8 *);
extern "C" s32 sub_DllSangoZukan_00012EAC(u8 *);
extern "C" s32 sub_DllSangoZukan_00012F28(u8 *);
extern "C" s32 sub_DllSangoZukan_00014094(u8 *);
extern "C" s32 sub_DllSangoZukan_000144C4(u8 *);
extern "C" s32 sub_DllSangoZukan_00015ECC(s32, s8);
extern "C" s32 sub_DllSangoZukan_00016090(s32, u8 *);
extern "C" u8 *sub_DllSangoZukan_00016268(void);
extern "C" s32 sub_DllSangoZukan_00017FF0(f32);
























static __forceinline s16 Piece1(s16 temp_r8, s16 v1_1) { return (s16) (u32) (sub_DllSangoZukan_00000468(( v1_1 + temp_r8) - 1, temp_r8) >> 32); }
extern "C" s32 sub_DllSangoZukan_00012120(Unk_DllSangoZukan_vtable_00030C80 *arg0) {
    s16 temp_r0_11;
    s16 temp_r0_14;
    s16 temp_r0_4;
    s16 temp_r0_7;
    s16 temp_r6;
    s16 temp_r6_2;
    s16 temp_r7_2;
    s16 temp_r7_3;
    s16 temp_r8;
    s16 temp_sb;
    s16 var_r7;
    s16 var_r7_2;
    s32 *temp_r0_10;
    s32 *temp_r0_13;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u8 temp_r1_2;
    u8 *temp_r0_3;
    s32 *temp_r6_3;
    s32 *temp_r6_4;
    var_r5 = 0;
    temp_r7 = sub_DllSangoZukan_00000360(*M2C_FIELD(((u8 *)arg0), void ***, 0x18), 0);
    sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0), 0);
    sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0), 0);
    s32 *ptr10 = M2C_FIELD(((u8 *)arg0), s32 **, 0x18);
    sub_DllSangoZukan_00000A10(M2C_FIELD(((u8 *)arg0), s32 *, 0x690), temp_r7, sub_DllSangoZukan_00000378(M2C_FIELD(ptr10, s32 *, 0), 0));
    { s32 rc = sub_DllSangoZukan_00000398(M2C_FIELD(((u8 *)arg0), void **, 0x690)); temp_r0 = rc; }
    if (temp_r0 != 0) {
        if (temp_r0 == 3) {
            temp_r0_2 = sub_DllSangoZukan_000009D0(M2C_FIELD(((u8 *)arg0), void **, 0x690));
            if (temp_r0_2 == 8) {
                goto block_16;
            }
            if (temp_r0_2 == 7) {
                goto block_17;
            }
            if (!(temp_r0_2 != 0xA)) {
                temp_r7_2 = arg0->m_5ec;
                temp_r6 = arg0->m_138;
                goto loop_22;
            }
            if (!(temp_r0_2 != 0xB)) {
                temp_r6_2 = arg0->m_5ec;
                temp_r7_3 = arg0->m_138;
                goto loop_32;
            }
            if (temp_r0_2 == 0xC) {
                goto block_42;
            }
            if (temp_r0_2 == 0xD) {
                goto block_53;
            }
            if (temp_r0_2 != 0xE) {
                if (temp_r0_2 == 0xF) {
                    sub_DllSangoZukan_00012A08(((u8 *)arg0));
                }
                goto block_67;
block_16:
                M2C_FIELD(((u8 *)arg0), s8 *, 0x66C) = 0;
                sub_DllSangoZukan_00012EAC(((u8 *)arg0));
                sub_DllSangoZukan_00014094(((u8 *)arg0));
                goto block_67;
block_17:
                if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x44) == 0) {
                    goto block_67;
                }
                {
                    u8 * rc = sub_DllSangoZukan_00016268();
                    temp_r0_3 = rc;
                }
                if (temp_r0_3 == 0) {
                    goto block_67;
                }
                if (!(M2C_FIELD(temp_r0_3, u8 *, 0x339) == 0)) {
                    sub_DllSangoZukan_00000450(temp_r0_3);
                    goto block_67;
                }
                sub_DllSangoZukan_00000458(temp_r0_3);
                goto block_67;
loop_22:
                {
                    s32 sum_22 = arg0->m_5ec + temp_r6;
                    sum_22 -= 1;
                    temp_r0_4 = (s16) (u32) (sub_DllSangoZukan_00000468(sum_22, temp_r6) >> 32);
                }
                arg0->m_5ec = temp_r0_4;
                if (!(M2C_FIELD((((u8 *)arg0) + (temp_r0_4 * 0x14)), u16 *, 0x13C) != 0)) {
                    if (temp_r0_4 != temp_r7_2) {
                        goto loop_22;
                    }
                }
                if (!((*(s16 *)&arg0->m_5ee) == arg0->m_5ec)) {
                    u8 temp_r0_5 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), u8 *, 0xBD2);
                    if (temp_r0_5 == 0) {
                        goto block_28;
                    }
                    if (temp_r0_5 == 1) {
                        goto block_28;
                    }
                    M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s8 *, 0xBF4) = 0;
                }
block_28:
                sub_DllSangoZukan_000144C4(((u8 *)arg0));
                sub_DllSangoZukan_00012F28(((u8 *)arg0));
                if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x4C) == 1)) {
                    s32 *ptr9 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 **, 0x10);
                    u32 h5 = *ptr9 + 0x13400;
                    sub_DllSangoZukan_00000918(h5 + 0x248, arg0->m_4c, arg0->m_4f, arg0->m_50, (s32) arg0->m_4e);
                }
                var_r0 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x44);
                if (var_r0 == 0) {
                    goto block_67;
                }
                goto block_41;
loop_32:
                s16 h1 = arg0->m_5ec;
                temp_r0_7 = (s16) (u32) (sub_DllSangoZukan_00000468(h1 + 1, temp_r7_3) >> 32);
                arg0->m_5ec = temp_r0_7;
                s16 h6 = temp_r6_2;
                if (!(M2C_FIELD((((u8 *)arg0) + (temp_r0_7 * 0x14)), u16 *, 0x13C) != 0)) {
                    if (temp_r0_7 != h6) {
                        goto loop_32;
                    }
                }
                s16 h4 = *(s16 *)&arg0->m_5ee;
                s16 h10 = arg0->m_5ec;
                if (!((h4) == h10)) {
                    temp_r1_2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), u8 *, 0xBD2);
                    u8 h8 = temp_r1_2;
                    if (h8 == 0) {
                        goto block_38;
                    }
                    if (h8 == 1) {
                        goto block_38;
                    }
                    M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s8 *, 0xBF4) = 0;
                }
block_38:
                sub_DllSangoZukan_000144C4(((u8 *)arg0));
                sub_DllSangoZukan_00012F28(((u8 *)arg0));
                if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x4C) == 1)) {
                    s32 *ptr7 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 **, 0x10);
                    s32 h12 = *ptr7 + 0x13400 + 0x248;
                    sub_DllSangoZukan_00000918(h12, arg0->m_4c, arg0->m_4f, arg0->m_50, (s32) arg0->m_4e);
                }
                var_r0 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x44);
                if (var_r0 == 0) {
                    goto block_67;
                }
block_41:
                sub_DllSangoZukan_00016090(var_r0, ((u8 *)arg0) + 0x4C);
                sub_DllSangoZukan_00015ECC(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x44), (*(s8 *)&arg0->m_66d));
                goto block_67;
block_42:
                var_r7 = 0;
                { s32 * rc = M2C_FIELD(((u8 *)arg0), s32 **, 0x18); temp_r0_10 = rc; }
                temp_r8 = M2C_FIELD(temp_r0_10, s16 *, 0x66);
                if (!((s32) temp_r8 <= 0)) {
                    temp_r6_3 = temp_r0_10 + 0x13e4c;
                } else {
                    goto block_47;
                }
loop_45:
                temp_r0_11 = Piece1(temp_r8, M2C_FIELD(temp_r6_3, s16 *, 0x84));
                M2C_FIELD(temp_r6_3, s16 *, 0x84) = temp_r0_11;
                u32 h2 = temp_r0_11 * 4;
                if (!(M2C_FIELD((temp_r0_10 + 0x4C + (h2)), u16 *, 0x1E) & 0x400)) {
                    var_r7 += 1;
                    if ((s32) temp_r8 > (s32) var_r7) {
                        goto loop_45;
                    }
                }
block_47:
                sub_DllSangoZukan_00012AB8(((u8 *)arg0));
                sub_DllSangoZukan_00012F28(((u8 *)arg0));
                if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x4C) == 1)) {
                    s32 *ptr4 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 **, 0x13310);
                    s32 h9 = *ptr4 + 0x13400;
                    sub_DllSangoZukan_00000918(h9 + 0x248, arg0->m_4c, arg0->m_4f, arg0->m_50, (s32) arg0->m_4e);
                }
                if (!(M2C_FIELD(((u8 *)arg0), s32 *, 0x6AC) == 0)) {
                    sub_DllSangoZukan_00017FF0((f32) arg0->m_5ec);
                }
                var_r0_2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x44);
                if (var_r0_2 != 0) {
block_52:
                    sub_DllSangoZukan_00016090(var_r0_2, ((u8 *)arg0) + 0x4C);
                    sub_DllSangoZukan_00015ECC(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0x44), (*(s8 *)&arg0->m_66d));
                    M2C_FIELD((((u8 *)arg0) + 0x400), s32 *, 0x25C) = (s32) (M2C_FIELD(((u8 *)arg0), s32 *, 0x65C) + 1);
                    goto block_67;
block_53:
                    var_r7_2 = 0;
                    temp_r0_13 = M2C_FIELD(((u8 *)arg0), s32 **, 0x18);
                    temp_sb = M2C_FIELD(temp_r0_13, s16 *, 0x66);
                    if (!((s32) temp_sb <= 0)) {
                        temp_r6_4 = temp_r0_13 + 0xB4C;
                    } else {
                        goto block_58;
                    }
loop_56:
                    temp_r0_14 = (s16) (u32) (sub_DllSangoZukan_00000468(M2C_FIELD(temp_r6_4, s16 *, 0x84) + 1, temp_sb) >> 32);
                    M2C_FIELD(temp_r6_4, s16 *, 0x84) = temp_r0_14;
                    u32 h7 = temp_r0_14 * 4;
                    s32 h0 = M2C_FIELD((temp_r0_13 + 0x4C + (h7)), u16 *, 0x1E) & 0x400;
                    if (!(h0)) {
                        var_r7_2 += 1;
                        if ((s32) temp_sb > (s32) var_r7_2) {
                            goto loop_56;
                        }
                    }
block_58:
                    sub_DllSangoZukan_00012AB8(((u8 *)arg0));
                    Unk_DllSangoZukan_vtable_00030C80 * h11 = arg0;
                    u8 * h3 = (u8 *)h11;
                    sub_DllSangoZukan_00012F28(((u8 *)h11));
                    if (!(M2C_FIELD(M2C_FIELD(((u8 *)h11), s32 **, 0x18), s32 *, 0x4C) == 1)) {
                        s32 *ptr1 = M2C_FIELD(M2C_FIELD(((u8 *)h11), s32 **, 0x18), s32 **, 0x10);
                        sub_DllSangoZukan_00000918(*ptr1 + 0x13400 + 0x248, h11->m_4c, h11->m_4f, h11->m_50, (s32) h11->m_4e);
                    }
                    if (!(M2C_FIELD((h3), s32 *, 0x6AC) == 0)) {
                        sub_DllSangoZukan_00017FF0((f32) h11->m_5ec);
                    }
                    var_r0_2 = M2C_FIELD(M2C_FIELD(((u8 *)h11), s32 **, 0x18), s32 *, 0x44);
                    if (var_r0_2 != 0) {
                        goto block_52;
                    }
                }
block_63:
                M2C_FIELD((((u8 *)arg0) + 0x400), s32 *, 0x25C) = (s32) (M2C_FIELD(((u8 *)arg0), s32 *, 0x65C) + 1);
                goto block_67;
            }
            if (!(sub_DllSangoZukan_00001908(M2C_FIELD((((u8 *)arg0) + (arg0->m_5ec * 0x14)), u16 *, 0x140), M2C_FIELD((((u8 *)arg0) + (arg0->m_5ec * 0x14)), u8 *, 0x142)) == 0)) {
                sub_DllSangoZukan_00011F0C();
                goto block_67;
            }
            sub_DllSangoZukan_00011C70();
        }
block_67:
        var_r5 = 1;
    }
    return var_r5;
}
