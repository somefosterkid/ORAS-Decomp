//! DllBattle:0x0006E3E0 sub_DllBattle_0006E3E0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A4.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"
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


extern "C" s32 sub_DllBattle_00000180(void*, u32, u32);
extern "C" s32 sub_DllBattle_00000468(...);
extern "C" u16 sub_DllBattle_000004A0(u16, int);
extern "C" u16 *sub_DllBattle_000004A8(u16, int);
extern "C" u32 sub_DllBattle_00000830(u16);
extern "C" Unk_DllBattle_flow_0002FF6C_A4 *sub_DllBattle_000019E8(u16);
extern "C" s32 sub_DllBattle_0001F384(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_000222F8(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_00022D58(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *);
extern "C" u16 *sub_DllBattle_00023384(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, s32);
extern "C" void sub_DllBattle_00024A28(Unk_DllBattle_ActHost *self, u16, Unk_main_vtable_005DE89C *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_000265B4(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, Unk_DllBattle_ActHost *);
extern "C" s32 sub_DllBattle_0006872C(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, s32, u16);
extern "C" s32 sub_DllBattle_00068978(...);
extern "C" s32 sub_DllBattle_00068AA4(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, s32, Unk_DllBattle_ActHost *);
extern "C" s32 sub_DllBattle_00068D64(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, Unk_DllBattle_ActHost *, s32);
extern "C" s32 sub_DllBattle_000690C4(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_00069250(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *, Unk_DllBattle_ActHost *);
extern "C" s32 sub_DllBattle_00069694(Unk_DllBattle_ActHost *, u16 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_000697D0(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, u16 *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_00069860(Unk_DllBattle_ActHost *self, u16, u8 *, u16 *, Unk_DllBattle_ActHost *);
extern "C" u32 sub_DllBattle_00069B24(CmdPacketBuf *self, s32, u16, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0006A408(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, int, int);
extern "C" s32 sub_DllBattle_0006D13C(...);
extern "C" s32 sub_DllBattle_0006F4C8(...);
extern "C" s32 sub_DllBattle_0006F5B4(Unk_DllBattle_Slots10 *);
extern "C" s32 sub_DllBattle_00070644(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, s32, int);
extern "C" u16 *sub_DllBattle_00070FD0(u16 **);
extern "C" s32 sub_DllBattle_0007126C(...);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" u16 sub_DllBattle_00071668(int);
extern "C" u16 sub_DllBattle_000716F0(Unk_DllBattle_ActHost *, int);
extern "C" s32 sub_DllBattle_00071748(...);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(...);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *self, u8, ...);
extern "C" s8 sub_DllBattle_00072018(...);
extern "C" Unk_main_vtable_005DF560 *sub_DllBattle_0007969C(...);
extern "C" s32 sub_DllBattle_0007A770(...);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_struct_00005E64_A1 *self, u32);

































static __forceinline bool IsDead(Unk_DllBattle_struct_00005E64_A1 *p) {
    if (sub_DllBattle_0007A934(p, 0xDU) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(s32 var_sl) {
    if (var_sl == 0) {
        return true;
    }
    return false;
}

static __forceinline u8 * Step1(Unk_DllBattle_flow_0002FF6C_A4 *arg3_self, u32 var_r4, u8 *var_r0) {
    if (!((u32) M2C_FIELD(arg3_self, u8 *, 0x6E) <= var_r4)) {
                var_r0 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3_self, u8 *, (var_r4 * 4)))), u8 **, 0);
            } else {
                var_r0 = 0;
            }
    return var_r0;
}
static __forceinline void Piece1(u32 var_r4, u8 v1_1) { sub_DllBattle_0007180C((u8) (var_r4 + 6), v1_1 ); }
extern "C" s32 sub_DllBattle_0006E3E0(Unk_DllBattle_ActHost * self, Unk_DllBattle_flow_0002FF6C_A4 * arg3, Unk_main_vtable_005DF560 * arg2, Unk_main_vtable_005DF560 * arg1) {
    Unk_DllBattle_flow_0002FF6C_A4 * arg3_self = arg3;
    Unk_DllBattle_ActHost *self_c = self;
    Unk_DllBattle_ActHost *sp38;
    Unk_DllBattle_ActHost *sp0;
    /* compiler-managed */
    Unk_main_vtable_005DF560 *sp8;
    Unk_DllBattle_flow_0002FF6C_A4 *spC;
    u16 *sp1C;
    u16 *sp20;
    /* compiler-managed */
    u16 sp28;
    s16 sp2A;
    u32 sp30;
    u16 *sp34;
    s32 sp54;
    Unk_DllBattle_ActHost *sp3C;
    u16 **sp44;
    u16 *sp48;
    s32 var_r1;
    Unk_DllBattle_ActHost *temp_r0_3;
    Unk_DllBattle_flow_0002FF6C_A4 *temp_r0_11;
    Unk_DllBattle_struct_00005E64_A1 *temp_r0_4;
    Unk_DllBattle_struct_00005E64_A1 *temp_r4_3;
    Unk_DllBattle_struct_00005E64_A1 *temp_r8_4;
    Unk_main_vtable_005DF560 *temp_r0_10;
    s32 temp_r2_2;
    s32 temp_r3_2;
    s32 var_ip;
    s32 var_r0_3;
    s32 var_r1_2;
    s32 var_r8;
    s32 var_sl;
    u16 **temp_r0_5;
    u16 *temp_r0_13;
    u16 *temp_r0_15;
    u16 *temp_r0_28;
    u16 *temp_r0_29;
    u16 *temp_r0_2;
    u16 *temp_r0_30;
    u16 *temp_r0_6;
    u16 *temp_r4_4;
    u16 *temp_r8_5;
    u16 *temp_r8_8;
    u16 *var_r0_2;
    u16 temp_r0_12;
    u16 temp_r0_14;
    u16 temp_r0_16;
    u16 temp_r0_25;
    u16 temp_r0_7;
    u16 temp_r0_9;
    u16 temp_r4_2;
    u16 temp_sb;
    u32 var_r4;
    void *temp_r0;
    u8 temp_fp;
    u8 temp_r0_17;
    u8 temp_r0_19;
    u8 temp_r0_21;
    u8 temp_r0_27;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;
    u8 temp_r2;
    u8 temp_r8;
    u8 temp_r8_2;
    u8 temp_r8_3;
    u8 *temp_r0_18;
    u8 *temp_r0_20;
    u8 *temp_r0_23;
    u8 *temp_r0_24;
    u8 *temp_r0_26;
    u8 *temp_r0_8;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r4;
    u8 *var_r0;
    sp0 = self_c;
    sp8 = arg2;
    spC = arg3_self;
    temp_sb = M2C_FIELD(sp54, u16 *, 0);
    sp30 = sub_DllBattle_00000830(temp_sb);
    sp1C = 0;
    var_sl = 1;
    sp34 = 0;
    temp_fp = arg1->m_19;
    sp28 = 0xFFFF;
    sp2A = 0xFFFF;
    temp_r0 = self_c->m_4;
    if (sub_DllBattle_0007A770(arg1->m_19) == M2C_FIELD(temp_r0, u8 *, 0x815)) {
        if (!(temp_sb == 0x96)) {
            if (temp_sb == 0xA5) {
                goto block_6;
            }
            goto block_8;
        }
        var_r1 = 0x66;
        if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x10), u8 *, 0x4B) == 1) {
            goto block_8;
        }
        goto block_7;
block_6:
        var_r1 = 0x67;
        if (M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x10), u8 *, 0x4B) == 1) {
            goto block_8;
        }
