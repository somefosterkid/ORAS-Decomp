//@flags: fpreg
//! DllBattle:0x0001BC48 sub_DllBattle_0001BC48
#include "types.h"
#include "InlineCopy.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/CmdPacketBuf.h"
#include "DllBattle/Unk_DllBattle_0006F3F4.h"
#include "DllBattle/Unk_DllBattle_0006FBFC.h"
#include "DllBattle/Unk_DllBattle_ActHost.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A0.h"
#include "DllBattle/Unk_DllBattle_flow_0002FF6C_A4.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"

// whether entry i of n exists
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


extern "C" s32 sub_DllBattle_00000180(void*, u32, u32);
extern "C" s32 sub_DllBattle_000004A0(u32, int);
extern "C" s32 sub_DllBattle_000004A8(u16, int);
extern "C" s32 sub_DllBattle_0001DF04(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, s32);
extern "C" s32 sub_DllBattle_00020788(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0002632C(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, int, Unk_main_vtable_005DF560 *, Unk_DllBattle_ActHost *);
extern "C" s32 sub_DllBattle_00026F4C(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, u32, s32);
extern "C" s32 sub_DllBattle_000278D8(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DE89C *, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_00027E00(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0006E0C4(Unk_DllBattle_struct_00005E64_A1 *self, u16);
extern "C" s32 sub_DllBattle_0006E190(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, s32, s32);
extern "C" s32 sub_DllBattle_0006E310(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0006E3E0(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *, Unk_DllBattle_flow_0002FF6C_A4 *);
extern "C" s32 sub_DllBattle_0006F304(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, int, int);
extern "C" s32 sub_DllBattle_0006F3F4(Unk_DllBattle_0006F3F4 *, u32);
extern "C" s32 sub_DllBattle_0006F4C8(Unk_DllBattle_Slots10 *, u32);
extern "C" s32 sub_DllBattle_0006F5B4(Unk_DllBattle_Slots10 *);
extern "C" s32 sub_DllBattle_0006F604(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *, u16, u8);
extern "C" u32 sub_DllBattle_0006F7CC(Unk_DllBattle_flow_0002FF6C_A0 *self, Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, s32);
extern "C" s32 sub_DllBattle_0006F9A0(Unk_DllBattle_ActHost *self, s32, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0006FB18(Unk_DllBattle_struct_00005E64_A1 *self, Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" u8 sub_DllBattle_0006FBFC(Unk_DllBattle_0006FBFC *, u16);
extern "C" u8 *sub_DllBattle_00070FD0(Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllBattle_0007126C(int, int);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" u16 sub_DllBattle_00071668(int);
extern "C" u16 sub_DllBattle_000716F0(...);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(...);
extern "C" s32 sub_DllBattle_000718D0(...);
extern "C" s32 sub_DllBattle_00071934(Unk_DllBattle_ActHost *, u8 *);
extern "C" s32 sub_DllBattle_00071BC4(Unk_DllBattle_ActHost *, Unk_main_vtable_005DF560 *, u32, Unk_main_vtable_005DF560 *, Unk_DllBattle_ActHost *);
extern "C" void sub_DllBattle_00071F78(CmdPacketBuf *self, u8, ...);
extern "C" s8 sub_DllBattle_00072018(...);
extern "C" u32 sub_DllBattle_00073F0C(u8, u32, int);
extern "C" u16 sub_DllBattle_00077808(s32);
extern "C" s32 sub_DllBattle_00078024(...);
extern "C" s32 sub_DllBattle_0007969C(...);
extern "C" s32 sub_DllBattle_00079B48(...);
extern "C" s32 sub_DllBattle_0007A85C(...);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_struct_00005E64_A1 *self, u32);






















/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x64, 0x68, 0x7c, 0x80, 0x84, 0x88, 0x8c, 0x90, 0x94, 0x98, 0x9c], gap at: 0x6c. */
static __forceinline void Piece1(u32 var_r4_3, u8 v1_1) { sub_DllBattle_0007180C((u8) (var_r4_3 + 6), v1_1 ); }
extern "C" void sub_DllBattle_0001BC48(Unk_DllBattle_ActHost *self, Unk_main_vtable_005DF560 *arg1, Unk_main_vtable_005DF560 *arg2, Unk_main_vtable_005DF560 *arg3, s32 arg4) {
    s32 uninit_r7;
    Unk_main_vtable_005DF560 *sp78;
    Unk_DllBattle_ActHost *sp0;
    /* compiler-managed */
    Unk_main_vtable_005DF560 *sp8;
    /* compiler-managed */
    Unk_main_vtable_005DF560 *spC;
    /* compiler-managed */
    s32 sp18;
    /* compiler-managed */
    u8 sp1C;
    Unk_main_vtable_005DF560 *sp20;
    s32 sp24;
    u8 *sp28;
    /* compiler-managed */
    s32 sp2C;
    /* compiler-managed */
    Unk_DllBattle_flow_0002FF6C_A0 *sp30;
    /* compiler-managed */
    s32 sp34;
    s32 sp38;
    u32 sp3C;
    Unk_DllBattle_Slots10 *sp40;
    /* compiler-managed */
    s32 sp4C;
    Unk_main_vtable_005DF560 *sp50;
    Unk_main_vtable_005DF560 *sp54;
    Unk_DllBattle_ActHost *var_r1_2;
    Unk_DllBattle_Slots10 *temp_sb_4;
    Unk_main_vtable_005DF560 *temp_r0_5;
    Unk_main_vtable_005DF560 *temp_r1_3;
    Unk_main_vtable_005DF560 *temp_r4_3;
    Unk_main_vtable_005DF560 *temp_r4_6;
    Unk_main_vtable_005DF560 *temp_r4_7;
    Unk_main_vtable_005DF560 *var_r2;
    Unk_main_vtable_005DF560 *var_r3;
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 temp_r2;
    s32 temp_sb;
    s32 temp_z;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_z;
    s8 *temp_r0_2;
    u16 temp_r0_16;
    u16 temp_r0_17;
    u16 temp_r0_9;
    u16 temp_r1_6;
    u16 temp_r2_3;
    u16 temp_sb_2;
    u16 var_r1;
    u16 var_r7;
    u32 temp_fp;
    u32 temp_r1_5;
    Unk_main_vtable_005DF560 *temp_r3_2;
    u32 temp_sb_3;
    u32 var_r0_4;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_sb_3;
    u32 var_sl;
    u8 *temp_r0_14;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_22;
    u8 *temp_r0_6;
    Unk_main_vtable_005DF560 *temp_r0_8;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4_8;
    u8 temp_r0_10;
    u8 temp_r0_13;
    u8 temp_r0_15;
    u8 temp_r0_18;
    u8 temp_r0_21;
    u8 var_r3_2;
    u8 var_r7_2;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r1_4;
    u8 *temp_r2_2;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r7;
    sp0 = self;
    sp8 = arg2;
    spC = arg3;
    M2C_FIELD(self, u8 *, 0x1093) = (u8) (M2C_FIELD(self, u8 *, 0x1093) & ~0x10);
    sp4C = sub_DllBattle_0007A85C(arg1, arg1);
    temp_r0 = M2C_FIELD(self, u8 **, 0xDB4);
    M2C_FIELD(temp_r0, s16 *, 0) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0xA;
    M2C_FIELD(temp_r0, s8 *, 3) = 0xA;
    {
        s8 *at_3 = &M2C_FIELD(temp_r0, s8 *, 4);
        *at_3 = 0;
    }
    M2C_FIELD(temp_r0, u8 *, 5) = (u8) (M2C_FIELD(temp_r0, u8 *, 5) & ~3);
    M2C_FIELD(temp_r0, s32 *, 8) = 0;
    temp_r0_2 = M2C_FIELD(self, s8 **, 0xDC0);
    *temp_r0_2 = 0;
    sub_DllBattle_00000180(temp_r0_2 + 1, 0xAU, 0x1FU);
    sp3C = ((((u32) uninit_r7 >> 0x10) << 0x10) & ~0xFF0000) | (0xA0000 & 0xFF0000);
    {
        s32 rc = M2C_FIELD(arg1, s32 *, 0x78);
        temp_r0_3 = rc;
    }
    if (!(temp_r0_3 & 7)) {
        var_r7 = 0;
    } else {
        temp_r1 = M2C_FIELD(arg2, u8 **, 0);
        if (((s32) temp_r1 & 0xF) != 1) {
            goto block_8;
        }
        if (((s32) temp_r1 & ~0xFF000000 & ~0xFF) == 0xA500) {
            goto block_8;
        }
        var_r7 = sub_DllBattle_00077808(temp_r0_3);
        if (var_r7 == ((u32) ((s32) M2C_FIELD(arg2, u8 **, 0) << 8) >> 0x10)) {
            goto block_8;
        }
        if (!IsIndexValid(0, sub_DllBattle_0006FBFC((Unk_DllBattle_0006FBFC *) arg1, var_r7))) {
            goto block_8;
        }
    }
    if (!(var_r7 == 0)) {
        sub_DllBattle_00079B48(arg2, var_r7, sub_DllBattle_00078024(self->m_4, self->m_8, arg1, var_r7), 0);
    }
block_8:
    temp_r1_2 = M2C_FIELD(arg2, u8 **, 0);
    var_r2 = (Unk_main_vtable_005DF560 *)3;
    temp_fp = (u32) ((s32) temp_r1_2 << 8) >> 0x10;
    {
        Unk_main_vtable_005DF560 * rc = ((Unk_main_vtable_005DF560 *) &M2C_FIELD(arg1, u8 *, 0x100));
        sp54 = rc;
    }
    if (temp_fp != 0) {
        u16 val_2 = M2C_FIELD(arg1, u16 *, 0x11C);
        if (!(val_2 != temp_fp)) {
            var_r2 = 0;
            goto block_18;
        }
        if (!(arg1->m_12a != temp_fp)) {
            var_r2 = (Unk_main_vtable_005DF560 *)1;
            goto block_18;
        }
        var_z = ((u16) (arg1->m_138)) == temp_fp;
        if (!(((u16) (arg1->m_138)) == temp_fp)) {
            u16 val_3 = M2C_FIELD(arg1, u16 *, 0x146);
            var_z = val_3 == temp_fp;
        } else {
            var_r2 = (Unk_main_vtable_005DF560 *)2;
        }
        if (var_z) {
            goto block_18;
        }
    }
    var_r2 = (Unk_main_vtable_005DF560 *)4;
block_18:
    u8 * temp_r1_2_in = temp_r1_2;
    var_r4 = (u32) ((s32) temp_r1_2_in << 0x18) >> 0x1C;
    sp1C = 0;
    sp24 = 0;
    spC = var_r2;
    sp8 = (Unk_main_vtable_005DF560 *) (var_r4);
    var_sl = temp_fp;
    var_r0 = M2C_FIELD(arg1, s32 *, 0x80) & 7;
    if (!(var_r0 == 0)) {
        var_r0 = 1;
    }
    sp18 = var_r0;
    var_r0_2 = M2C_FIELD(arg1, s32 *, 0x84) & 7;
    if (!(var_r0_2 == 0)) {
        var_r0_2 = 1;
    }
    sp2C = var_r0_2;
    sub_DllBattle_0006FB18((Unk_DllBattle_struct_00005E64_A1 *) arg1, (Unk_main_vtable_005DF560 *) var_sl, sp78);
    temp_r0_4 = (u8 *)(((Unk_DllBattle_ActHost *) &M2C_FIELD(self, u8 *, 0x4000)));
    temp_r0_5 = (Unk_main_vtable_005DF560 *)(temp_r0_4 + 0x37C);
    sp20 = temp_r0_5;
    temp_r0_6 = sub_DllBattle_00070FD0(temp_r0_5);
    sub_DllBattle_000718D0(temp_r0_6);
    sub_DllBattle_0007180C(3U, arg1->m_19);
    sub_DllBattle_0007180C(0x12U, (u8) temp_fp);
    sub_DllBattle_000715CC(sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)3));
    M2C_FIELD(temp_r0_4, u8 **, 0x37C) = temp_r0_6;
    temp_r0_7 = var_r0_2 | sp18;
    sp34 = temp_r0_7;
    if (!(temp_r0_7 == 0)) {
        var_r3 = (Unk_main_vtable_005DF560 *)1;
    } else {
        var_r3 = 0;
    }
    temp_z = sub_DllBattle_000278D8(self, (Unk_main_vtable_005DE89C *) arg1, (Unk_main_vtable_005DF560 *) temp_fp, var_r3) == 0;
    temp_r0_8 = ((Unk_main_vtable_005DF560 *) &M2C_FIELD(arg1, u8 *, 0x100)) + 0x66;
    temp_r7 = (u8 *)(((Unk_DllBattle_ActHost *) &M2C_FIELD(self, u8 *, 0x100)));
    sp50 = temp_r0_8;
    if (temp_z) {
        u8 *sp58;
        Unk_main_vtable_005DF560 *temp_r4_2;
        Unk_DllBattle_Slots10 *temp_r4;
        sub_DllBattle_000718D0(temp_r0_8);
        sub_DllBattle_0007180C(2U, arg1->m_19);
        sub_DllBattle_0007180C(0xEU, (u8) var_r4);
        sub_DllBattle_0007126C(0x12, 0);
        sub_DllBattle_0007126C(0xD, 0xA);
        sub_DllBattle_00071748(0x42, 0U);
        sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)0x18);
        temp_sb = ((sp3C >> 0x10) << 0x10) | sub_DllBattle_00071668(0x12);
        sp3C = ((sub_DllBattle_00071668(0xD) << 0x10) & 0x42) | (temp_sb & ~0xFF0000);
        const s32 &k = 0x42;
        temp_r0_9 = sub_DllBattle_00071668(k);
        if (!(temp_r0_9 == 0)) {
            var_sb = 1;
        } else {
            var_sb = 0;
        }
        sub_DllBattle_000715CC(temp_r0_9);
        sp30 = (Unk_DllBattle_flow_0002FF6C_A0 *)(((Unk_DllBattle_ActHost *) &M2C_FIELD(self, u8 *, 0x4000)) + 0x328);
        if (!(var_sb == 1)) {
            if (!((u16) sp3C != 0)) {
                var_sb_2 = 0;
                goto block_38;
            }
            var_sb_2 = 1;
            if (var_r4 == 0xA) {
                goto block_35;
            }
        } else {
            sub_DllBattle_00071F78(M2C_FIELD(self, CmdPacketBuf **, 0xC), 0x68U, arg1->m_19, temp_fp);
            sub_DllBattle_0006F9A0(self, (s32) temp_fp, arg1, M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x4100));
            sp0 = (Unk_DllBattle_ActHost *)(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x4100));
            arg1 = (Unk_main_vtable_005DF560 *)(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250));
            sub_DllBattle_0006F7CC((Unk_DllBattle_flow_0002FF6C_A0 *) sp30, self, arg1, (s32) var_r4);
            sub_DllBattle_00071BC4(self, arg1, temp_fp, (Unk_main_vtable_005DF560 *) spC, (Unk_DllBattle_ActHost *)(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250)));
            sp24 = 1;
            const u32 &k_2 = 0x1FU;
            sub_DllBattle_0006F604(self, arg1, (u16) temp_fp, k_2);
            goto block_96;
