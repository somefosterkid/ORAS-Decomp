//@flags: fpregNoai
//! DllBattle:0x000066E0 sub_DllBattle_000066E0
#include "types.h"

// kept for its caller
namespace u_000D0F48 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_00000728(...);
extern code * data_0000072C;
extern "C" void sub_DllBattle_000D0F48(u8 *param_1, u8 *param_2, undefined4 param_3)
{
  u8 * param_1_l = param_1;
  undefined4 param_3_l = param_3;
  uint uVar2 = param_2[0x19];
  u8 *base1 = param_1_l + 0x428;
  if (0x18 <= uVar2) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u8 *e1 = base1 + uVar2 * 4;
  if (*(u32 *)(e1 + 0x84) == 0) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u8 *base2 ;
  base2 = param_1_l + 0x88;
  u32 *puVar5 = *(u32 **)(e1 + 0x84);
  if (0x18 <= uVar2) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u8 *e2 = base2 + uVar2 * 4;
  if (*(u32 *)(e2 + 0x84) == 0) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u32 uVar6 = *(u32 *)(*(u8 **)(param_1_l + 0x38) + 0x40);
  u32 first = *puVar5;
  u32 second = *(*(u32 **)(e2 + 0x84));
  
  u8 *iVar1 = *(u8 **)(param_1_l + 0x10);
  u8 *iVar1b = iVar1 + 4;
  sub_DllBattle_00000728(first, param_3_l, *(u16 *)(iVar1 + 0x1a), uVar6);
  sub_DllBattle_00000728(second, param_3_l, *(u16 *)(iVar1b + 0x16), uVar6);
}
}
using ::u_000D0F48::sub_DllBattle_000D0F48;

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