block_7:
        sub_DllBattle_00000468(*M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0x10), s32 **, 0x7C) + 0x1C800 + 0xD4, var_r1);
    }
block_8:
    if (!(sub_DllBattle_000004A8(temp_sb, 1) == 0)) {
        temp_r0_2 = sub_DllBattle_00023384(self_c, arg1, arg3_self, sp54);
        if (temp_r0_2 == (u16 *)1) {
            goto block_172;
        }
        if (temp_r0_2 == (u16 *)2) {
            return 1;
        }
        if (temp_r0_2 == (u16 *)3) {
            goto block_14;
        }
    }
    sp38 = ((Unk_DllBattle_ActHost *) &M2C_FIELD(self_c, u8 *, 0x1000));
    sub_DllBattle_0006F5B4(M2C_FIELD(self_c, Unk_DllBattle_Slots10 **, 0x1260));
    const s32 &k_2 = 0x4A;
    sp28 = (u16) sub_DllBattle_00069B24(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), k_2, 0x6EU, 0);
    const s32 &k = 0x37;
    sp2A = (s16) sub_DllBattle_00069B24(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), k, 0x6EU, 0);
    temp_r4 = M2C_FIELD(self_c, u8 **, 0xDB4);
    temp_r8 = M2C_FIELD(arg3_self, u8 *, 0x6F);
    temp_r0_3 = ((Unk_DllBattle_ActHost *) &M2C_FIELD(self_c, u8 *, 0x1000)) + 0x20C;
    arg1 = (Unk_main_vtable_005DF560 *)(temp_r0_3);
    sp0 = temp_r0_3;
    M2C_FIELD(temp_r4, s8 *, 2) = sub_DllBattle_00072018(temp_r0_3, arg1->m_19);
    M2C_FIELD(temp_r4, s8 *, 3) = 0xA;
    M2C_FIELD(temp_r4, u8 *, 5) = (u8) (M2C_FIELD(temp_r4, u8 *, 5) & ~3);
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    if (temp_r8 == 1) {
        goto block_15;
block_14:
        sub_DllBattle_000718D0(temp_r0_2);
        sub_DllBattle_0007180C(3U, arg1->m_19);
        sub_DllBattle_0007180C(0x12U, M2C_FIELD(sp54, u16 *, 0));
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(self_c, 0xB6));
        return 0;