block_35:
            if (!(sub_DllBattle_000004A0(temp_fp, 0x1B) != 3)) {
                var_r4 = sub_DllBattle_00073F0C(M2C_FIELD(M2C_FIELD(self->m_4, u8 **, 0x10), u8 *, 1), var_r4, 0);
            }
        }
        sub_DllBattle_00071F78(M2C_FIELD(self, CmdPacketBuf **, 0xC), 0x68U, arg1->m_19, temp_fp);
        temp_r2 = sub_DllBattle_0007969C(self->m_4, self->m_8, arg1->m_19);
        arg1 = 0;
        sp8 = 0;
        sp0 = (Unk_DllBattle_ActHost *) (temp_fp);
        var_sl = (u32) sp3C;
        sub_DllBattle_00071F78(M2C_FIELD(self, CmdPacketBuf **, 0xC), 0x37U, temp_r2, var_r4);
        sub_DllBattle_0006FB18((Unk_DllBattle_struct_00005E64_A1 *) arg1, (Unk_main_vtable_005DF560 *) (u16) sp3C, sp78);
        sp8 = (Unk_main_vtable_005DF560 *) ((u32) (sp3C << 8) >> 0x18);
block_38:
        sub_DllBattle_0006F9A0(self, (s32) temp_fp, arg1, M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x4100));
        if (var_sb_2 == 0) {
            goto block_52;
        }
        sub_DllBattle_0006F9A0(self, (s32) var_sl, arg1, M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC));
        temp_r1_3 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC);
        M2C_FIELD(temp_r1_3, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r1_3, s32 *, 0x10) | 4);
        M2C_FIELD(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC), s16 *, 2) = (s16) temp_fp;
        temp_sb_2 = M2C_FIELD(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC), u16 *, 0);
        if (M2C_FIELD(arg1, s32 *, 0x58) & 7) {
            if (!(sub_DllBattle_000004A8(temp_sb_2, 0xC) == 0)) {
                var_r3_2 = 0xD;
            } else {
                goto block_44;
            }
block_43:
            sub_DllBattle_0006F604(self, arg1, temp_sb_2, var_r3_2);
            sub_DllBattle_00071BC4(self, arg1, temp_fp, spC, (Unk_DllBattle_ActHost *)(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250)));
            sp24 = 1;
            goto block_96;
        }
