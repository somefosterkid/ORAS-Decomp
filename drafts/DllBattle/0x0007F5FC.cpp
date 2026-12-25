//@flags: noai
//! DllBattle:0x0007F5FC sub_DllBattle_0007F5FC
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12Btl_Sub75B9CP17Unk_DllBattle_Ctxh(...);
extern "C" int sub_DllBattle_000003A8(int, int, int);
extern "C" uint sub_DllBattle_00062210(int*, int);
#include "DllBattle/Unk_DllBattle_PokeParam.h"
//! DllBattle:0x0007399C sub_DllBattle_0007399C
extern "C" s32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *arg0) {
    s32 var_r0;

    if (arg0->m_1c[1] & 7) {
        return 1;
    }
    if (arg0->m_1c[2] & 7) {
        return 2;
    }
    if (arg0->m_1c[3] & 7) {
        return 3;
    }
    if (arg0->m_1c[4] & 7) {
        return 4;
    }
    var_r0 = arg0->m_1c[5] & 7;
    if (var_r0 != 0) {
        var_r0 = 5;
    }
    return var_r0;
}
//! DllBattle:0x0007F5FC sub_DllBattle_0007F5FC
#include "DllBattle/Unk_DllBattle_flow_00015180_A0.h"
extern "C" undefined4 sub_DllBattle_0007F5FC(int *param_1,undefined4 *param_2)
{
    uint uVar1;
    Unk_main_vtable_005DE89C *pUVar2;
    uint uVar3;
    int iVar4;
    int iVar5;
    int* a_18 = param_1;
    uVar1 = sub_DllBattle_00062210(a_18,*param_2);
    iVar5 = *param_1;
    if (10 <= uVar1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar4 = param_1[2];
    uVar1 = (uint)*(byte *)(iVar5 + uVar1 + 0x7ec);
    if (4 <= uVar1) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar4 = iVar4 + uVar1 * 0x1c + 4;
    uVar1 = _Z12Btl_Sub75B9CP17Unk_DllBattle_Ctxh(*param_1,uVar1);
    int iVar4_t32 ;
    iVar4_t32 = iVar4;
    uVar3 = (uint)*(byte *)(iVar4_t32 + 0x18);
    if (uVar1 < uVar3) {
        do {
            if (!(!((uint)*(byte *)(iVar4 + 0x18) > (uVar1 & 0xff)))) {
                int iVar4_t26 = iVar4;
                pUVar2 = *(Unk_main_vtable_005DE89C **)(iVar4_t26 + (uVar1 & 0xff) * 4);
            } else {
                pUVar2 = (Unk_main_vtable_005DE89C *)0x0;
            }
            iVar5 = sub_DllBattle_0007399C((Unk_DllBattle_PokeParam *)pUVar2);
            if (iVar5 != 0) {
                return 1;
            }
            uVar1 = uVar1 + 1;
        } while (uVar1 < uVar3);
    }
    return 0;
}