block_15:
        if (!((u32) M2C_FIELD(arg3_self, u8 *, 0x6E) <= 0U)) {
            temp_r0_4 = M2C_FIELD(arg3_self, Unk_DllBattle_struct_00005E64_A1 **, 0);
            if (temp_r0_4 == 0) {
                goto block_18;
            }
            M2C_FIELD(temp_r4, s8 *, 3) = sub_DllBattle_00072018(sp0, temp_r0_4->m_19);
        }
    }
block_18:
    temp_r0_5 = (u16 **) (((Unk_DllBattle_ActHost *) &M2C_FIELD(self_c, u8 *, 0x4000)) + 0x37C);
    sp44 = temp_r0_5;
    temp_r0_6 = sub_DllBattle_00070FD0(temp_r0_5);
    temp_r8_2 = M2C_FIELD(arg3_self, u8 *, 0x6E);
    sub_DllBattle_000718D0(temp_r0_6);
    sub_DllBattle_0007180C(3U, arg1->m_19);
    sub_DllBattle_0007180C(2U, arg1->m_19);
    sub_DllBattle_0007180C(0x12U, M2C_FIELD(sp54, u16 *, 0));
    sub_DllBattle_0007180C(0x16U, M2C_FIELD(sp54, u8 *, 6));
    sub_DllBattle_0007180C(5U, temp_r8_2);
    var_r4 = 0;
    if (!((u32) temp_r8_2 <= 0U)) {
        for (; var_r4 < (u32) temp_r8_2; var_r4 += 1) {
            var_r0 = Step1(arg3_self, var_r4, var_r0);
            Piece1(var_r4, M2C_FIELD(var_r0, u8 *, 0x19));
        }
    }
    sub_DllBattle_00071748(0x3F, 0);
    sub_DllBattle_00071748(0x13, 0);
    sub_DllBattle_000716F0(self_c, 0x24);
    temp_r8_3 = (u8) sub_DllBattle_00071668(0x3F);
    temp_r0_7 = sub_DllBattle_00071668(0x13);
    temp_r4_2 = temp_r0_7;
    sub_DllBattle_000715CC(temp_r0_7);
    if (!(temp_r4_2 == 0)) {
        M2C_FIELD(M2C_FIELD(self_c, u8 **, 0xDB4), u16 *, 0) = temp_r4_2;
    }
    *sp44 = temp_r0_6;
    if (!(temp_r8_3 == 0)) {
        temp_r0_8 = M2C_FIELD(self_c, u8 **, 0xDB4);
        M2C_FIELD(temp_r0_8, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_8, u8 *, 5) | 1);
        if (temp_r8_3 == 2) {
            goto block_40;
        }
    }
    switch (sp30) {
    case 0:
        goto sw1_0;
    case 4:
        goto sw1_4;
    case 6:
        goto sw1_6;
    case 7:
        goto sw1_7;
    case 8:
        goto sw1_8;
    case 9:
        goto sw1_9;
    default:
        goto block_29;
    }
block_29:
    goto block_43;
block_40:
    sub_DllBattle_00069860(self_c, temp_sb, M2C_FIELD(self_c, u8 **, 0xDB4), &sp28, 0);
    return 1;