block_44:
        if (!(M2C_FIELD(M2C_FIELD(self, u8 **, 0x1C), s32 *, 0x27C) == 0)) {
            if (sub_DllBattle_000004A8(temp_sb_2, 9) == 0) {
                goto block_47;
            }
            var_r3_2 = 0x14;
            goto block_43;
        }
block_47:
        if (M2C_FIELD(M2C_FIELD(self->m_4, u8 **, 0x10), u8 *, 0xB0) != 0) {
            if (!(sub_DllBattle_000004A8(temp_sb_2, 0xE) == 0)) {
                var_r3_2 = 0x1A;
            } else {
                goto block_53;
            }
            goto block_43;
block_52:
            u8 * ahead_4 = M2C_FIELD((temp_r7 + 0xFC), u8 **, 4);
            temp_r1_4 = M2C_FIELD(temp_r7, u8 **, 0xFC);
            temp_r2_2 = ahead_4;
            CopyBlockTo<u32, 5>((u32 *) &M2C_FIELD(temp_r1_4, s32 *, 0), (const u32 *) &M2C_FIELD(temp_r2_2, s32 *, 0));
        }
block_53:
        M2C_FIELD(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC), s32 *, 0xC) = arg4;
        sub_DllBattle_0006F5B4(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250));
        sub_DllBattle_0006F5B4(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254));
        sp0 = (Unk_DllBattle_ActHost *)(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC));
        arg1 = (Unk_main_vtable_005DF560 *)(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250));
        sub_DllBattle_0006F7CC(sp30, self, arg1, (s32) sp8);
        temp_r4 = M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250);
        sp38 = (s32) temp_r4->m_f[1];
        sp28 = (u8 *) (((Unk_DllBattle_ActHost *) &M2C_FIELD(self, u8 *, 0x1000)) + 0x20C);
        temp_r4->m_f[2] = 0;
