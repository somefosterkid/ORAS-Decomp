//@flags: fpreg
//! DllField:0x000C5664 sub_DllField_000C5664
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(...);
extern "C" int sub_DllField_000005B0(...);
extern "C" int sub_DllField_00000600(...);
extern "C" int sub_DllField_000007E8(...);
extern "C" int sub_DllField_00000878(...);
extern "C" int * sub_DllField_00003A98(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" int sub_DllField_00003D60(...);
extern "C" int sub_DllField_00003D68(...);
extern "C" int sub_DllField_00005248(...);
extern "C" int sub_DllField_0006F780(...);
extern "C" int sub_DllField_00070460(...);
extern "C" uint sub_DllField_00070880(...);
extern "C" int sub_DllField_000B7F68(...);
extern int data_000C58D4;
//! DllField:0x000C5664 sub_DllField_000C5664
#include "DllField/Unk_DllField_flow_0006ECF8_A0.h"
#include "DllField/Unk_DllField_flow_0007081C_A0.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" undefined4 sub_DllField_000C5664(byte *param_1)
{
    int iVar2;
    int iVar8;
    int iVar9;
    int *piVar5;
    undefined4 *puVar6;
    undefined1 auStack_30 [20];
    int iVar1 = sub_DllField_00005248(*(undefined4 *)(param_1 + 0x20),0);
    
    if ((iVar1 != 0) && (iVar2 = sub_DllField_0006F780(param_1 + 0x38,*(undefined4 *)(param_1 + 0x58)), iVar2 != 0)) {
        return 7;
    }
    undefined4 uVar7 = *(undefined4 *)(param_1 + 0x58);
    u8 *p38 = param_1 + 0x38;
    (**(code **)**(undefined4 **)(param_1 + 0x44))(auStack_30, *(undefined4 **)(param_1 + 0x44));
        int iVar3 = sub_DllField_00000878(uVar7,auStack_30);
    u8* a_72 = p38;
    iVar2 = (((iVar3 == 0) || (iVar8 = sub_DllField_000005B0(iVar3), iVar8 == 0)) || (iVar9 = sub_DllField_000B7F68(a_72,uVar7), iVar9 < 0)) ? -1 : iVar9;
    if (iVar1 != 0) {
        if (iVar2 < 0) {
            _Z17f_DllField_000708C4PvS_(param_1,param_1 + 0x20);
            puVar6 = *(undefined4 **)(param_1 + 0x28);
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            puVar6[3] = 0;
            puVar6[4] = 0;
            puVar6[5] = 0;
            puVar6[6] = 0;
            puVar6[7] = 0;
            puVar6[8] = 0;
            puVar6[9] = 0;
            puVar6[10] = 0;
            puVar6[0xb] = 0;
            puVar6[0xc] = 0;
            puVar6[0xd] = 0;
            puVar6[1] = *(undefined4 *)(param_1 + 0x2c);
            puVar6[2] = *(undefined4 *)(param_1 + 0x60);
            puVar6[3] = *(undefined4 *)(param_1 + 100);
            *(undefined1 *)(puVar6 + 4) = 3;
            puVar6[10] = 0xbf;
            *puVar6 = *(undefined4 *)(param_1 + 0x54);
            *(undefined1 *)(puVar6 + 0xb) = 0;
            *(undefined1 *)((int)puVar6 + 0x2d) = 0;
            piVar5 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c), 0);
            *(int **)(param_1 + 0x20) = piVar5;
            (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(param_1 + 0x1c));
            return 4;
        }
        iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0xc))(*(int **)(param_1 + 0x44));
        if (iVar3 == iVar2) {
            return 5;
        }
    }
    uint uVar4 = sub_DllField_00070880(param_1);
    if (uVar4 == 0) {
        puVar6 = *(undefined4 **)(param_1 + 0x28);
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        *puVar6 = *(undefined4 *)(param_1 + 0x2c);
        puVar6[1] = *(undefined4 *)(param_1 + 0x60);
        puVar6[2] = *(undefined4 *)(param_1 + 100);
        puVar6[3] = 0xb6;
        piVar5 = (int *)sub_DllField_00003A98(*(undefined4 *)(param_1 + 0x1c), puVar6, 0xB6);
        int * piVar5_in = piVar5;
        *(int **)(param_1 + 0x20) = piVar5_in;
        (**(code **)(*piVar5_in + 8))(piVar5_in,*(undefined4 *)(param_1 + 0x1c));
        uVar7 = 3;
    } else {
        if (iVar1 != 0) {
            iVar2 = sub_DllField_000007E8(uVar4);
            if (iVar2 == 0) {
                return 7;
            }
            sub_DllField_00003D60(iVar2);
            iVar2 = sub_DllField_00003D68();
            if (iVar2 != 0) {
                return 7;
            }
            if ((param_1[0x30] != 0) && (iVar2 = sub_DllField_00000600(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24)), iVar2 == 0)) {
                return 7;
            }
        }
        iVar2 = sub_DllField_00070460(param_1,0x15F90);
        if (iVar2 != 0 && iVar1 != 0) {
            _Z17f_DllField_000708C4PvS_(param_1,param_1 + 0x20);
            puVar6 = *(undefined4 **)(param_1 + 0x28);
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            puVar6[3] = 0;
            puVar6[4] = 0;
            puVar6[5] = 0;
            puVar6[6] = 0;
            puVar6[7] = 0;
            puVar6[8] = 0;
            puVar6[9] = 0;
            puVar6[10] = 0;
            puVar6[0xb] = 0;
            puVar6[0xc] = 0;
            puVar6[0xd] = 0;
            puVar6[1] = *(undefined4 *)(param_1 + 0x2c);
            puVar6[2] = *(undefined4 *)(param_1 + 0x60);
            puVar6[3] = *(undefined4 *)(param_1 + 100);
            *(undefined1 *)(puVar6 + 4) = 3;
            puVar6[10] = 0xbf;
            *puVar6 = *(undefined4 *)(param_1 + 0x54);
            *(undefined1 *)(puVar6 + 0xb) = 0;
            *(undefined1 *)((int)puVar6 + 0x2d) = 0;
            piVar5 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c), 0);
            *(int **)(param_1 + 0x20) = piVar5;
            (**(code **)(*piVar5 + 8))(piVar5,*(undefined4 *)(param_1 + 0x1c));
            return 4;
        }
        uVar7 = 2;
    }
    return uVar7;
}