sw1_0:
sw1_4:
sw1_6:
sw1_7:
sw1_8:
    sp1C = (u16 *)1;
    sp34 = (u16 *)1;
    goto block_43;
sw1_9:
    sp34 = (u16 *)1;
block_43:
    M2C_FIELD(arg3_self, u8 *, 0x70) = 0U;
loop_44:
    temp_r1 = M2C_FIELD(arg3_self, u8 *, 0x70);
    if (!((u32) temp_r1 >= (u32) M2C_FIELD(arg3_self, u8 *, 0x6E))) {
        M2C_FIELD(arg3_self, u8 *, 0x70) = (u8) (temp_r1 + 1);
        temp_r4_3 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3_self, u8 *, (temp_r1 * 4)))), Unk_DllBattle_struct_00005E64_A1 **, 0);
        if (temp_r4_3 == 0) {
            goto block_49;
        }
        if (!IsDead(temp_r4_3)) {
            if (sub_DllBattle_00072018(arg1, temp_r4_3->m_19) != 0xA) {
                goto loop_44;
            }
        }
        sub_DllBattle_0006F4C8(arg3_self, temp_r4_3);
        goto loop_44;
    }
block_49:
    sp48 = M2C_FIELD(self_c, u16 **, 0x40FC);
    M2C_FIELD(arg3_self, u8 *, 0x70) = 0U;
    sp3C = ((Unk_DllBattle_ActHost *) &M2C_FIELD(self_c, u8 *, 0x1000));
loop_50:
    temp_r1_2 = M2C_FIELD(arg3_self, u8 *, 0x70);
    if (!((u32) M2C_FIELD(arg3_self, u8 *, 0x6E) <= (u32) temp_r1_2)) {
        M2C_FIELD(arg3_self, u8 *, 0x70) = (u8) (temp_r1_2 + 1);
        temp_r8_4 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3_self, u8 *, (temp_r1_2 * 4)))), Unk_DllBattle_struct_00005E64_A1 **, 0);
        if (temp_r8_4 == 0) {
            goto block_57;
        }
        temp_r0_9 = *sp48;
        if (M2C_FIELD(M2C_FIELD(self_c->m_4, u8 **, 0x10), u8 *, 1) != 2) {
            goto loop_50;
        }
        if (!(temp_r0_9 == 0)) {
            if (sub_DllBattle_000004A8(temp_r0_9, 0xB) != 0) {
                goto loop_50;
            }
        }
        temp_r0_10 = sub_DllBattle_0007969C(self_c->m_4, self_c->m_8, arg1->m_19);
        sp8 = temp_r0_10;
        if (sub_DllBattle_0006D13C(temp_r0_10, sub_DllBattle_0007969C(self_c->m_4, self_c->m_8, temp_r8_4->m_19)) != 0) {
            goto loop_50;
        }
        s32 r_ = sub_DllBattle_0006F4C8(arg3_self, temp_r8_4);
        sp0 = (Unk_DllBattle_ActHost *)0xFFFF0000;
        sub_DllBattle_0007132C(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), 0x6AU, 0xD5U, r_);
        sp3C->m_padc[0x87] |= 0x10;
        goto loop_50;
    }
block_57:
    if (!(sp1C == 0)) {
        var_ip = 1;
    } else {
        var_ip = 0;
    }
    if (M2C_FIELD(arg3_self, u8 *, 0x6F) == 1) {
        if ((u32) M2C_FIELD(arg3_self, u8 *, 0x6E) <= 0U) {
            goto block_71;
        }
        if (M2C_FIELD(arg3_self, Unk_DllBattle_struct_00005E64_A1 **, 0) == 0) {
            goto block_71;
        }
        temp_r2 = arg1->m_19;
        if (M2C_FIELD(arg3_self, Unk_DllBattle_struct_00005E64_A1 **, 0)->m_19 != temp_r2) {
            goto block_71;
        }
        if (M2C_FIELD(M2C_FIELD(self_c, u16 **, 0x40FC), u8 *, 8) == 7) {
            goto block_71;
        }
        var_r1_2 = M2C_FIELD(arg1, u8 *, 0x167) & 0x10;
        if (!(var_r1_2 == 0)) {
            var_r1_2 = 1;
        }
        if ((var_r1_2 | var_ip) == 0) {
            goto block_71;
        }
        sub_DllBattle_0006F4C8(arg3_self, M2C_FIELD(arg3_self, Unk_DllBattle_struct_00005E64_A1 **, 0), temp_r2);
    }