loop_54:
        if (!((u32) (temp_r0_10 = temp_r4->m_f[2]) >= (u32) temp_r4->m_f[0])) {
            temp_r4->m_f[2] = temp_r0_10 + 1;
            temp_sb_3 = temp_r4->m_a[temp_r0_10];
            if (temp_sb_3 == 0) {
                goto block_59;
            }
            if (!(sub_DllBattle_0007A934((Unk_DllBattle_struct_00005E64_A1 *) temp_sb_3, 0xDU) == 0)) {
                if (sub_DllBattle_00072018(sp28, M2C_FIELD(temp_sb_3, u8 *, 0x19)) != 0xA) {
                    goto loop_54;
                }
            }
            sub_DllBattle_0006F4C8(temp_r4, temp_sb_3);
            goto loop_54;
        }
block_59:
        sp40 = M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250);
        arg1 = (Unk_main_vtable_005DF560 *)(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254));
        temp_r0_13 = M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250)->m_f[0];
        sp28 = (u8 *) temp_r0_13;
        sub_DllBattle_0006F5B4(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254));
        var_r4_2 = 0;
        if (!((u32) temp_r0_13 <= 0U)) {
            for (; var_r4_2 < (u32) sp28; var_r4_2 += 1) {
                if (!((u32) sp40->m_f[0] <= var_r4_2)) {
                    var_sb_3 = sp40->m_a[var_r4_2];
                } else {
                    var_sb_3 = 0;
                }
                u32 var_sb_3_in = var_sb_3;
                if (!(sub_DllBattle_0007A934((Unk_DllBattle_struct_00005E64_A1 *) var_sb_3_in, 0xDU) == 0)) {
                    sub_DllBattle_0006F3F4((Unk_DllBattle_0006F3F4 *) arg1, var_sb_3_in);
                }
            }
        }
        M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254)->m_f[3] = (u8) sp38;
        if (!(sp34 != 0)) {
            if (spC == (Unk_main_vtable_005DF560 *)4) {
                goto block_69;
            }
            sub_DllBattle_00071BC4(self, arg1, temp_fp, spC, (Unk_DllBattle_ActHost *)(M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1250)));
            sp24 = 1;
        }