extern "C" s32 sub_DllBattle_00000248(s32, int, int);
extern "C" s32 sub_DllBattle_00000250(s32);
extern "C" s32 sub_DllBattle_00000390(int);
extern "C" s32 sub_DllBattle_00000398(int);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003B0(u32);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003D0(void);
extern "C" s32 sub_DllBattle_000003E8(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllBattle_000051BC(...);
extern "C" s32 sub_DllBattle_0002B078(u8 *);
extern "C" s32 sub_DllBattle_0003F450(s32);
extern "C" s32 sub_DllBattle_0003F560(s32);
extern "C" s32 sub_DllBattle_000418B4(s32);
extern "C" s32 sub_DllBattle_000418F0(s32);
extern "C" s32 sub_DllBattle_00042470(...);
extern "C" s32 sub_DllBattle_000425C0(s32);
extern "C" s32 sub_DllBattle_00042810(s32);
extern "C" s32 sub_DllBattle_0004508C(s32, int);
extern "C" s32 sub_DllBattle_00045900(s32, s32, s32);
extern "C" s32 sub_DllBattle_000471E0(s32);
extern "C" s32 sub_DllBattle_000473C0(s32);
extern "C" s32 sub_DllBattle_00047CA8(s32, s32, u8 *);
extern "C" s32 sub_DllBattle_000789E8(s32);
extern "C" s32 sub_DllBattle_00078A54(s32, s32, int);
extern "C" s32 sub_DllBattle_00078BD4(...);
extern "C" s32 sub_DllBattle_00078E88(u8 *, s32);
extern "C" s32 sub_DllBattle_0007969C(u8 *, s32, int);
extern "C" s32 sub_DllBattle_0007A234(u8 *, s32, int, int);
extern "C" s32 sub_DllBattle_0007A360(u8 *, s32, int);
extern "C" s32 sub_DllBattle_0007A4E8(...);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" u32 sub_DllBattle_0007A770(int);
extern "C" s32 sub_DllBattle_0007AEAC(s32);
extern "C" s32 sub_DllBattle_0007B274(s32);





































extern u8 data_DllBattle_00007AA4;
extern s32 data_DllBattle_000DB25B;
extern s32 data_DllBattle_001092B0;
extern s32 data_DllBattle_001092F4;

extern "C" s32 sub_DllBattle_000066E0(u8 *arg0, u32 *arg1, u8 *arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_c;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r7;
    s32 var_sb;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 var_r0_3;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 *temp_r0_5;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_r8_3;
    temp_r0 = M2C_FIELD(arg2, s32 *, 0);
    temp_r7 = M2C_FIELD(arg0, s32 *, 8);
    if (!((u32) (u8) temp_r0 < 0x18U)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r7_2 = (u8 *) (temp_r7 + ((u8) temp_r0 * 4));
    if (!(M2C_FIELD(temp_r7_2, u8 **, 0x84) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r8 = M2C_FIELD(temp_r7_2, u8 **, 0x84);
    temp_r7_3 = M2C_FIELD(arg0, u8 **, 0);
    temp_r0_2 = sub_DllBattle_0007969C(temp_r7_3, M2C_FIELD(arg0, s32 *, 8), temp_r0);
    if (!(temp_r0_2 != 0xA)) {
        var_sb = 0xFF;
        goto block_9;
    }
    temp_r0_3 = sub_DllBattle_00078E88(temp_r7_3, temp_r0_2);
    var_sb = temp_r0_3;
    if (!(temp_r0_3 == 0xFF)) {
        if (1 == 0) {
            goto block_9;
        }
        var_r7 = 1;
    } else {
block_9:
        var_r7 = 0;
    }
    temp_r0_4 = *arg1;
    switch (temp_r0_4) {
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
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    case 10:
        goto sw0_10;
    case 11:
        goto sw0_11;
    case 12:
        goto sw0_12;
    case 13:
        goto sw0_13;
    case 14:
        goto sw0_14;
    case 15:
        goto sw0_15;
    case 16:
        goto sw0_16;
    case 17:
        goto sw0_17;
    default:
        goto block_12;
    }
block_12:
    goto block_114;
sw0_0:
    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x40) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) = 0;
    *arg1 = 1;
sw0_1:
    if (M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x40) == 0) {
        goto block_41;
    }
    sp0 = M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x40);
    if (sub_DllBattle_00078BD4(temp_r8, &sp0, &data_DllBattle_00007AA4) != 0) {
        *arg1 = 3;
        var_r0 = sp0;
block_35:
        M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x40) = var_r0;
    } else {
        s32 temp_r0_7;
        u32 var_r0_2;
        if (!(var_r7 != 0)) {
            var_r0_2 = 0x10;
        } else {
            s32 arg0_268 = M2C_FIELD(arg0, s32 *, 0xC8);
            sub_DllBattle_00045900(arg0_268, var_sb, M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x40));
            var_r0_2 = 2;
        }
        *arg1 = var_r0_2;
        var_r0 = 0;
        sp0 = 0;
        goto block_35;
sw0_2:
        if (sub_DllBattle_000473C0(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
block_41:
            var_r0_3 = 0x10;
block_42:
            *arg1 = var_r0_3;
            goto block_114;
sw0_3:
            sub_DllBattle_0004508C(M2C_FIELD(arg0, s32 *, 0xC8), var_r7 ^ 1);
            temp_r1 = M2C_FIELD(temp_r8, s32 *, 0);
            temp_r1_c = temp_r1;
            if (M2C_FIELD(temp_r8, u8 *, 0x1B) & 0x20) {
                sub_DllBattle_0007A360(temp_r8, temp_r1_c, 0);
block_45:
                if (var_r7 == 0) {
                    goto block_48;
                }
                sub_DllBattle_00047CA8(M2C_FIELD(arg0, s32 *, 0xC8), var_sb, temp_r8);
                var_r0_3 = 4;
                goto block_42;
            }
            sub_DllBattle_0007A234(temp_r8, temp_r1_c, 1, 0);
            sub_DllBattle_0002B078(temp_r8);
            goto block_45;
block_48:
            var_r0_3 = 6;
            goto block_42;
sw0_4:
            if (sub_DllBattle_000473C0(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
                goto block_114;
            }
            sub_DllBattle_00078A54(M2C_FIELD(arg0, s32 *, 0xC8), var_sb, 0x26C);
            var_r0_3 = 5;
            goto block_42;
sw0_5:
            if (sub_DllBattle_000789E8(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
                goto block_48;
            }
            goto block_114;
sw0_6:
            sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x3E);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, temp_r0);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, data_DllBattle_00007AA4);
            sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
            var_r0_3 = 7;
            goto block_42;
sw0_7:
            if (!(sub_DllBattle_0007AEAC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0)) {
                var_r0_3 = 8;
            } else {
                goto block_114;
            }
            goto block_42;
sw0_8:
            if (sub_DllBattle_000003B0(temp_r0_4) != 0) {
                goto block_114;
            }
            temp_r4 = M2C_FIELD(arg0, u8 **, 0xD0);
            const s32 &k = 0x50001;
            sub_DllBattle_00000390(k);
            {
                s32 *at_2 = &M2C_FIELD(temp_r4, s32 *, 4);
                *at_2 = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + 1);
            }
            var_r0_3 = 9;
            goto block_42;
