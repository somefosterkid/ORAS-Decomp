//@flags: fpregNoai
//! DllBattle:0x0002469C sub_DllBattle_0002469C
#include "types.h"

// kept for its caller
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


extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);

extern u32 data_DllBattle_000073D4;

extern "C" void sub_DllBattle_000718D0(void) {
    u32 var_r1;

    if ((var_r1 = data_DllBattle_000073D4) < 0x60U) {
loop_1:
        if (M2C_FIELD(((u8 *)&data_DllBattle_000073D4 + (var_r1 * 2)), u16 *, 4) != 0) {
            var_r1 += 1;
            data_DllBattle_000073D4 = var_r1;
            if (var_r1 < 0x60U) {
                goto loop_1;
            }
        }
    }
    if (var_r1 < 0x5FU) {
        data_DllBattle_000073D4 = var_r1 + 1;
        M2C_FIELD(((u8 *)&data_DllBattle_000073D4 + (var_r1 * 2)), s16 *, 4) = 1;
        return;
    }
    sub_DllBattle_000003B8(0, 0, 0);
}

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(int, s32, s32);
extern "C" int sub_DllBattle_00000878(int, int);
extern "C" void sub_DllBattle_0006565C(int, int, int, int);
extern "C" undefined4 sub_DllBattle_00070FD0(void);
extern "C" void sub_DllBattle_000713FC(int, int, int, undefined2 *, int, int, int);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" void sub_DllBattle_000716F0(int, int);
extern "C" void sub_DllBattle_0007180C(int, int);
extern "C" void sub_DllBattle_00071F78(int, int, int, int, int, int, int, int);
extern "C" int sub_DllBattle_0007399C(int);
extern "C" uint sub_DllBattle_00077DCC(int, int);
extern "C" int sub_DllBattle_0007A934(int, int);
extern int data_0000437C;
extern "C" void sub_DllBattle_0002469C(int param_1,undefined2 *param_2,int param_3,int param_4,undefined4 param_5, undefined4 param_6)
{
    undefined2* param_2_c38;
    int iVar3;
    param_2_c38 = param_2;
    undefined2* param_2_c35 = param_2_c38;
    undefined2* param_2_c3 = param_2_c35;
    undefined2 *param_2_c = param_2_c3;
    undefined4 uVar5;
    undefined4 uVar4;
    byte bVar1;
    u16 cVar2;
    undefined4 *puVar6;
    s32 uVar7;
    uint uVar8;
    uint uVar9;
    int iVar10;
    undefined4 *puVar11;
    if (*(char *)(param_2_c + 3) == '\t') {
        *(undefined1 *)(param_4 + 0x70) = 0;
LAB_00024458:
        while (true) {
            bVar1 = *(byte *)(param_4 + 0x70);
            if ((uint)*(byte *)(param_4 + 0x6e) <= (uint)bVar1) {
                break;
            }
            *(byte *)(param_4 + 0x70) = bVar1 + 1;
            byte bVar1_t77 = bVar1;
            iVar10 = *(int *)(param_4 + (uint)bVar1_t77 * 4);
            if (iVar10 == 0) {
                break;
            }
            if ((iVar3 = sub_DllBattle_0007399C(iVar10)) == 3) {
                uVar9 = (uint)*(byte *)(param_4 + 0x6e);
                if (uVar9 != 0) {
                    uVar8 = uVar9 & 1;
                    uVar7 = 0;
                    if (IsIndexValid(0, (*(byte *)(param_4 + 0x6e) & 1))) {
                        do {
                            if (*(int *)(param_4 + uVar7 * 4) == iVar10) {
                                goto LAB_000244ec;
                            }
                            uVar7 = uVar7 + 1;
                        } while (uVar8 > uVar7);
                    }
                    if (uVar7 = uVar8, uVar7 < uVar9) {
                        do {
                            if (*(int *)(param_4 + uVar7 * 4) == iVar10) {
                                goto LAB_000244ec;
                            }
                            if (*(int *)(param_4 + uVar7 * 4 + 4) == iVar10) {
                                cVar2 = *(char *)(param_4 + uVar7 + 0x51);
                                goto LAB_0002450c;
                            }
                            uVar8 = uVar7 + 2;
                        } while (uVar7 = uVar8, uVar7 < uVar9);
                    }
                }
                { s32 arg1_2 = 0; s32 arg1_1 = 0; s32 arg1_0 = 0; sub_DllBattle_000003A8(arg1_0, arg1_1, arg1_2); }
            }
        }
    }
    bVar1 = *(byte *)(param_4 + 0x6e);
    uVar9 = 0;
    if (bVar1 != 0) {
        for (; uVar9 < bVar1; uVar9 += 1) {
            iVar10 = (uVar9 < *(byte *)(param_4 + 0x6e)) ? *(int *)(param_4 + uVar9 * 4) : 0;
            uVar7 = sub_DllBattle_00077DCC(*(undefined4 *)(param_1 + 4),iVar10);
            if ((0x96u <= uVar7)) {
                int iVar10_in = iVar10;
                int arg1_0 = iVar10_in;
                if ((iVar3 = sub_DllBattle_0007A934(arg1_0,0xd), iVar3 != 0)) {
                    uVar4 = sub_DllBattle_0007A934(iVar10_in,0xd);
                    int a_40 = iVar10_in;
                    uVar5 = sub_DllBattle_0007A934(a_40,0xe);
                    iVar3 = sub_DllBattle_00000878(uVar4,uVar5);
                    if (iVar3 == 2) {
                        int k29 = 100;
                        sub_DllBattle_00071F78 (*(undefined4 *)(param_1 + 0xc),k29,*(undefined1 *)(iVar10_in + 0x19),1,1,0xf7, *(undefined1 *)(iVar10_in + 0x19),0);
                    }
                }
            }
        }
    }
    puVar6 = (undefined4 *)(&data_0000437C + param_1);
    uVar4 = sub_DllBattle_00070FD0();
    sub_DllBattle_000713FC(param_1,param_3,param_4,param_2_c,param_6,0,0x8d);
    sub_DllBattle_000713FC(param_1,param_3,param_4,param_2_c,param_6,1,0x8c);
    sub_DllBattle_000713FC(param_1,param_3,param_4,param_2_c,param_6,0,0x8e);
    *(undefined1 *)(param_4 + 0x70) = 0;
    while (true) {
        bVar1 = *(byte *)(param_4 + 0x70);
        if ((uint)*(byte *)(param_4 + 0x6e) <= (uint)bVar1) {
            break;
        }
        *(byte *)(param_4 + 0x70) = bVar1 + 1;
        int k21 = 4;
        iVar10 = *(int *)(param_4 + (uint)bVar1 * k21);
        if (iVar10 == 0) {
            break;
        }
        if (*(short *)(iVar10 + 0x12) != 0) {
            puVar11 = puVar6;
            uVar5 = sub_DllBattle_00070FD0();
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(2,*(undefined1 *)(iVar10 + 0x19));
            sub_DllBattle_0007180C(0x2f,1);
            iVar3 = param_1;
            int a_51 ;
            a_51 = iVar3;
            int a_51_t75 = a_51;
            sub_DllBattle_000716F0(a_51_t75,0x9c);
            sub_DllBattle_000715CC();
            *puVar6 = uVar5;
            puVar6 = puVar11;
        }
    }
    sub_DllBattle_000713FC(param_1,param_3,param_4,param_2_c,param_6,0,0x8f);
    sub_DllBattle_000713FC(param_1,param_3,param_4,param_2_c,param_6,1,0x90);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3,*(undefined1 *)(param_3 + 0x19));
    sub_DllBattle_0007180C(0x4e,param_6);
    sub_DllBattle_0007180C(0x12,*param_2_c);
    sub_DllBattle_000716F0(param_1,0x91);
    sub_DllBattle_000715CC();
    *puVar6 = uVar4;
    return;
LAB_000244ec:
    cVar2 = *(char *)(param_4 + uVar7 + 0x50);
LAB_0002450c:
    if (cVar2 == '\x01') {
        sub_DllBattle_0006565C(param_1,iVar10,3,1);
    }
    goto LAB_00024458;
}
