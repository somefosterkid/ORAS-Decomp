//! DllField:0x000D7870 sub_DllField_000D7870
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/FieldCmdsB.h"
#include "DllField/Unk_DllField_this_0006895C.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_Rec20_DllField_00000290.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllField_00000290(...);
extern "C" s32 sub_DllField_000002B8(...);
extern "C" s32 sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" u32 sub_DllField_00000B28(...);
extern "C" Unk_main_vtable_005DE89C *sub_DllField_00000B30(...);
extern "C" s32 sub_DllField_00000B38(Unk_main_vtable_005DE89C *, int);
extern "C" s32 sub_DllField_00000B40(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllField_00001028(...);
extern "C" s32 sub_DllField_00001038(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllField_00001238(...);
extern "C" s32 sub_DllField_000012A8(...);
extern "C" s32 sub_DllField_000012B0(...);
extern "C" int sub_DllField_00001300(void* p);
extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00002480(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllField_00002620(...);
extern "C" s32 sub_DllField_00003970(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" s32 sub_DllField_00003A18(Unk_main_vtable_005DE89C *);
extern "C" s32 sub_DllField_00003C48(s32, u8 *);
extern "C" s32 sub_DllField_00003C50(...);
extern "C" void sub_DllField_00068D1C(Unk_DllField_this_0006895C *self, Unk_main_vtable_005DE89C *, s32);
extern "C" void sub_DllField_00068E78(FieldCmdsB28 *, u32);
extern "C" s32 sub_DllField_00069DD8(...);
extern "C" s32 sub_DllField_000735FC(u8 *, s32 *);























extern s32 data_006173C0;
extern s32 data_DllField_000FAC90;

extern "C" void sub_DllField_000D7870(Unk_DllField_this_0006895C *self, s32 arg1, s32 arg2) {
    Unk_DllField_this_0006895C *self_c = self;
    s32 sp0;
    s32 sp4;
    bool sp8;
    s32 spC;
    s32 sp10;
    __align(8) Unk_Rec20_DllField_00000290 rec_20;
    s32 *var_r0;
    s32 *var_r4_4;
    Unk_main_vtable_005DE89C *temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_sb;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r7;
    u32 var_r1;
    u32 h0 = self_c->m_18;
    u32 var_r1_2;
    u32 var_r6;
    u32 var_r6_2;
    u8 **var_r6_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    spC = sub_DllField_00003970(h0);
    var_r7 = 0;
    if (!(!(!IsIndexValid(0, sub_DllField_00000B28(self_c->m_18))))) {
        goto block_68;
    }
loop_3:
    temp_r0 = sub_DllField_00000B30(self_c->m_18, var_r7);
    temp_sb = sub_DllField_00000B38(temp_r0, 2);
    temp_r6 = sub_DllField_00001038(temp_r0);
    temp_r4 = sub_DllField_00002480(temp_r0);
    sp10 = sub_DllField_00000B40(temp_r0);
    temp_r0_2 = sub_DllField_000003D0(self_c->m_28, (&data_DllField_000FAC90)[var_r7]);
    temp_r0_2_c = temp_r0_2;
    sp0 = temp_r4;
    sp4 = temp_r6;
    sp8 = temp_sb;
    sub_DllField_00069DD8(self_c->m_30, var_r7 + 0xC, temp_r0_2_c, sp10);
    if (var_r7 != spC) {
        goto block_59;
    }
    sub_DllField_00001028(self_c->m_38, 0, temp_r0);
    sub_DllField_00000290(&sp10, 0x80, self_c->m_4);
    sub_DllField_00000290((s32 *)&rec_20, 0x80, self_c->m_4);
    sub_DllField_000002B8(self_c->m_34, 0xD, (s32 *)&rec_20);
    sub_DllField_00001238(self_c->m_38, &sp10, (s32 *)&rec_20);
    sub_DllField_000012B0(sub_DllField_000012A8(self_c->m_28, 0x169), &sp10, -1);
    sub_DllField_000006B8((s32 *)&rec_20);
    sub_DllField_000006B8(&sp10);
    temp_r0_3 = sub_DllField_00002620(temp_r0, self_c->m_14);
    switch (temp_r0_3) {
    case 0:
        var_r6 = 0;
        var_r4 = 0;
        goto block_36;
    default:
        if (!((u32) (temp_r0_3 - 1) > 0x30U)) {
            var_r6 = 1;
        } else if (!((u32) (temp_r0_3 - 0x32) > 0x31U)) {
            var_r6 = 2;
        } else if ((u32) (temp_r0_3 - 0x64) > 0x31U) {
            if (!((u32) (temp_r0_3 - 0x96) > 0x68U)) {
                var_r6 = 4;
            } else {
                var_r6 = 5;
            }
        } else {
            var_r6 = 3;
        }
        var_r4 = 0;
        goto block_19;
block_16:
        if (var_r6 <= (u32) var_r4) {
            goto block_20;
        }
        if (var_r4 == 0) {
            goto block_19;
        }
        var_r1 = var_r4 + 0x59;
        goto loop_23;
block_19:
        var_r1 = 0x15;
        goto loop_23;
block_20:
        if (var_r4 == 0) {
            goto block_22;
        }
        var_r1 = var_r4 + 0x5D;
loop_23:
        sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r1);
        var_r4 += 1;
        if (var_r4 < 5) {
            goto block_16;
        }
        sub_DllField_00068D1C(self_c, temp_r0, var_r7);
        temp_r0_4 = sub_DllField_00003A18(temp_r0);
        if (!(temp_r0_4 != 0)) {
            var_r6_2 = 0;
            var_r4_2 = 0;
            goto block_52;
        }
        if (!((u32) (temp_r0_4 - 1) > 0x30U)) {
            var_r6_2 = 1;
            break;
        }
        if (!((u32) (temp_r0_4 - 0x32) > 0x31U)) {
            var_r6_2 = 2;
            break;
        }
        if (!((u32) (temp_r0_4 - 0x64) > 0x31U)) {
            var_r6_2 = 3;
            break;
        }
        if (!((u32) (temp_r0_4 - 0x96) > 0x68U)) {
            var_r6_2 = 4;
            break;
        }
        var_r6_2 = 5;
        break;
    }
    var_r4_2 = 0;
    goto block_40;
block_36:
block_22:
    var_r1 = 0x16;
    goto loop_23;
block_37:
    if (var_r6_2 <= (u32) var_r4_2) {
        goto block_41;
    }
    if (!(var_r4_2 == 0)) {
        var_r1_2 = var_r4_2 + 0x69;
        goto loop_44;
    }
block_40:
    var_r1_2 = 0x19;
    goto loop_44;
block_41:
    if (var_r4_2 == 0) {
        goto block_43;
    }
    var_r1_2 = var_r4_2 + 0x6D;
loop_44:
    sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r1_2);
    var_r4_2 += 1;
    if (var_r4_2 < 5) {
        goto block_37;
    }
    if (var_r7 == 0) {
        goto block_53;
    }
    sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r7 + 0x31);
block_47:
    var_r4_3 = 0;
loop_48:
    if (var_r4_3 != var_r7) {
        goto block_54;
    }
    temp_r6_2 = var_r4_3 + 0x7E;
    if (!(sub_DllField_000016F0(self_c->m_28, temp_r6_2) == 0)) {
        sub_DllField_00003990(self_c->m_28, temp_r6_2);
    }
    sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r4_3 + 0x78);
    goto block_57;
block_52:
block_43:
    var_r1_2 = 0x1A;
    goto loop_44;
block_53:
    sub_DllField_00068E78((FieldCmdsB28 *) self_c, 0xDU);
    goto block_47;
block_54:
    temp_r6_3 = var_r4_3 + 0x78;
    if (!(sub_DllField_000016F0(self_c->m_28, temp_r6_3) == 0)) {
        sub_DllField_00003990(self_c->m_28, temp_r6_3);
    }
    sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r4_3 + 0x7E);