block_71:
    if (sub_DllBattle_000697D0(self_c, arg1, M2C_FIELD(self_c, u16 **, 0x40FC), arg3) == 0) {
        s32 temp_r8_7;
        Unk_DllBattle_struct_00005E64_A1 *temp_r8_6;
        s32 sp14;
        if (!(sp30 == 9)) {
            sub_DllBattle_00069694(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3);
        }
        temp_r0_11 = (Unk_DllBattle_flow_0002FF6C_A4 *)(((Unk_DllBattle_ActHost *) &M2C_FIELD(self_c, u8 *, 0x4000)) + 0x360);
        spC = temp_r0_11;
        sub_DllBattle_00000180(temp_r0_11, 0x18U, 0xEU);
        if (!(sp34 != 0)) {
            temp_r8_5 = M2C_FIELD(self_c, u16 **, 0x40FC);
            sub_DllBattle_000718D0(sp34);
            sub_DllBattle_0007126C(3, arg1->m_19);
            sub_DllBattle_0007126C(0x12, (u8) M2C_FIELD(temp_r8_5, u16 *, 0));
            sub_DllBattle_0007126C(0x16, M2C_FIELD(temp_r8_5, u8 *, 6));
            sub_DllBattle_00071748(0x53, 0);
            sub_DllBattle_000716F0(self_c, 0x43);
            temp_r0_12 = sub_DllBattle_00071668(0x53);
            if (temp_r0_12 == 0) {
                goto block_85;
            }
            sub_DllBattle_000715CC(temp_r0_12);
        }
        sub_DllBattle_000265B4(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3, (Unk_DllBattle_ActHost *)(spC));
block_81:
        sub_DllBattle_00069250(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3, (Unk_DllBattle_ActHost *)(spC));
        if (!(sp30 == 9)) {
            sub_DllBattle_000690C4(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3);
        }
        if (sub_DllBattle_000697D0(self_c, arg1, M2C_FIELD(self_c, u16 **, 0x40FC), arg3) != 0) {
block_84:
            temp_r0_13 = sub_DllBattle_00070FD0(sp44);
            sub_DllBattle_000718D0(temp_r0_13);
            sub_DllBattle_0007180C(2U, temp_fp);
            sub_DllBattle_0007180C(0x12U, temp_sb);
            sub_DllBattle_000715CC(sub_DllBattle_000716F0(self_c, 0x26));
            var_sl = 0;
            *sp44 = temp_r0_13;
            goto block_168;
block_85:
            sub_DllBattle_000715CC(temp_r0_12);
            goto block_81;
        }
        sp20 = M2C_FIELD(self_c, u16 **, 0x40FC);
        if (!(sp34 == 0)) {
            var_r0_2 = (u16 *)1;
        } else {
            var_r0_2 = 0;
        }
        sp34 = var_r0_2;
        M2C_FIELD(arg3, u8 *, 0x70) = 0U;
loop_90:
        if (!((u32) (temp_r1_3 = M2C_FIELD(arg3, u8 *, 0x70)) >= (u32) M2C_FIELD(arg3, u8 *, 0x6E))) {
            M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r1_3 + 1);
            temp_r8_6 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3, u8 *, (temp_r1_3 * 4)))), Unk_DllBattle_struct_00005E64_A1 **, 0);
            if (temp_r8_6 == 0) {
                goto block_99;
            }
            if ((Unk_DllBattle_struct_00005E64_A1 *)arg1 == temp_r8_6) {
                goto loop_90;
            }
            if (M2C_FIELD(temp_r8_6, u16 *, 0x208) == 0) {
                goto loop_90;
            }
            if (sp34 != 0) {
                goto loop_90;
            }
            if (sub_DllBattle_000004A8(*sp20, 0xD) != 0) {
                goto loop_90;
            }
            sp3C = self_c;
            temp_r0_14 = *sp20;
            sp38 = (Unk_DllBattle_ActHost *) temp_r0_14;
            temp_r0_15 = sub_DllBattle_000004A8(temp_r0_14, 0xD);
            sp48 = temp_r0_15;
            sub_DllBattle_000718D0(temp_r0_15);
            sub_DllBattle_0007180C(3U, arg1->m_19);
            sub_DllBattle_0007180C(4U, temp_r8_6->m_19);
            sub_DllBattle_0007180C(0x12U, (u8) sp38);
            sub_DllBattle_00071748(0x53, sp48);
            sub_DllBattle_000716F0(sp3C, 5);
            temp_r0_16 = sub_DllBattle_00071668(0x53);
            if (!(temp_r0_16 == 0)) {
                sub_DllBattle_000715CC(temp_r0_16);
                goto loop_90;
            }
            sub_DllBattle_000715CC(temp_r0_16);
            sub_DllBattle_0006F4C8(arg3, temp_r8_6);
            goto loop_90;
        }
