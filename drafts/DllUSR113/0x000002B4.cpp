//! DllUSR113:0x000002B4 sub_DllUSR113_000002B4
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"
struct Unk_FSPart;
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


extern "C" s32 sub_DllUSR113_00000180(s32, s32 *, int);
extern "C" s32 sub_DllUSR113_00000188(...);
extern "C" s32 sub_DllUSR113_00000190(s32, f32 *);
extern "C" u8 *sub_DllUSR113_00000198(u8 *);
extern "C" u8 *sub_DllUSR113_000001A0(u8 *);
extern "C" s32 sub_DllUSR113_000001A8(f32 *, s32, u8 *);
extern "C" s32 sub_DllUSR113_000001B0(s32);
extern "C" s32 sub_DllUSR113_000001B8(s32, f32 *);
extern "C" s32 sub_DllUSR113_000001C0(s32, int);
extern "C" s32 sub_DllUSR113_000001C8(f32 *, s32, u8 *, u8 *);
extern "C" s32 sub_DllUSR113_000001D0(s32, int);
extern "C" s32 sub_DllUSR113_000001D8(u32 a, u32 b, u32 c);
extern "C" u16 *sub_DllUSR113_000001E0(...);
extern "C" u32 sub_DllUSR113_000001E8(u8 *, int);
extern "C" s32 sub_DllUSR113_000001F0(s32 *, s32 *, int);
extern "C" s32 sub_DllUSR113_000001F8(s32, int, int);
extern "C" void *sub_DllUSR113_00000200(int);
extern "C" s32 sub_DllUSR113_00000208(Unk_FSPart* p, u16 a, void* heap);
extern "C" s32 sub_DllUSR113_00000E54(u8 *, s32);
extern "C" s32 sub_DllUSR113_00000FF0(u8 *, u8 *, int);
extern "C" s32 sub_DllUSR113_0000110C(u8 *, s32);
extern "C" s32 sub_DllUSR113_00001198(void);






