sw0_9:
            if (sub_DllBattle_00000398(0x50001) == 0) {
                goto block_114;
            }
            temp_r0_5 = M2C_FIELD(arg0, u8 **, 0);
            temp_r1_2 = *M2C_FIELD(temp_r0_5, u8 **, 0x10);
            if (!(temp_r1_2 == 3)) {
                if (temp_r1_2 == 2) {
                    goto block_64;
                }
            } else {
block_64:
                goto block_66;
            }
            sub_DllBattle_000D0F48(temp_r0_5, temp_r8, 0);
            goto block_67;
block_66:
            sub_DllBattle_000003A8(0, 0, 0);
block_67:
            temp_r4_2 = M2C_FIELD(arg0, u8 **, 0xD0);
            sub_DllBattle_000003D0();
            { s32 *at_3 = &M2C_FIELD(temp_r4_2, s32 *, 4); *at_3 = (s32) (M2C_FIELD(temp_r4_2, s32 *, 4) - 1); }
            M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) = 0;
            if (!(var_r7 == 0)) {
                var_r0_3 = 0xA;
                goto block_42;
            }
            goto block_83;
sw0_10:
            M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) = (s32) (M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) + 1);
            if (!(sub_DllBattle_00000250(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x1C)) != 0)) {
                if (sub_DllBattle_00000248(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x14), 0x30, 0) != 0) {
                    goto block_73;
                }
                if ((s32) M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) <= 0x50) {
                    goto block_114;
                }
            }
block_73:
            M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) = 0;
            sub_DllBattle_00042470(M2C_FIELD(arg0, s32 *, 0xC8), temp_r8, &data_DllBattle_00007AA4);
            var_r0_3 = 0xB;
            goto block_42;
sw0_11:
            if (sub_DllBattle_000418B4(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_114;
            }
            if (!(sub_DllBattle_00000250(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x1C)) != 0)) {
                if (sub_DllBattle_00000248(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x14), 0x30, 0) == 0) {
                    goto block_114;
                }
            }
            sub_DllBattle_0003F450(M2C_FIELD(arg0, s32 *, 0xC8));
            var_r0_3 = 0xC;
            goto block_42;
sw0_12:
            if (sub_DllBattle_0003F560(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_114;
            }
            if (!(sub_DllBattle_00000250(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x1C)) != 0)) {
                if (sub_DllBattle_00000248(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x14), 0x30, 0) == 0) {
                    goto block_114;
                }
            }
            sub_DllBattle_000425C0(M2C_FIELD(arg0, s32 *, 0xC8));
            var_r0_3 = 0xD;
            goto block_42;