block_99:
        if (!(sub_DllBattle_000697D0(self_c, arg1, M2C_FIELD(self_c, u16 **, 0x40FC), arg3) == 0)) {
            sub_DllBattle_0007132C(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), 0x69U, 0x4AU, 0xFFFF0000);
            goto block_84;
        }
        if (1 == 0) {
            goto block_168;
        }
        if (!(sp1C == 0)) {
            arg1 = 0;
            sub_DllBattle_00068D64(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3, (Unk_DllBattle_ActHost *)(spC), 0);
        } else {
            s32 temp_r0_22;
            switch (sp30) {
            case 2:
                goto sw2_2;
            case 1:
                goto sw2_1;
            case 5:
                goto sw2_5;
            case 9:
                goto sw2_9;
            case 12:
                goto sw2_12;
            case 3:
                goto sw2_3;
            case 10:
                goto sw2_10;
            case 11:
                goto sw2_11;
            case 13:
                goto sw2_13;
            default:
                goto block_106;
            }
block_106:
            goto block_157;
sw2_2:
            var_r8 = 0;
            sp1C = M2C_FIELD(self_c, u16 **, 0x40FC);
            {
                u8 *at = &M2C_FIELD(arg3, u8 *, 0x70);
                *at = 0U;
            }
loop_122:
            if (!((u32) (temp_r0_17 = M2C_FIELD(arg3, u8 *, 0x70)) >= (u32) M2C_FIELD(arg3, u8 *, 0x6E))) {
                M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r0_17 + 1);
                temp_r3_2 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3, u8 *, (temp_r0_17 * 4)))), s32 *, 0);
                if (temp_r3_2 == 0) {
                    goto block_126;
                }
                u16 * sp1C_in = sp1C;
                if (sub_DllBattle_00068AA4(self_c, sp1C_in, arg1, temp_r3_2, (Unk_DllBattle_ActHost *)1) == 0) {
                    goto loop_122;
                }
                temp_r0_18 = M2C_FIELD(self_c, u8 **, 0xDB4);
                var_r8 = 1;
                M2C_FIELD(temp_r0_18, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_18, u8 *, 5) | 1);
                goto loop_122;
            }
block_126:
            if (var_r8 == 0) {
                if (M2C_FIELD(self_c, u8 *, 0x1093) & 0x10) {
                    goto block_157;
                }
                goto block_138;
sw2_1:
                sp38 = (Unk_DllBattle_ActHost *) sub_DllBattle_000004A0(temp_sb, 0xB);
                spC = sub_DllBattle_000019E8(temp_sb);
                sp34 = 0;
                if (!(M2C_FIELD(arg3, u8 *, 0x6E) == 0)) {
                    u8 kept = 0U;
                    M2C_FIELD(arg3, u8 *, 0x70) = kept;
                } else {
                    goto block_138;
                }
loop_132:
                if (!((u32) (temp_r0_19 = M2C_FIELD(arg3, u8 *, 0x70)) >= (u32) M2C_FIELD(arg3, u8 *, 0x6E))) {
                    M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r0_19 + 1);
                    temp_r8_7 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3, u8 *, (temp_r0_19 * 4)))), s32 *, 0);
                    if (temp_r8_7 == 0) {
                        goto block_136;
                    }
                    sub_DllBattle_00068978(spC, arg1, &sp3C);
                    sp8 = (Unk_main_vtable_005DF560 *)1;
                    sp0 = sp38;
                    arg1 = (Unk_main_vtable_005DF560 *)(sp3C);
                    if (sub_DllBattle_0006872C(self_c, arg1, temp_r8_7, temp_sb) == 0) {
                        goto loop_132;
                    }
                    temp_r0_20 = M2C_FIELD(self_c, u8 **, 0xDB4);
                    sp34 = (u16 *)1;
                    M2C_FIELD(temp_r0_20, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_20, u8 *, 5) | 1);
                    goto loop_132;
                }
