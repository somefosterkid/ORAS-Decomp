//@flags: fpreg
//! DllHologramMail:0x0000B990 sub_DllHologramMail_0000B990
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EEDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_0000BB70(int, int);
extern "C" int sub_DllHologramMail_000001A8(...);
extern "C" int sub_DllHologramMail_00000210(...);
extern "C" int sub_DllHologramMail_00000228(int);
extern "C" undefined4 sub_DllHologramMail_00000380(...);
extern "C" undefined4 sub_DllHologramMail_00000558(...);
extern "C" undefined4 sub_DllHologramMail_000005B8(...);
extern "C" int sub_DllHologramMail_00000D40(int, int, int);
extern "C" void sub_DllHologramMail_000062A4(int, int);
extern "C" void sub_DllHologramMail_00006B14(int, int, int, int);
extern "C" void sub_DllHologramMail_0000802C(...);
extern "C" undefined4 g_hmTbl[];
extern "C" void sub_DllHologramMail_00000218(int, int);
static inline undefined4 ihget_ramMail_0000B990_0_c(int p) { return *(undefined4 *)(p + 0x138); }
static inline undefined4 ihget_ramMail_0000B990_1_c(int p) { return *(undefined4 *)(p + 300); }
static inline undefined4 ihget_ramMail_0000B990_2_c(int p) { return *(undefined4 *)(p + 0x130); }
static inline undefined4 ihget_ramMail_0000B990_3_c(int p) { return *(undefined4 *)(p + 0x134); }
static inline undefined4 ihget_ramMail_0000B990_4_c(int p) { return *(undefined4 *)(p + 0x13c); }
static inline int ihget_ramMail_0000B990_5_c(int p) { return *(int *)(p + 0x88); }
static inline undefined4 ihget_ramMail_0000B990_6_c(int p) { return *(undefined4 *)(p + 200); }
static inline undefined4 ihget_ramMail_0000B990_7_c(int p) { return *(undefined4 *)(p + 0x5c); }
static inline undefined4 ihget_ramMail_0000B990_8_c(int p) { return *(undefined4 *)(p + 0xac); }
extern "C" void sub_DllHologramMail_0000B990(int param_1,int param_2)
{
    int param_1_c2 = param_1;
    undefined2 uVar1;
    int iVar2;
    undefined4 uVar3;
    {
        int iVar4;
        undefined4 uVar5;
        int iVar6;
        int iVar7;
        undefined4 uVar8;
        iVar2 = **(int **)(param_2 + 0x1c);
        
        uVar3 = sub_DllHologramMail_000005B8(0x28,*(undefined4 *)(*(int *)(param_1_c2 + 0xc) + 4));
        *(undefined4 *)(param_1_c2 + 4) = uVar3;
        iVar7 = 0;
        {
            struct HmFive { undefined4 v[5]; };
            HmFive auStack_38 = *(const HmFive *)((const char *)g_hmTbl + 0x12c);
            do {
                iVar4 = sub_DllHologramMail_000001A8(0x10,*(undefined4 *)(*(int *)(param_1_c2 + 0xc) + 4));
                if (iVar4 != 0) {
                    uVar3 = sub_DllHologramMail_00000380(iVar4,0x40,*(undefined4 *)(*(int *)(param_1_c2 + 0xc) + 4));
                } else {
                    uVar3 = 0;
                }
                iVar4 = iVar7 * 8 + 4;
                *(undefined4 *)(*(int *)(param_1_c2 + 4) + iVar4) = uVar3;
                uVar3 = auStack_38.v[iVar7];
                if (iVar7 == 3) {
                    iVar6 = sub_DllHologramMail_00000228(iVar2 + 0x14f68);
                    if (!(iVar6 == 0)) {
                        uVar3 = 0x5d;
                    } else {
                        uVar3 = 0x5c;
                    }
                }
                uVar8 = *(undefined4 *)(*(int *)(param_1_c2 + 4) + iVar4);
                uVar5 = sub_DllHologramMail_00000558(*(undefined4 *)(*(int *)(param_1_c2 + 8) + 0x88));
                sub_DllHologramMail_00000D40(uVar5,uVar8,uVar3);
                iVar7 = iVar7 + 1;
            } while (iVar7 < 5);
        }
        iVar2 = *(int *)(param_1_c2 + 8);
        uVar1 = *(undefined2 *)(param_1_c2 + 0x12);
        iVar4 = ihget_ramMail_0000B990_5_c(iVar2);
        *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(param_1_c2 + 4);
        *(undefined4 *)(iVar4 + 200) = 5;
        iVar4 = ihget_ramMail_0000B990_5_c(iVar2);
        int iVar4_in = iVar4;
        sub_DllHologramMail_00006B14(iVar4_in,uVar1,0,ihget_ramMail_0000B990_6_c(iVar4_in));
        sub_DllHologramMail_0000802C (*(Unk_DllHologramMail_vtable_0000EEDC **) (*(int *)(*(int *)(param_1_c2 + 8) + 0x88) + 0x8c),0);
        iVar4 = *(int *)(*(int *)(param_1_c2 + 8) + 0x88);
        const s32 &k = 0;
        const s32 &k_2 = 0x2d;
        const s32 &k_3 = 0;
        sub_DllHologramMail_00000210(ihget_ramMail_0000B990_7_c(iVar4), k, k_2, k_3);
        const s32 &k_4 = 0;
        const s32 &k_5 = 0x33;
        const s32 &k_6 = 0;
        sub_DllHologramMail_00000210(ihget_ramMail_0000B990_7_c(iVar4), k_4, k_5, 0);
        sub_DllHologramMail_000062A4(*(undefined4 *)(param_1_c2 + 8),0);
        *(int *)(*(int *)(param_1_c2 + 8) + 0x90) = param_1_c2;
        iVar4 = *(int *)(*(int *)(param_1_c2 + 8) + 0x88);
        const int &k1 = 1;
        sub_DllHologramMail_00000210(ihget_ramMail_0000B990_7_c(iVar4),0,0x5a,k1);
        *(undefined1 *)(iVar4 + 0xa9) = 0;
        /* WARNING: Could not recover jumptable at 0x00000218. Too many branches */
        /* WARNING: Treating indirect jump as call */
sub_DllHologramMail_00000218(ihget_ramMail_0000B990_8_c(iVar4),k1);
    }
    return;
}