block_69:
        temp_r4_2 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x4100);
        spC = sp20;
        temp_r0_14 = sub_DllBattle_00070FD0(sp20);
        sp28 = temp_r0_14;
        sub_DllBattle_000718D0(temp_r0_14);
        sub_DllBattle_0007180C(3U, arg1->m_19);
        sub_DllBattle_0007180C(0x12U, M2C_FIELD(temp_r4_2, u16 *, 0));
        sub_DllBattle_0007180C(0x16U, M2C_FIELD(temp_r4_2, u8 *, 6));
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)0x22));
        M2C_FIELD(spC, u8 **, 0) = temp_r0_14;
        temp_r4_3 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC);
        sub_DllBattle_000718D0(temp_r0_14);
        sub_DllBattle_0007180C(3U, arg1->m_19);
        sub_DllBattle_0007180C(0x12U, (u8) M2C_FIELD(temp_r4_3, u16 *, 0));
        sub_DllBattle_00071748(0x16, M2C_FIELD(temp_r4_3, u8 *, 6));
        sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)0xAE);
        temp_r0_15 = (u8) sub_DllBattle_00071668(0x16);
        M2C_FIELD(temp_r4_3, u8 *, 6) = temp_r0_15;
        sub_DllBattle_000715CC((u16) temp_r0_15);
        temp_r4_4 = (u8 *)(((Unk_DllBattle_ActHost *) &M2C_FIELD(self, u8 *, 0x4000)));
        temp_r4_5 = temp_r4_4 + 0x33C;
        M2C_FIELD(temp_r4_4, s32 *, 0x33C) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 4) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 8) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r4_5, s32 *, 0x20) = 0;
        temp_r0_16 = M2C_FIELD(temp_r4_5, u16 *, 2) & ~0x7F;
        M2C_FIELD(temp_r4_5, u16 *, 2) = temp_r0_16;
        sub_DllBattle_000718D0((u8 *) temp_r0_16);
        sub_DllBattle_0007180C(2U, arg1->m_19);
        sub_DllBattle_0007180C(0x12U, var_sl);
        sub_DllBattle_0007180C(0x40U, temp_r4_5);
        sub_DllBattle_00071748(0x53, 0U);
        sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)0x19);
        temp_r0_17 = sub_DllBattle_00071668(0x53);
        if (temp_r0_17 == 0) {
            sub_DllBattle_000715CC(temp_r0_17);
            sub_DllBattle_00071F78(M2C_FIELD(self, CmdPacketBuf **, 0xC), 0x68U, arg1->m_19, var_sl);
        } else {
            sub_DllBattle_000715CC(temp_r0_17);
            sub_DllBattle_00071934(self, temp_r4_5);
            M2C_FIELD(temp_r4_4, s32 *, 0x33C) = 0;
            {
                s32 *at_2 = &M2C_FIELD(temp_r4_5, s32 *, 4);
                at_2[0] = 0;
                at_2[1] = 0;
                at_2[2] = 0;
            }
            u16 ahead_3 = M2C_FIELD(temp_r4_5, u16 *, 2);
            M2C_FIELD(temp_r4_5, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r4_5, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r4_5, u16 *, 2) = (u16) (ahead_3 & ~0x7F);
        }
        if (sub_DllBattle_00027E00(self, arg1, M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC)) != 0) {
            goto block_96;
        }
        M2C_FIELD(self, s16 *, 0x4674) = (s16) var_sl;
        var_r0_3 = M2C_FIELD(arg1, s32 *, 0xA4);
        if (!(!(var_r0_3 & 7))) {
            sub_DllBattle_0006F304(self, arg1, 0x22, 0);
            var_r0_3 = (s32) sp50;
            M2C_FIELD(var_r0_3, u8 *, 1) = (u8) (M2C_FIELD(var_r0_3, u8 *, 1) | 0x40);
        }
        temp_r4_6 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC);
        if (!(var_sl == 0xA5)) {
            sp0 = self;
            arg1 = (Unk_main_vtable_005DF560 *)0x1F;
            sp28 = (u8 *) (var_sl);
            sub_DllBattle_000718D0((u8 *) var_r0_3);
            sub_DllBattle_0007180C(0x12U, (u8) sp28);
            sub_DllBattle_0007180C(2U, arg1->m_19);
            sub_DllBattle_00071748(0x23, 0U);
            if (!(temp_r4_6 == 0)) {
                sub_DllBattle_0007180C(0x16U, M2C_FIELD(temp_r4_6, u8 *, 6));
            }
            sub_DllBattle_000716F0(sp0, arg1);
            temp_r0_18 = (u8) sub_DllBattle_00071668(0x23);
            sub_DllBattle_000715CC((u16) temp_r0_18);
            if (temp_r0_18 == 0) {
                goto block_81;
            }
            sub_DllBattle_0006F604(self, arg1, (u16) var_sl, temp_r0_18);
            goto block_96;
        }