block_57:
    var_r4_3 += 1;
    if (var_r4_3 < 6) {
        goto loop_48;
    }
    goto block_66;
block_59:
    if (!(sub_DllField_00000B38(temp_r0, 2) == 0)) {
        Unk_main_vtable_005DE89C * temp_r0_in = temp_r0;
        if (!(sub_DllField_00000B38(temp_r0_in, 2) == 0)) {
            if (!(var_r7 == 0)) {
                sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r7 + 0x45);
                goto block_66;
            }
            sub_DllField_00068E78((FieldCmdsB28 *) self_c, 0x11U);
            goto block_66;
        }
        if (var_r7 == 0) {
            goto block_77;
        }
        sub_DllField_00068E78((FieldCmdsB28 *) self_c, var_r7 + 0x1D);
    }
block_66:
    var_r7 += 1;
    if (sub_DllField_00000B28(self_c->m_18) > (u32) var_r7) {
        goto loop_3;
    }
    if (var_r7 >= 6) {
        goto block_72;
    }
block_68:
loop_69:
    temp_r0_5 = (u8 *) sub_DllField_00001300((u8 *) self_c->m_28);
    s8 *count = &M2C_FIELD(temp_r0_5, s8 *, 0xB7);
    (*count) = (u8) ((*count) & 0xFE);
    var_r4_4 = M2C_FIELD(temp_r0_5, s32 **, 0x14);
loop_70:
    if ((u8 *)var_r4_4 != (temp_r0_5 + 0x14)) {
        goto block_78;
    }
    var_r7 += 1;
    if (var_r7 < 6) {
        goto loop_69;
    }
block_72:
    temp_r0_6 = (u8 *) sub_DllField_00001300((u8 *) self_c->m_28);
    temp_r0_7 = M2C_FIELD(temp_r0_6, s32 *, 0xC);
    switch (temp_r0_7) {
    default:
        sub_DllField_00003C48(temp_r0_7, temp_r0_6);
    case 0:
        M2C_FIELD(&sp0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        sub_DllField_000735FC(temp_r0_6, &sp0);
        sub_DllField_00003C50(sub_DllField_00001300((u8 *) self_c->m_28), temp_r0_6);
        sub_DllField_00068E78((FieldCmdsB28 *) self_c, 5U);
        return;
block_77:
        sub_DllField_00068E78((FieldCmdsB28 *) self_c, 9U);
        goto block_66;
block_78:
        var_r6_3 = (u8 **) ((s32 *)((u8 *)(var_r4_4) - 4));
        if (var_r6_3 == 0) {
            break;
        }
        var_r0 = M2C_FIELD(*var_r6_3, s32 *(**)(u8 **), 8)(var_r6_3);
loop_80:
        if (var_r0 == &data_006173C0) {
            goto block_83;
        }
        if ((var_r0 = *(s32 * *)var_r0) != 0) {
            goto loop_80;
        }
        break;
    }
    var_r6_3 = 0;
block_83:
    M2C_FIELD(var_r6_3, u8 *, 0xB7) = (u8) (M2C_FIELD(var_r6_3, u8 *, 0xB7) & 0xFE);
    var_r4_4 = *(s32 * *)var_r4_4;
    goto loop_70;
}
