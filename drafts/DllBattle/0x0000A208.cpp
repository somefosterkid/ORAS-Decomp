//! DllBattle:0x0000A208 sub_DllBattle_0000A208
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" undefined4 _Z16Btl_ApplyFilteredP17Unk_DllBattle_Ctxj(...);
extern "C" uint sub_DllBattle_00077DCC(...);
extern "C" bool sub_DllBattle_000789E8(...);
extern "C" void sub_DllBattle_00078A54(...);
extern "C" uint sub_DllBattle_0007A934(...);
extern "C" undefined4 sub_DllBattle_0000A208(undefined4 *param_1)
{
    undefined4 *param_1_c = param_1;
    bool bVar1;
    uint uVar2;
    int iVar3;
    Unk_main_vtable_005DF560 *pUVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    switch (param_1_c[4]) {
    case 0:
        {
            if ((uVar2 = (uint)*(byte *)((int)param_1_c + 0xe)) < *(byte *)((int)param_1_c + 0xd)) {
                do {
                    { char *at_0 = (char *)((int)param_1_c + 0xe); *at_0 = uVar2 + '\x01'; }
                    iVar3 = param_1_c[1] + (uint)*(byte *)(param_1_c + 3) * 0x1c;
                    if ((((uVar2 < *(byte *)(iVar3 + 0x18)) && (pUVar4 = *(Unk_main_vtable_005DF560 **)(iVar3 + 4 + uVar2 * 4), pUVar4 != (Unk_main_vtable_005DF560 *)0x0)) && (uVar2 = sub_DllBattle_0007A934(pUVar4,0xd), uVar2 != 0)) && (((pUVar4->m_24 & 7) == 0 && ((*(uint *)pUVar4->unk_28 & 7) == 0)))) {
                        uVar2 = sub_DllBattle_00077DCC(*param_1_c,pUVar4);
                        if (!(uVar2 < 0x96)) {
                            uVar5 = 0x278;
                        } else {
                            if (!(uVar2 < 100)) {
                                uVar5 = 0x277;
                            } else {
                                if (uVar2 < 0x32) {
                                    goto LAB_0000a2b8;
                                }
                                uVar5 = 0x276;
                            }
                        }
                        uVar6 = *param_1_c;
                        undefined4 uVar5_in = uVar5;
                        iVar3 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh (uVar6,param_1_c[1],pUVar4->m_19);
                        if (iVar3 == 10) {
                            uVar6 = 0xff;
                        } else {
                            uVar6 = _Z16Btl_ApplyFilteredP17Unk_DllBattle_Ctxj(uVar6,iVar3);
                        }
                        sub_DllBattle_00078A54(param_1_c[2],uVar6,(u16)uVar5_in);
                        iVar3 = param_1_c[4] + 1;
                        param_1_c[4] = iVar3;
                        goto LAB_0000a2cc;
                    }
LAB_0000a2b8:
                    uVar2 = (uint)*(byte *)((int)param_1_c + 0xe);
                } while (uVar2 < *(byte *)((int)param_1_c + 0xd));
                iVar3 = param_1_c[4];
LAB_0000a2cc:
                if (iVar3 == 0) {
                } else {
                    return 0;
                }
            }
        }
        break;
    case 1:
        {
            bVar1 = sub_DllBattle_000789E8((Unk_DllBattle_vtable_000E57E0 *)param_1_c[2]);
            if (bVar1) {
                param_1_c[4] = 0;
            }
            return 0;
        }
        break;
    }
    return 1;
}