block_81:
        if (sub_DllBattle_0002632C(self, arg1, (s32) var_sl, sp8, (Unk_DllBattle_ActHost *)(&sp1C)) != 0) {
            goto block_96;
        }
        if (sub_DllBattle_00026F4C(self, arg1, var_sl, (s32) sp8) != 0) {
            goto block_96;
        }
        temp_r0_19 = &self->m_padc[0x14];
        s32 ahead_2 = M2C_FIELD(self, s32 *, 0x14);
        M2C_FIELD((temp_r0_19 + (M2C_FIELD(self, u32 *, 0x20) * 8)), s16 *, 8) = (s16) var_sl;
        M2C_FIELD((temp_r0_19 + (M2C_FIELD(self, u32 *, 0x20) * 8)), s32 *, 4) = (s32) ahead_2;
        M2C_FIELD((temp_r0_19 + (M2C_FIELD(self, u32 *, 0x20) * 8)), u8 *, 0xA) = (u8) arg1->m_19;
        M2C_FIELD((temp_r0_19 + (M2C_FIELD(self, u32 *, 0x20) * 8)), s8 *, 0xB) = 0;
        temp_r1_5 = M2C_FIELD(self, u32 *, 0x20) + 1;
        M2C_FIELD(self, u32 *, 0x20) = temp_r1_5;
        if (!(temp_r1_5 < 0x190U)) {
            M2C_FIELD(self, u32 *, 0x20) = 0U;
        }
        temp_r4_7 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC);
        sp2C = (s32) (sp20);
        temp_r0_20 = sub_DllBattle_00070FD0(sp20);
        spC = (Unk_main_vtable_005DF560 *)(temp_r0_20);
        sub_DllBattle_000718D0(temp_r0_20);
        sub_DllBattle_0007180C(3U, arg1->m_19);
        sub_DllBattle_0007180C(0x12U, (u8) M2C_FIELD(temp_r4_7, u16 *, 0));
        sub_DllBattle_0007180C(0x16U, M2C_FIELD(temp_r4_7, u8 *, 6));
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)0x23));
        Unk_DllBattle_Slots10 * ahead = M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254);
        M2C_FIELD(sp2C, u8 **, 0) = temp_r0_20;
        sp58 = M2C_FIELD(self, u8 **, 0x254);
        temp_sb_4 = ahead;
        spC = (Unk_main_vtable_005DF560 *) (0x1F);
        u8 * sp58_in = sp58;
        sp2C = 0x1F;
        sp40 = (Unk_DllBattle_Slots10 *)(&sp2C);
        Unk_main_vtable_005DF560 * *spC_at = &spC;
        sp30 = (Unk_DllBattle_flow_0002FF6C_A0 *) (spC_at);
        arg1 = (Unk_main_vtable_005DF560 *) temp_sb_4->m_f[0];
        sub_DllBattle_000718D0(&sp2C);
        sub_DllBattle_0007180C(0x12U, (u8) var_sl);
        sub_DllBattle_0007180C(3U, arg1->m_19);
        sub_DllBattle_0007180C(5U, (u8) arg1);
        var_r4_3 = 0;
        if (!((u32) arg1 <= 0U)) {
            do {
                if (!((u32) temp_sb_4->m_f[0] <= var_r4_3)) {
                    var_r0_4 = temp_sb_4->m_a[var_r4_3];
                } else {
                    var_r0_4 = 0;
                }
                Piece1(var_r4_3, M2C_FIELD(var_r0_4, u8 *, 0x19));
                var_r4_3 += 1;
            } while (var_r4_3 < (u32) arg1);
        }
        sub_DllBattle_00071748(2, 0x1FU);
        sub_DllBattle_0007126C(4, 0x1F);
        sub_DllBattle_000716F0(self, (Unk_main_vtable_005DF560 *)0x1A);
        M2C_FIELD(sp30, s8 *, 0) = (s8) sub_DllBattle_00071668(2);
        temp_r0_21 = (u8) sub_DllBattle_00071668(4);
        M2C_FIELD(sp40, u8 *, 0) = temp_r0_21;
        sub_DllBattle_000715CC((u16) sp40, temp_r0_21);
        if (spC != (Unk_main_vtable_005DF560 *)(0x1F)) {
            if (!(sp2C == 0x1F)) {
                M2C_FIELD(sp58_in, s8 *, 0xB) = sub_DllBattle_00072018(((Unk_DllBattle_ActHost *) &M2C_FIELD(self, u8 *, 0x1000)) + 0x20C);
            } else {
                M2C_FIELD(sp58_in, s8 *, 0xB) = 0xA;
            }
            M2C_FIELD(sp58_in, u8 *, 1) = (u8)(spC);
            M2C_FIELD(sp58_in, s8 *, 0) = 1;
            sub_DllBattle_0001DF04(self, arg1, (Unk_main_vtable_005DF560 *) var_sl, (s32) M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254));
            goto block_96;
        }
        sp1C = (u8) sub_DllBattle_0006E3E0(self, arg1, M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC), (Unk_DllBattle_flow_0002FF6C_A4 *) M2C_FIELD(self, Unk_DllBattle_Slots10 **, 0x1254));
    }
