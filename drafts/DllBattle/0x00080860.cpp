//@flags: fpreg
//! DllBattle:0x00080860 sub_DllBattle_00080860
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E537C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5FC0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllBattle_vtable_000E537C * sub_DllBattle_000001E8(...);
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_000003B8(...);
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00000A80(...);
extern "C" int sub_DllBattle_00000A88(...);
extern "C" int sub_DllBattle_00000A90(...);
extern "C" int sub_DllBattle_00000CB0(...);
extern "C" int sub_DllBattle_000012D8(...);
extern "C" undefined4 sub_DllBattle_00001C70(...);
extern "C" int sub_DllBattle_00001C78(...);
extern "C" int sub_DllBattle_00059118(int param_1,int param_2,int param_3,int *param_4);
extern "C" int sub_DllBattle_0005BA64(...);
extern "C" void sub_DllBattle_00063924(...);
extern "C" Unk_DllBattle_vtable_000E537C *sub_DllBattle_00063B34(...);
extern "C" int sub_DllBattle_000743FC(...);
extern "C" void sub_DllBattle_0007ED24(undefined4 param_1,int *param_2);
//! DllBattle:0x00080860 sub_DllBattle_00080860
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern "C" u8 *_ZnwjP13Unk_main_Heap(...);
extern s32 data_DllBattle_000E6384;
extern "C" u8 *sub_DllBattle_00080860(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    uint uVar1;
    int iVar12;
    u8 *iVar14;
    int iVar15;
    undefined4 auStack_60[6];
    int iStack_3c;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int aiStack_2c [2];
    iVar15 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    uVar1 = *(uint *)(param_3 + 0xc);
    sub_DllBattle_00000578(param_1,auStack_60,1);
    sub_DllBattle_00000578(param_1,&iStack_38,1);
    sub_DllBattle_00000578(param_1,&iStack_34,1);
    sub_DllBattle_00000578(param_1,&iStack_30,1);
    sub_DllBattle_00000578(param_1,aiStack_2c,1);
    sub_DllBattle_00000578(param_1,&iStack_3c,1);
    auStack_60[0] = sub_DllBattle_000743FC(param_2,auStack_60[0],0);
    iVar14 = param_2 + uVar1 * 4;
    iVar12 = *(int *)(iVar14 + 0x350);
    if (iVar12 != 0) {
        int iVar13;
        int iVar9;
        iVar13 = *(int *)(iVar14 + 0x328);
        iVar9 = 0;
        if (0 < iVar13) {
            do {
                if (*(int *)(iVar12 + iVar9 * 4) != 0) {
                    int *piVar2;
                    s32 h0 = 0;
                    sub_DllBattle_000003A8(0,h0, 0);
                    piVar2 = *(int **)(iVar12 + iVar9 * 4);
                    if (piVar2 != (int *)0x0) {
                        (**(code **)(*piVar2 + 4))(piVar2);
                    }
                }
                iVar9 = iVar9 + 1;
            } while (iVar9 < iVar13);
        }
        sub_DllBattle_000012D8(iVar12);
        *(undefined4 *)(iVar14 + 0x350) = 0;
        *(undefined4 *)(iVar14 + 0x328) = 0;
    }
    if (*(int **)(iVar14 + 0x378) != (int *)0x0) {
        (**(code **)(**(int **)(iVar14 + 0x378) + 4))(*(int **)(iVar14 + 0x378));
        *(undefined4 *)(iVar14 + 0x378) = 0;
    }
    if (*(int **)(iVar14 + 0x3a0) != (int *)0x0) {
        (**(code **)(**(int **)(iVar14 + 0x3a0) + 4))(*(int **)(iVar14 + 0x3a0));
        *(undefined4 *)(iVar14 + 0x3a0) = 0;
    }
    if (*(int **)(iVar14 + 0x3c8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar14 + 0x3c8) + 4))(*(int **)(iVar14 + 0x3c8));
        *(undefined4 *)(iVar14 + 0x3c8) = 0;
    }
    undefined4 uStack_58;
    if ((uVar1 < 10) && (*(int *)(iVar14 + 0x350) == 0)) {
        int iVar13;
        bool h2 = iStack_34 == 0;
        int iVar9;
        undefined4 uVar3;
        uStack_58 = *(undefined4 *)(param_2 + 0x1c);
        if (h2) {
            iVar12 = 1;
        } else {
            iVar12 = sub_DllBattle_0005BA64(param_2, 0);
        }
        uVar3 = sub_DllBattle_00001C70(iVar12 << 2,uStack_58);
        *(undefined4 *)(iVar14 + 0x350) = uVar3;
        *(int *)(iVar14 + 0x328) = iVar12;
        int arg0_154 = *(undefined4 *)(param_2 + 0x1a0);
        iVar9 = sub_DllBattle_00059118(arg0_154,0x20,auStack_60[0],0);
        if (iVar9 == 0) {
            sub_DllBattle_000003B8(0,0, 0);
        }
        iVar13 = 0;
        if (0 < iVar12) {
            undefined4 uStack_40;
            uStack_40 = 0xe6360;
            do {
                bool bVar16;
                int iVar6;
                uint uVar5;
                Unk_DllBattle_vtable_000E537C *pUVar4;
                Unk_DllBattle_vtable_000E537C *pUVar4_c;
                uVar3 = *(undefined4 *)(param_2 + 0x1ec);
                if ((pUVar4 = (Unk_DllBattle_vtable_000E537C *)sub_DllBattle_000001E8(0x160,uStack_58)) == (Unk_DllBattle_vtable_000E537C *)0x0) {
                    pUVar4 = (Unk_DllBattle_vtable_000E537C *)0x0;
                    pUVar4_c = 0;
                } else {
                    pUVar4_c = sub_DllBattle_00063B34((Unk_DllBattle_vtable_000E5FC0 *)pUVar4,param_2,uVar1);
                }
                pUVar4_c->m_padf8[0x40] = 1;
                if (iStack_38 == 1) {
                    uVar5 = 0x80;
                } else if (iStack_3c == 0) {
                    if (iStack_38 == 2) {
                        uVar5 = 0x10000;
                    } else {
                        uVar5 = 0x8000;
                    }
                } else {
                    uVar5 = 0x1000;
                }
                sub_DllBattle_00063924(pUVar4_c,iVar9,uVar5 | 0x408);
                bVar16 = *(char *)(param_2 + 0xed) != '\0';
                iVar6 = 0;
                if (bVar16) {
                    iVar6 = aiStack_2c[0];
                }
                if (bVar16 && iVar6 != 0) {
                    sub_DllBattle_00000A90(uVar3,pUVar4_c->m_part,1,0xffffffff);
                }
                if (iStack_30 != 0) {
                    int iVar10;
                    iVar6 = sub_DllBattle_00000A80(pUVar4_c->m_part);
                    iVar10 = 0;
                    if (0 < iVar6) {
                        do {
                            sub_DllBattle_00000A88(pUVar4_c->m_part,iVar10,0xb);
                            iVar10 = iVar10 + 1;
                        } while (iVar10 < iVar6);
                    }
                }
                int h1 = *(int *)(iVar14 + 0x350);
                *(Unk_DllBattle_vtable_000E537C **)(h1 + iVar13 * 4) = pUVar4_c;
                if (iVar15 != 0) {
                    int iStack_50;
                    undefined4 *puVar11;
                    undefined4 *puVar7;
                    puVar11 = *(undefined4 **)(param_2 + 0x194);
                    iVar6 = *(int *)(iVar14 + 0x350);
                    puVar11 = *(undefined4 **)(param_2 + 0x194);
                    bVar16 = iStack_3c != 0;
                    iStack_50 = sub_DllBattle_00000CB0(puVar11 + 1,sub_DllBattle_0007ED24,0x14,0xf);
                    if (iStack_50 == 0) {
                        sub_DllBattle_000003B8(0, 0, 0);
                    }
                    puVar11[0xf] = puVar11[0xf] + 1;
                    puVar7 = *(undefined4 **)(iStack_50 + 0x38);
                    ((undefined4 * *)puVar7)[1] = puVar11;
                    *puVar7 = *puVar11;
                    puVar7[4] = iVar6 + iVar13 * 4;
                    puVar7[2] = iVar15;
                    *(bool *)(puVar7 + 3) = bVar16;
                }
                iVar13 = iVar13 + 1;
                if ((iStack_3c != 0) && (*(char *)(param_2 + 0xa4) == '\0')) {
                    undefined4 *puVar11;
                    Unk_000E537C_Part *pUVar8;
                    if ((puVar11 = (undefined4 *)sub_DllBattle_000001E8(8,uStack_58)) != (undefined4 *)0x0) {
                        pUVar8 = pUVar4_c->m_part;
                        *puVar11 = uStack_40;
                        ((Unk_000E537C_Part * *)puVar11)[1] = pUVar8;
                    }
                    undefined4 * puVar11_in = puVar11;
                    sub_DllBattle_00001C78(puVar11_in,*(undefined4 *)(*(int *)(param_2 + 0x8c) + 0x5c),0);
                    bool h3 = puVar11_in != (undefined4 *)0x0;
                    *(undefined4 **)(param_2 + 0xa0) = puVar11_in;
                    *(bool *)(*(int *)(param_2 + 0x8c) + 100) = h3;
                    *(bool *)(param_2 + 0xa4) = h3;
                }
            } while (iVar13 < iVar12);
            return param_2;
        }
    } else {
        sub_DllBattle_000003A8(0,0, 0);
    }
    return param_2;
    return param_2;
}