sw0_13:
            if (sub_DllBattle_000418F0(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_114;
            }
block_83:
            var_r0_3 = 0xE;
            goto block_42;
sw0_14:
            if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_114;
            }
            if (sub_DllBattle_000471E0(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
                temp_r8_2 = M2C_FIELD(arg0, u8 **, 0);
                var_r0_4 = 0;
                do {
                    temp_r1_3 = M2C_FIELD(((u8 *)&data_DllBattle_000DB25B + var_r0_4), u8 *, 0);
                    if (!((u32) (u8) temp_r0 < (u32) temp_r1_3)) {
                        if ((u32) (u8) (temp_r1_3 + 5) < (u32) (u8) temp_r0) {
                            goto block_90;
                        }
                        goto block_92;
                    }
block_90:
                    var_r0_4 += 1;
                } while ((u32) var_r0_4 < 4U);
                sub_DllBattle_000003A8(0, 0, 0);
                var_r0_4 = 0;
block_92:
                if (M2C_FIELD(temp_r8_2, u8 *, 0x815) != var_r0_4) {
                    goto block_100;
                }
                temp_r0_6 = sub_DllBattle_0007A770( temp_r0);
                if (!(temp_r0_6 < 4U)) {
                    sub_DllBattle_000003B8(0, 0, 0);
                }
                temp_r0_7 = (u8) temp_r0 - M2C_FIELD((&data_DllBattle_000DB25B + temp_r0_6), u8 *, 0);
                if (!(temp_r0_7 < 0)) {
                    if ((u32) temp_r0_7 >= 6U) {
                        goto block_98;
                    }
                    var_r0_5 = (u8) temp_r0_7;
                } else {
block_98:
                    sub_DllBattle_000003A8(0, 0, 0);
                    var_r0_5 = 0;
                }
                M2C_FIELD((M2C_FIELD(temp_r8_2, s32 *, 0x10) + (var_r0_5 + 0x100 + 0x5B)), s8 *, 0) = 1;
            }
block_100:
            sub_DllBattle_00042810(M2C_FIELD(arg0, s32 *, 0xC8));
            var_r0_3 = 0xF;
            M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x44) = 0;
            goto block_42;
sw0_15:
            if (!(sub_DllBattle_000051BC(arg0, &data_DllBattle_001092F4, temp_r8) == 0)) {
                var_r0_3 = 1;
            } else {
                goto block_114;
            }
            goto block_42;
sw0_16:
            temp_r4_3 = M2C_FIELD(arg0, u8 **, 0);
            temp_r8_3 = temp_r4_3 + 0x400 + 0x28;
            if (!((u32) (u8) temp_r0 < 0x18U)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r6 = temp_r8_3 + ((u8) temp_r0 * 4);
            if (!(M2C_FIELD(temp_r6, u8 **, 0x84) != 0)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r6_2 = M2C_FIELD(temp_r6, u8 **, 0x84);
            u8 * val = temp_r4_3 + 0x88;
            if (!((u32) (u8) temp_r0 < 0x18U)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r4_4 = val + ((u8) temp_r0 * 4);
            if (!(M2C_FIELD(temp_r4_4, u8 **, 0x84) != 0)) {
                sub_DllBattle_000003A8(0, 0, 0);
            }
            temp_r4_5 = M2C_FIELD(temp_r4_4, u8 **, 0x84);
            M2C_FIELD(temp_r6_2, s32 *, 0x116) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0x116);
            M2C_FIELD(temp_r6_2, s32 *, 0x11A) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0x11A);
            M2C_FIELD(temp_r6_2, s32 *, 0x11E) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0x11E);
            M2C_FIELD(temp_r6_2, u16 *, 0x122) = (u16) M2C_FIELD(temp_r4_5, u16 *, 0x122);
            sub_DllBattle_000003E8(temp_r6_2 + 0x124, temp_r4_5 + 0x124, 0xE);
            M2C_FIELD(temp_r6_2, s32 *, 0x132) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0x132);
            M2C_FIELD(temp_r6_2, s32 *, 0x136) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0x136);
            M2C_FIELD(temp_r6_2, s32 *, 0x13A) = (s32) M2C_FIELD(temp_r4_5, s32 *, 0x13A);
            M2C_FIELD(temp_r6_2, u16 *, 0x13E) = (u16) M2C_FIELD(temp_r4_5, u16 *, 0x13E);
            sub_DllBattle_000003E8(temp_r6_2 + 0x140, temp_r4_5 + 0x140, 0xE);
            {
                u8 *at = &M2C_FIELD(temp_r6_2, u8 *, 0x152);
                *at = (u8) M2C_FIELD(temp_r4_5, u8 *, 0x152);
            }
            *arg1 = 0x11;
        }
    }
block_114:
    return 0;
sw0_17:
    return 1;
}