block_136:
                if (sp34 != 0) {
                    goto block_157;
                }
                if (M2C_FIELD(self_c, u8 *, 0x1093) & 0x10) {
                    goto block_157;
                }
block_138:
                sub_DllBattle_0007132C(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), 0x69U, 0x4AU, 0xFFFF0000);
                goto block_157;
sw2_5:
                temp_r8_8 = M2C_FIELD(self_c, u16 **, 0x40FC);
                u16 * temp_r8_8_in_2 = temp_r8_8;
                sp30 = (u32) sub_DllBattle_000004A0(M2C_FIELD(temp_r8_8_in_2, u16 *, 0), 0xB);
                u16 * temp_r8_8_in = temp_r8_8;
                sub_DllBattle_00068978(sub_DllBattle_000019E8(M2C_FIELD(temp_r8_8_in, u16 *, 0)), arg1, &sp38);
                M2C_FIELD(arg3, u8 *, 0x70) = 0U;
loop_140:
                if ((u32) (temp_r0_21 = M2C_FIELD(arg3, u8 *, 0x70)) >= (u32) M2C_FIELD(arg3, u8 *, 0x6E)) {
                    goto block_157;
                }
                M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r0_21 + 1);
                temp_r0_22 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3, u8 *, (temp_r0_21 * 4)))), s32 *, 0);
                sp14 = temp_r0_22;
                if (temp_r0_22 == 0) {
                    goto block_157;
                }
                if (!(sub_DllBattle_00068AA4(self_c, temp_r8_8, arg1, sp14, (Unk_DllBattle_ActHost *)1) == 0)) {
                    temp_r0_23 = M2C_FIELD(self_c, u8 **, 0xDB4);
                    M2C_FIELD(temp_r0_23, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_23, u8 *, 5) | 1);
                }
                sp8 = (Unk_main_vtable_005DF560 *)1;
                sp0 = (Unk_DllBattle_ActHost *) (sp30);
                arg1 = (Unk_main_vtable_005DF560 *)(sp38);
                if (sub_DllBattle_0006872C(self_c, arg1, sp14, M2C_FIELD(temp_r8_8, u16 *, 0)) == 0) {
                    goto loop_140;
                }
                temp_r0_24 = M2C_FIELD(self_c, u8 **, 0xDB4);
                M2C_FIELD(temp_r0_24, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_24, u8 *, 5) | 1);
                goto loop_140;
sw2_9:
                sub_DllBattle_0001F384(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3);
                goto block_157;
sw2_12:
                sp20 = 0;
                sub_DllBattle_000718D0(0);
                sub_DllBattle_0007180C(3U, arg1->m_19);
                sub_DllBattle_00071748(0x59, 0);
                sub_DllBattle_000716F0(self_c, 0xB3);
                temp_r0_25 = sub_DllBattle_00071668(0x59);
                sub_DllBattle_000715CC(temp_r0_25);
                M2C_FIELD(arg3, u8 *, 0x70) = 0U;
loop_148:
                temp_r1_4 = M2C_FIELD(arg3, u8 *, 0x70);
                if (!((u32) temp_r1_4 >= (u32) M2C_FIELD(arg3, u8 *, 0x6E))) {
                    M2C_FIELD(arg3, u8 *, 0x70) = (u8) (temp_r1_4 + 1);
                    temp_r2_2 = M2C_FIELD((((Unk_DllBattle_flow_0002FF6C_A4 *) &M2C_FIELD(arg3, u8 *, (temp_r1_4 * 4)))), s32 *, 0);
                    if (temp_r2_2 == 0) {
                        goto block_157;
                    }
                    sp8 = 0;
                    spC = 0;
                    sp0 = (Unk_DllBattle_ActHost *) (&sp20);
                    arg1 = (Unk_main_vtable_005DF560 *) temp_r0_25;
                    const s32 &k_4 = 0;
                    if (!(sub_DllBattle_00070644(self_c, arg1, temp_r2_2, k_4) == 0)) {
                        temp_r0_26 = M2C_FIELD(self_c, u8 **, 0xDB4);
                        M2C_FIELD(temp_r0_26, u8 *, 5) = (u8) (M2C_FIELD(temp_r0_26, u8 *, 5) | 1);
                        goto loop_148;
                    }
                    if (sp20 != 0) {
                        goto loop_148;
                    }
                    sub_DllBattle_0007132C(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), 0x69U, 0x4AU, 0xFFFF0000);
                    goto loop_148;