block_96:
    {
        u8 *at = &M2C_FIELD(sp50, u8 *, 0);
        *at |= 8;
    }
    if ((sp18 | sp24) == 0) {
        if (var_sl == 0xA5) {
            goto block_113;
        }
        if (!(arg1->unk_16C[4] == 0)) {
            sp0 = 0;
            Unk_main_vtable_005DF560 * arg1_in = arg1;
            sub_DllBattle_00071F78(M2C_FIELD(self, CmdPacketBuf **, 0xC), 0x29U, arg1_in->m_19, 3);
            arg1_in->unk_16C[4] = 0;
        }
block_100:
        if (!(sp4C == 0x12)) {
            if (sub_DllBattle_0007A85C(arg1) == 0x12) {
                goto block_103;
            }
            sub_DllBattle_0006E310(self, arg1);
        }
block_103:
        if (!(!(M2C_FIELD(sp50, u8 *, 1) & 8))) {
            sub_DllBattle_00071F78(M2C_FIELD(self, CmdPacketBuf **, 0xC), 0x38U, arg1->m_19, 0);
            sub_DllBattle_0006E190(self, arg1, 1, 1);
        }
        if (!(sp1C == 0)) {
            var_r7_2 = 1;
        } else {
            var_r7_2 = 0;
        }
        Unk_main_vtable_005DF560 * sp20_in = sp20;
        temp_r0_22 = sub_DllBattle_00070FD0(sp20_in);
        temp_r4_8 = temp_r0_22;
        sp18 = (s32)(self);
        sub_DllBattle_000718D0(temp_r0_22);
        sub_DllBattle_0007180C(2U, arg1->m_19);
        sub_DllBattle_0007180C(0x12U, (u8) var_sl);
        sub_DllBattle_0007180C(0x53U, var_r7_2);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(sp18, (Unk_main_vtable_005DF560 *)4));
        M2C_FIELD(sp20_in, u8 **, 0) = temp_r4_8;
        temp_r1_6 = (u16) sp3C;
        if (temp_r1_6 != 0) {
            sub_DllBattle_0006E0C4((Unk_DllBattle_struct_00005E64_A1 *) arg1, temp_r1_6);
        }
        sub_DllBattle_0006E0C4((Unk_DllBattle_struct_00005E64_A1 *) arg1, (u16) temp_fp);
        sub_DllBattle_00020788(self, (Unk_main_vtable_005DF560 *) var_sl);
        return;
    }
