//! DllField:0x00008ABC sub_DllField_00008ABC
#include "types.h"
#include "DllField/FieldSmall2.h"
extern "C" FieldNode0 * sub_DllField_000E5E48(const void *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllField_000001F8(...);
extern "C" int sub_DllField_000002E0(...);
extern "C" int sub_DllField_00000330(int, int, int);
extern "C" int sub_DllField_00000520(undefined4 *, int, int);
extern "C" int sub_DllField_00000550(void);
extern "C" int sub_DllField_00000568(int, int, int, int);
extern "C" int sub_DllField_00000570(int);
extern "C" int sub_DllField_00000578(int, undefined4 *);
extern "C" int sub_DllField_00000580(...);
extern "C" undefined4 sub_DllField_00026EE0(...);
extern "C" bool sub_DllField_000934C8(...);
extern "C" void sub_DllField_000934F4(int *, int);
extern undefined4 data_00106C0C;
//! DllField:0x00008ABC sub_DllField_00008ABC
extern "C" undefined4 sub_DllField_00008ABC(int param_1,int param_2)
{
    int param_1_c = param_1;
    bool bVar2;
    int *piVar3;
    char cVar1;
    undefined4 *puVar4;
    int iVar5;
    int iVar6;
    short *psVar7;
    undefined4 uVar8;
    switch (*(undefined4 *)(param_1_c + 0x18)) {
    case 0:
        sub_DllField_00000568(1,0,2, 0);
        *(undefined4 *)(param_1_c + 0x18) = 1;
        break;
    case 1:
        iVar5 = sub_DllField_00000550();
        if (iVar5 != 0) {
            int param_2_t13 ;
            param_2_t13 = param_2;
            piVar3 = *(int **)(*(int *)(param_2_t13 + 0x48) + 0x160);
            iVar5 = 0;
            if (*((char *)piVar3 + 9) == '\0') {
                puVar4 = (undefined4 *)sub_DllField_000001F8(0x70,piVar3[3]);
                if (puVar4 != (undefined4 *)0x0) {
                    iVar5 = piVar3[1];
                    puVar4[1] = 0;
                    *(undefined1 *)(puVar4 + 2) = 0;
                    puVar4[3] = 0;
                    puVar4[4] = 0;
                    puVar4[5] = 0;
                    puVar4[7] = iVar5;
                    uVar8 = (undefined4)&data_00106C0C;
                    puVar4[6] = 0;
                    *(undefined1 *)(puVar4 + 8) = 0;
                    *puVar4 = uVar8;
                    const s32 &k = 0;
                    sub_DllField_00000520(puVar4 + 0x11,0x1a, k);
                }
                iVar5 = sub_DllField_00000570(*piVar3);
                *(undefined1 *)(iVar5 + 0x20) = 1;
                *(undefined1 *)(piVar3 + 5) = 1;
                if (*(int *)(piVar3[1] + 0x174) != 0) {
                    sub_DllField_000934F4(piVar3,iVar5);
                }
                iVar5 = sub_DllField_00000578(*piVar3,puVar4);
            }
            *(int *)(param_1_c + 0x24) = iVar5;
            int param_1_c_c = param_1_c;
            if (iVar5 != 0) {
                int param_2_t10 = param_2;
                *(int *)(iVar5 + 0x60) = param_2_t10;
                *(undefined4 *)(param_1_c_c + 0x18) = 2;
            } else {
                sub_DllField_00000330(0, 0, 0);
                *(undefined4 *)(param_1_c_c + 0x18) = 5;
            }
        }
        break;
    case 2:
        bVar2 = sub_DllField_000934C8(sub_DllField_000E5E48((u8 *)(*(int *)(param_2 + 0x48))));
        if (!bVar2) {
            return 0;
        }
        uVar8 = 3;
        goto code_r0x00008cb8;
    case 3:
        iVar5 = *(int *)(param_1_c + 0x24);
        if (*(int *)(iVar5 + 0x24) != 0) {
            return 0;
        }
        if ((*(uint *)(iVar5 + 0x28) & 1) != 0) {
            return 0;
        }
        cVar1 = *(char *)(iVar5 + 0x30);
        if (cVar1 != '\0') {
            uVar8 = *(undefined4 *)(iVar5 + 0x3c);
            iVar6 = *(int *)(param_2 + 100);
            *(undefined4 *)(iVar6 + 0xab8) = *(undefined4 *)(iVar5 + 0x38);
            *(undefined4 *)(iVar6 + 0xabc) = uVar8;
            *(undefined4 *)(iVar6 + 0xab0) = *(undefined4 *)(*(int *)(param_1_c + 0x24) + 0x40);
            sub_DllField_000002E0(iVar6 + 0xac0,*(int *)(param_1_c + 0x24) + 0x44);
        }
        if (*(int *)(param_1_c + 0x20) != 0) {
            psVar7 = (short *)sub_DllField_00000580 (*(int *)(param_1_c + 0x20),*(uint *)(param_1_c + 0x1c) & 0xffff);
            *psVar7 = (short)cVar1;
        }
        sub_DllField_00026EE0(sub_DllField_000E5E48((u8 *)(*(int *)(param_2 + 0x48))));
        uVar8 = 4;
code_r0x00008cb8:
        *(undefined4 *)(param_1_c + 0x18) = uVar8;
        break;
    case 4:
        bVar2 = sub_DllField_000934C8(sub_DllField_000E5E48((u8 *)(*(int *)(param_2 + 0x48))));
        if (bVar2) {
            *(undefined4 *)(param_1_c + 0x18) = 5;
        }
        break;
    case 5:
        return 1;
    default:
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}

