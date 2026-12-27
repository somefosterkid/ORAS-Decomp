//@flags: fpreg
//! 0x00439DB4 sub_main_00439DB4
#include "types.h"
#include "Unk_main_vtable_005E024C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" Unk_main_vtable_005E024C * sub_main_00139C3C(...);
extern "C" int sub_main_001467B0(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_001694E0(...);
extern int data_00439D60;
//! 0x00439DB4 sub_main_00439DB4
extern "C" void sub_main_00439DB4(u8 *param_1,u8 *param_2)
{
    undefined4* puVar3;
    int* piVar2;
    Unk_main_vtable_005E024C* pUVar4;
    Unk_main_vtable_005E024C*pUVar4_c2;
    s32 iVar5;
    Unk_main_vtable_005E024C*pUVar4_c;
    bool bVar1;
    undefined4 auStack_34[3];
    if (*(char *)(param_2 + 0x10) != '\x04') {
        s64 h5 = *(s64 *)((u8 *)(param_2) + 0x38);
        auStack_34[2] = *(undefined4 *)(param_2 + 0x40);
        *(s64 *)((u8 *)(auStack_34) + 0x0) = h5;
        if ((bVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(auStack_34))) {
            bVar1 = *(int *)(param_1 + 0x33c) != 0;
            piVar2 = (int *)0x0;
            if (bVar1) {
                piVar2 = *(int **)(param_1 + 0x20);
            }
            if (bVar1 && piVar2 != (int *)0x0) {
                iVar5 = *piVar2;
                if ((0x57 <= (u32)((s16)((piVar2[1] - (u16)iVar5) + 0x2bU))) && (piVar2[1] != iVar5)) {
                    do {
                        undefined4 held1 = *(undefined4 *)(iVar5 + 4);
                        (**(code **)**(undefined4 **)(param_1 + 0x33c)) (*(undefined4 **)(param_1 + 0x33c),iVar5,held1, (int)*(char *)(iVar5 + 0x28),1);
                        iVar5 = iVar5 + 0x2c;
                    } while (*(int *)(*(int *)(param_1 + 0x20) + 4) != iVar5);
                }
            }
        } else {
            puVar3 = auStack_34;
            sub_main_001467B0();
            pUVar4 = (Unk_main_vtable_005E024C *)sub_main_00139C3C(param_1);
            sub_main_001694E0(pUVar4,puVar3);
        }
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
        undefined4 *puVar6 = (undefined4 *)piVar2[1];
        undefined4 * h0 = (undefined4 *)*piVar2;
        undefined4 *puVar7 = h0;
        puVar3 = puVar7;
        if (puVar7 != puVar6) {
            int* p_data_00439D6068 = &data_00439D60;
            int* p_data_00439D6082 = &(*p_data_00439D6068);
            do {
                undefined4 * puVar3_t79 = puVar3;
                undefined4 * puVar3_t39 = puVar3_t79;
                (**(code **)*puVar3_t39)(puVar3_t39);
                puVar3 = puVar3 + 0xb;
            } while (puVar3 != puVar6);
            ulonglong h4 = (ulonglong)((longlong)(*p_data_00439D6082) * (longlong)((int)puVar6 - (int)puVar7));
            int h1 = piVar2[1];
            iVar5 = (int)(h4 >> 0x20);
            piVar2[1] = h1 + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * -0x2c;
        }
        puVar7 = (undefined4 *)*piVar2;
        *piVar2 = 0;
        int * piVar2_t24 = piVar2;
        puVar6 = (undefined4 *)piVar2_t24[1];
        piVar2[1] = 0;
        piVar2[2] = 0;
        for (puVar3 = puVar7; puVar6 != puVar3; puVar3 = puVar3 + 0xb) {
            undefined4 * puVar3_t96 = puVar3;
            (**(code **)*puVar3_t96)(puVar3_t96);
        }
        sub_main_00160F18(puVar7);
    }
    undefined1 const &c0 = 0;
    *(undefined1 *)(param_1 + 9) = c0;
    u8 * h3 = param_1 + 0x38c;
    *(undefined4 *)(param_1 + 0x380) = 0;
    *(undefined1 *)(h3) = 1;
    return;
}