sw2_3:
                    sub_DllBattle_00024A28(self_c, temp_sb, (Unk_main_vtable_005DE89C *) arg1, arg3);
                    goto block_157;
sw2_10:
                    sub_DllBattle_00022D58(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1);
                    goto block_157;
sw2_11:
sw2_13:
                    sub_DllBattle_000222F8(self_c, M2C_FIELD(self_c, u16 **, 0x40FC), arg1, arg3);
                }
            }
block_157:
            temp_r4_4 = M2C_FIELD(self_c, u16 **, 0x40FC);
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(3U, arg1->m_19);
            sub_DllBattle_0007180C(0x12U, (u8) M2C_FIELD(temp_r4_4, u16 *, 0));
            sub_DllBattle_000715CC(sub_DllBattle_000716F0(self_c, 0x92));
        }
        temp_r2_3 = M2C_FIELD(self_c, u8 **, 0xDB4);
        temp_r0_27 = M2C_FIELD(temp_r2_3, u8 *, 5);
        if (temp_r0_27 & 1) {
            if (!(temp_r0_27 & 2)) {
                sub_DllBattle_00069860(self_c, temp_sb, temp_r2_3, &sp28, 0);
            }
            var_r0_3 = M2C_FIELD(self_c, s32 *, 0x20) - 1;
            if (!(var_r0_3 >= 0)) {
                var_r0_3 = 0x18F;
            }
            M2C_FIELD((&self_c->m_padc[0x14] + (var_r0_3 * 8)), s8 *, 0xB) = 1;
            if (!(sub_DllBattle_0007A934((Unk_DllBattle_struct_00005E64_A1 *) arg1, 0xDU) == 0)) {
                if (sub_DllBattle_000004A8(temp_sb, 2) == 0) {
                    goto block_166;
                }
                arg1->m_16a |= 0x10;
                const u32 &k_3 = 0x1BU;
                CmdPacketBuf * v_C = M2C_FIELD(self_c, CmdPacketBuf **, 0xC);
                sub_DllBattle_00071F78(v_C, k_3, arg1->m_19, 0xC);
            }
block_166:
            temp_r0_28 = sub_DllBattle_00070FD0(sp44);
            sub_DllBattle_000718D0(temp_r0_28);
            sub_DllBattle_0007180C(2U, temp_fp);
            sub_DllBattle_0007180C(0x12U, temp_sb);
            sub_DllBattle_000715CC(sub_DllBattle_000716F0(self_c, 0x25));
            *sp44 = temp_r0_28;
            goto block_170;
        }
        temp_r0_29 = sub_DllBattle_00070FD0(sp44);
        sub_DllBattle_000718D0(temp_r0_29);
        u8 temp_fp_in_2 = temp_fp;
        sub_DllBattle_0007180C(2U, temp_fp_in_2);
        sub_DllBattle_0007180C(0x12U, (u8) temp_sb);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(self_c, 0x26));
        var_sl = 0;
        *sp44 = temp_r0_29;
        goto block_170;
    } else {
        if (!(sp38->m_padc[0x87] & 0x10)) {
            sub_DllBattle_0007132C(M2C_FIELD(self_c, CmdPacketBuf **, 0xC), 0x69U, 0x4AU, 0xFFFF0000);
        }
        var_sl = 0;
    }
block_168:
    temp_r2_4 = M2C_FIELD(self_c, u8 **, 0xDB4);
    if (!(!(M2C_FIELD(temp_r2_4, u8 *, 5) & 1))) {
        sub_DllBattle_00069860(self_c, temp_sb, temp_r2_4, &sp28, (Unk_DllBattle_ActHost *)1);
    }
block_170:
    temp_r0_30 = sub_DllBattle_00070FD0(sp44);
    sub_DllBattle_000718D0(temp_r0_30);
    u8 temp_fp_in = temp_fp;
    sub_DllBattle_0007180C(2U, temp_fp_in);
    sub_DllBattle_0007180C(0x12U, (u8) temp_sb);
    sub_DllBattle_000715CC(sub_DllBattle_000716F0(self_c, 0x27));
    *sp44 = temp_r0_30;
    sub_DllBattle_0006A408(self_c, arg1, 0, 0);
    if (!Ask1(var_sl)) {
block_171:
        return 1;
    }
block_172:
    return 0;
}