extern "C" s32 sub_DllUSR113_000002B4(Unk_DllUSR113_vtable_00002060 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    f32 sp8;
    s32 spC;
    f32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp44;
    s32 var_r0;
    s32 *temp_r5_5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    Unk_FSPart *temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_3_c;
    s32 temp_r5_4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r7;
    u16 *temp_r0_5;
    u16 var_r5;
    u32 var_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r8_2;
    temp_r7 = (s32) (arg0->m_4c * 0.055555556f);
    temp_r5 = (s32) (arg0->m_44 * 0.055555556f);
    temp_r8 = (s32) (M2C_FIELD(arg1, f32 *, 0) * 0.055555556f);
    temp_sb = (s32) (M2C_FIELD(arg1, f32 *, 8) * 0.055555556f);
    temp_r0 = sub_DllUSR113_00001198();
    if (!(sub_DllUSR113_00000E54(((u8 *)arg0), temp_r0) != 2)) {
        if (temp_r5 != temp_r8) {
            goto block_4;
        }
        if (temp_r7 != temp_sb) {
            goto block_4;
        }
    } else {
block_4:
        goto block_6;
    }
    sub_DllUSR113_0000110C(((u8 *)arg0), temp_r0);
block_6:
    if (sub_DllUSR113_00000E54(((u8 *)arg0), temp_r0) == 3) {
        if (!(temp_r5 != temp_r8)) {
            if (temp_r7 != temp_sb) {
                goto block_10;
            }
            return 0;
        }
block_10:
        temp_r0_2 = M2C_FIELD(((u8 *)arg0), s32 *, 0x30);
        sp18 = 8;
        temp_r5_2 = (s32) (*(s32 *)(temp_r0_2 + (temp_r0 * 0xC)) * 0.055555556f);
        temp_r7_2 = (s32) (*(s32 *)(temp_r0_2 + ((temp_r0 * 0xC) + 8)) * 0.055555556f);
loop_11:
        if ((temp_r0_3 = sub_DllUSR113_00000180(M2C_FIELD(((u8 *)arg0), s32 *, 0x34), &sp18, 0)) != 0) {
            if (!(sub_DllUSR113_00000188() == 0x2000)) {
                if (sub_DllUSR113_00000188(temp_r0_3) != 0x2001) {
                    goto loop_11;
                }
            }
            sub_DllUSR113_00000190(temp_r0_3, &sp8);
            if (!(temp_r5_2 != (s32) (sp8 * 0.055555556f))) {
                if (temp_r7_2 != (s32) (sp10 * 0.055555556f)) {
                    goto block_17;
                }
            } else {
block_17:
                goto loop_11;
            }
            var_r7 = temp_r0_3;
        } else {
            var_r7 = 0;
        }
        { s32 rc = M2C_FIELD(sub_DllUSR113_00000198(M2C_FIELD(((u8 *)arg0), u8 **, 8)), s32 *, 0xC); temp_r5_3 = rc; }
        temp_r5_3_c = temp_r5_3;
        if (!(var_r7 == 0)) {
            if (temp_r5_3_c == 0) {
                goto block_23;
            }
        } else {
block_23:
            goto block_26;
        }
        temp_r0_4 = sub_DllUSR113_000001A0(M2C_FIELD(((u8 *)arg0), u8 **, 8));
        { u8 * rc = M2C_FIELD(temp_r0_4, u8 **, 0x18); temp_r8_2 = rc; }
        sub_DllUSR113_000001A8(&sp8, M2C_FIELD(temp_r8_2, s32 *, 0x7C), temp_r8_2);
        sp44 = sub_DllUSR113_000001B0(temp_r5_3_c);
        f32 *sp8_at = &sp8;
        sub_DllUSR113_000001B8(temp_r5_3_c, sp8_at);
        sub_DllUSR113_000001C0(var_r7, 0x100);
        sp0 = temp_r5_3_c;
        sp4 = 0;
        temp_r5_4 = sub_DllUSR113_000001C8(sp8_at, sp44, temp_r8_2, temp_r0_4);
        sub_DllUSR113_000001D0(var_r7, 0x100);
        if (temp_r5_4 == 0) {
            goto block_26;
        }
    }
block_25:
    return 0;
block_26:
    if (temp_r0 >= 0) {
        goto block_33;
    }
    sub_DllUSR113_000001D8(0, 0, 0);
block_28:
    sub_DllUSR113_00000FF0(((u8 *)arg0), arg1, 0);
    { u8 * c115_0 = M2C_FIELD(((u8 *)arg0), u8 **, 8); temp_r0_5 = sub_DllUSR113_000001E0(*M2C_FIELD(M2C_FIELD(c115_0, u8 **, 0x60), s32 **, 0x1C) + 0x13140, 0x403C); }
    if (temp_r0_5 != 0) {
        s32 sp28;
        if (!(sub_DllUSR113_000001E8(((u8 *)arg0) + 0x18, 0x64) > 0xAU)) {
            var_r5 = sub_DllUSR113_000001E8(((u8 *)arg0) + 0x18, 0x64) + 0x14;
            if (!((u32) var_r5 < 0x64U)) {
                var_r5 = 0x64;
            }
            var_r0 = 0xA00E5;
            goto block_37;
block_33:
            temp_r5_5 = M2C_FIELD(((u8 *)arg0), s32 **, 0x14);
            s32 * arg2_0 = &sp0;
            sub_DllUSR113_000001F0(arg2_0, temp_r5_5, 0x20);
            M2C_FIELD(&sp28, s32 *, 0) = sp0;
            s32 *sp28_at = &sp28;
            M2C_FIELD(sp28_at, s32 *, 4) = sp4;
            M2C_FIELD(sp28_at, f32 *, 8) = sp8;
            M2C_FIELD(sp28_at, s32 *, 0xC) = spC;
            M2C_FIELD(sp28_at, f32 *, 0x10) = sp10;
            M2C_FIELD(sp28_at, s32 *, 0x14) = sp14;
            M2C_FIELD(sp28_at, s32 *, 0x18) = sp18;
            M2C_FIELD(sp28_at, s32 *, 0x1C) = sp1C;
            {
                s32 ahead = M2C_FIELD(sp28_at, s32 *, 0);
                *((u8 *)&sp28 + temp_r0) = 1;
                sp0 = ahead;
            }
            sp4 = M2C_FIELD(sp28_at, s32 *, 4);
            sp8 = M2C_FIELD(sp28_at, f32 *, 8);
            spC = M2C_FIELD(sp28_at, s32 *, 0xC);
            sp10 = M2C_FIELD(sp28_at, f32 *, 0x10);
            sp14 = M2C_FIELD(sp28_at, s32 *, 0x14);
            sp18 = M2C_FIELD(sp28_at, s32 *, 0x18);
            sp1C = M2C_FIELD(sp28_at, s32 *, 0x1C);
            sub_DllUSR113_000001F0(temp_r5_5, &sp0, 0x20);
            goto block_28;
        }
        var_r5 = sub_DllUSR113_000001E8(((u8 *)arg0) + 0x18, 0xF) + 5;
        var_r0 = 0xA0059;
        if (!((u32) var_r5 < 0xFU)) {
            var_r5 = 0xF;
        }
block_37:
        sub_DllUSR113_000001F8(var_r0, 0, -1);
        s32 *ptr0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 8), u8 **, 0x60), s32 **, 0x1C);
        temp_r4 = (Unk_FSPart *) (*ptr0 + 0x2D4);
        if (!(sub_DllUSR113_00000208(temp_r4, 0x2D2, sub_DllUSR113_00000200(8)) == 0)) {
            var_r0_2 = *temp_r0_5 + var_r5;
            if (!(var_r0_2 < 0xEA60U)) {
                var_r0_2 = 0xEA60;
            }
            *temp_r0_5 = (u16) var_r0_2;
        }
    }
    return 1;
}
