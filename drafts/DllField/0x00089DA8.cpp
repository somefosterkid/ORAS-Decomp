//! DllField:0x00089DA8 sub_DllField_00089DA8
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "Unk_main_vtable_005D47C0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000BB0(...);
extern "C" int sub_DllField_00000CA8(...);
extern "C" int sub_DllField_00000D60(...);
extern "C" int sub_DllField_000013F8(...);
extern "C" Unk_main_vtable_005D47C0 * sub_DllField_00001480(...);
extern "C" int sub_DllField_00001488(...);
extern "C" int sub_DllField_00001490(...);
extern "C" int sub_DllField_00001498(...);
extern "C" int sub_DllField_000014A0(...);
extern "C" undefined4 sub_DllField_000014A8(...);
extern "C" int sub_DllField_000014F8(...);
extern "C" undefined4 sub_DllField_00003470(...);
extern "C" uint sub_DllField_00004308(...);
extern "C" int sub_DllField_000045A0(...);
extern "C" int sub_DllField_000045A8(...);
extern "C" int sub_DllField_000045B0(...);
extern "C" void sub_DllField_0008A1F4(...);
extern "C" int sub_DllField_0008A710(...);
extern "C" s32 sub_DllField_0008ADEC(...);
extern "C" undefined4 * sub_DllField_0008F6EC(...);
extern "C" undefined4 * sub_DllField_00090314(...);
extern int data_00010007;
//! DllField:0x00089DA8 sub_DllField_00089DA8
extern "C" undefined4 sub_DllField_00089DA8(u8 *param_1,Unk_DllSparring_vtable_00019638 *param_2,undefined4 param_3,int param_4)
{
    int auStack_d0 [14];
    uint uVar2;
    Unk_main_vtable_005D47C0 *pUVar3;
    int iVar4;
    int iVar6;
    int iVar7;
    int iVar8;
    int *piVar9;
    undefined4 auStack_148 [14];
    int iStack_110;
    undefined4 auStack_10c[3];
    Unk_main_vtable_005D47C0 *pUStack_d4;
    undefined4 uVar5;
    int auStack_98 [11];
    int auStack_68 [17];
    u8 *iStack_34;
    Unk_DllSparring_vtable_00019638 *pUStack_30;
    {
        u8 *sb0 = param_1 + 0x1C;
        piVar9 = *(int **)(sb0 + 0x0);
        iVar6 = *(int *)(sb0 + 0x2C);
    }
    pUStack_d4 = (Unk_main_vtable_005D47C0 *)(uint)*(ushort *)(iVar6 + 0xf0);
    iVar7 = *(int *)(iVar6 + 0x164) + 0x6c0;
    auStack_68[11] = *(undefined4 *)(*(int *)(iVar6 + 0x164) + 0xc);
    iVar8 = piVar9[7];
    iStack_34 = param_1;
    pUStack_30 = param_2;
    sub_DllField_0008ADEC(iVar7,auStack_98);
    sub_DllField_00090314 (auStack_148,*(undefined4 *)(*(int *)(iVar6 + 0x10c) + 0x7c),*(int *)(iVar6 + 0x10c));
    sub_DllField_000014F8(*(undefined4 *)(*(int *)(iVar6 + 0x164) + 0xc),param_2,auStack_148,1);
    s32 r_ = sub_DllField_0008ADEC(auStack_148,auStack_68);
    sub_DllField_0008F6EC(r_, *(undefined4 *)(*(int *)(iVar6 + 0x10c) + 0x7c), *(int *)(iVar6 + 0x10c));
    sub_DllField_00000CA8(auStack_68[11],param_2,auStack_d0,1);
    sub_DllField_00000D60(auStack_68[11],auStack_d0,auStack_10c);
    uVar2 = sub_DllField_00004308(auStack_10c[0]);
    if ((uVar2 & 1) == 0) {
        return 0;
    }
    int iVar8_in = iVar8;
    pUVar3 = (Unk_main_vtable_005D47C0 *)sub_DllField_00001480(iVar8_in,iVar7);
    int* p_data_0001000736 = &data_00010007;
    int *p_data_00010007 = &(*p_data_0001000736);
    if (pUVar3 != (Unk_main_vtable_005D47C0 *)p_data_00010007) {
        unsigned char cVar1;
        auStack_10c[0] = sub_DllField_00001488(iVar8_in,(uint)pUVar3 & 0xffff);
        iVar4 = sub_DllField_00001490();
        if ((iVar4 != 0) || (iVar7 = sub_DllField_00001498(auStack_10c[0],iVar7,param_2), iVar7 != 0)) {
            iStack_110 = sub_DllField_00001488(iVar8_in,(uint)pUVar3 & 0xffff);
            cVar1 = *(unsigned char *)(iStack_110 + 5);
            iVar7 = sub_DllField_000014A0(iStack_110);
            if (((iVar7 == 0) && (cVar1 == '\x02' || cVar1 == '\b')) || ((param_4 != 0 && (iVar7 = sub_DllField_000045A0(iStack_110), iVar7 == 0)))) {
                sub_DllField_0008A1F4((int)piVar9,pUStack_d4,pUVar3,auStack_98);
                int *auStack_98_at = auStack_98;
                uVar5 = sub_DllField_000014A8(param_1,iStack_110,auStack_98_at,param_3);
                return uVar5;
            }
        }
    }
    undefined4 *auStack_148_at = auStack_148;
    pUVar3 = (Unk_main_vtable_005D47C0 *)sub_DllField_00001480(iVar8_in,auStack_148_at);
    u8 * param_1_in = param_1;
    if ((uint)pUVar3 == 0xffff) {
    } else {
        auStack_10c[0] = sub_DllField_00001488(iVar8_in,(uint)pUVar3 & 0xffff);
        iVar7 = sub_DllField_00001490();
        if ((iVar7 != 0) || (iVar7 = sub_DllField_00001498(auStack_10c[0],auStack_148_at,param_2), iVar7 != 0)) {
            uVar5 = sub_DllField_00001488(iVar8_in,(uint)pUVar3 & 0xffff);
            iVar7 = sub_DllField_000014A0(uVar5);
            if (((iVar7 == 0) && (iVar7 = sub_DllField_000045A0(uVar5), iVar7 != 0)) || ((param_4 != 0 && (iVar7 = sub_DllField_000045A0(uVar5), iVar7 == 0)))) {
                sub_DllField_0008A1F4((int)piVar9,pUStack_d4,pUVar3,auStack_98);
                uVar5 = sub_DllField_000014A8(param_1_in,uVar5,auStack_68,param_3);
                return uVar5;
            }
        }
    }
    iVar7 = sub_DllField_00000BB0((uint)param_2 & 0xff,0);
    if (iVar7 + 1U <= 2) {
        undefined2 auStack_6c [2];
        int* a_10 = &iStack_110;
        sub_DllField_0008F6EC(a_10,*(undefined4 *)(*(int *)(iVar6 + 0x10c) + 0x7c), *(int *)(iVar6 + 0x10c));
        iVar6 = sub_DllField_0008A710(auStack_148_at,&iStack_110);
        if (iVar6 != 0) {
            sub_DllField_000013F8(auStack_68[11]);
            int *iStack_110_at = &iStack_110;
            iVar6 = sub_DllField_000045A8(pUStack_d4,iStack_110_at,auStack_6c);
            if ((iVar6 != 0) && (iVar6 = sub_DllField_000045B0(*piVar9 + 0x20400,auStack_6c[0]), iVar6 != 0)) {
                uVar5 = sub_DllField_00003470(param_1,auStack_6c[0],1);
                return uVar5;
            }
        }
    }
    return 0;
}

