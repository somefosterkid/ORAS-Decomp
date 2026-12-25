//! DllField:0x00051F34 sub_DllField_00051F34
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(u32 size, void* heap);
extern "C" Unk_main_Heap *sub_DllField_00000278(int);
extern "C" int sub_DllField_00000290(undefined1 *, int, void *);
extern "C" int sub_DllField_000002B8(int *, int, undefined1 *);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_000006B8(undefined1 *);
extern "C" int sub_DllField_00001048(void);
extern "C" int *sub_DllField_00001220(int, int, void *);
extern "C" int sub_DllField_00001238(int, Unk_main_vtable_005DE3BC *, undefined1 *);
extern "C" int sub_DllField_00002970(int, int, Unk_main_vtable_005DE3BC *);
//! DllField:0x00051F34 sub_DllField_00051F34
extern "C" undefined4 sub_DllField_00051F34(undefined4 param_1,u8 *param_2)
{
    int iVar1;
    int iVar2;
    Unk_main_Heap *uVar3;
    Unk_main_Heap *uVar3_c;
    undefined4 *puVar4;
    int *piVar5;
    int iVar6;
    undefined4 uVar7;
    undefined4 uVar8;
    undefined4 uVar9;
    undefined1 auStack_40 [16];
    iVar6 = 0;
    iVar1 = *(int *)(param_2 + 0xc);
    iVar1 = iVar1 != 0;
    uVar8 = *(undefined4 *)(param_2 + 4);
    uVar9 = *(undefined4 *)(param_2 + 8);
    iVar2 = sub_DllField_00001048();
    uVar3 = sub_DllField_00000278(8);
    uVar3_c = uVar3;
    puVar4 = *(undefined4 **)(iVar2 + 0x1c);
    iVar2 = puVar4[0x25];
    undefined4 * puVar4_in = puVar4;
    uVar7 = *puVar4_in;
    if (iVar1 != 0) {
        if (puVar4[0x22] != 0) {
            iVar6 = *(int *)(puVar4[0x22] + 4);
            piVar5 = *(int **)(iVar2 + 8);
            if (iVar6 != 0) {
                iVar1 = sub_DllField_000001F8(0x28,uVar3_c);
                if (iVar1 == 0) {
                    piVar5 = (int *)0x0;
                } else {
                    piVar5 = (int *)sub_DllField_00001220(iVar1,iVar6,uVar3_c);
                }
            }
            goto LAB_00051f34;
        }
        sub_DllField_00000330(0, 0, 0);
    }
    piVar5 = *(int **)(iVar2 + 8);
LAB_00051f34:
    sub_DllField_00000290(auStack_40,0x80,uVar3_c);
    {
        Unk_main_vtable_005DE3BC auStack_30(0x80, uVar3_c);
        int* a_97 = piVar5;
        sub_DllField_000002B8(a_97,uVar8,auStack_40);
        sub_DllField_00001238(uVar7,&auStack_30,auStack_40);
        sub_DllField_00002970(*(undefined4 *)(iVar2 + 4),uVar9,&auStack_30);
        if (iVar6 != 0 && piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))(piVar5);
        }
    }
    sub_DllField_000006B8(auStack_40);
    return 0;
}