block_113:
    if (!(sp1C == 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    temp_r2_3 = M2C_FIELD(sp54, u16 *, 0x60);
    M2C_FIELD(sp54, s16 *, 0x62) = (s16) temp_fp;
    M2C_FIELD(sp54, u16 *, 0x60) = (u16) var_sl;
    arg1->unk_15E[0] = (u8) sp8;
    arg1->m_157 = M2C_FIELD(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC), u8 *, 6);
    if (temp_r2_3 == var_sl) {
        Unk_main_vtable_005DF560 * sp54_in = sp54;
        if (!(var_r1 != 0)) {
            M2C_FIELD(sp54_in, u16 *, 0x5C) = 0U;
            goto block_121;
        }
        M2C_FIELD(sp54, u16 *, 0x5C) = (u16) (M2C_FIELD(sp54, u16 *, 0x5C) + 1);
    } else {
        M2C_FIELD(sp54, u16 *, 0x5C) = var_r1;
    }
block_121:
    temp_r3_2 = sp8;
    if (!(sp1C == 0)) {
        var_r1_2 = (Unk_DllBattle_ActHost *)1;
    } else {
        var_r1_2 = 0;
    }
    sp0 = var_r1_2;
    arg1 = (Unk_main_vtable_005DF560 *) M2C_FIELD(M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0x40FC), u8 *, 6);
    sp8 = (Unk_main_vtable_005DF560 *)(var_sl);
    spC = (Unk_main_vtable_005DF560 *)(temp_fp);
    CmdPacketBuf * val = M2C_FIELD(self, CmdPacketBuf **, 0xC);
    sub_DllBattle_00071F78(val, 0x1AU, arg1->m_19, temp_r3_2);
    goto block_100;
}
