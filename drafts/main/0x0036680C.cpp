//@flags: fpregO2
//! 0x0036680C sub_main_0036680C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" int _ZN28Unk_DllPssMessageWindow_PairC1Ev(...);
extern "C" int sub_main_0017727C(...);
extern "C" int sub_main_004AA8DC(...);
extern u8 data_005814C8[];
extern u8 data_00581810[];
extern "C" undefined1 * sub_00126174(undefined1 *p);
extern "C" undefined1 * sub_main_0036680C(int param_1)
{
    undefined4 *puVar4;
    uint uVar2;
    uint uVar2_c;
    int iVar3;
    int iVar5;
    int iVar6;
    undefined1 auStack_18 [12];
    _ZN28Unk_DllPssMessageWindow_PairC1Ev(auStack_18);
    uVar2 = _Z12sub_0014E380v();
    uVar2_c = uVar2;
    sub_main_0017727C(*(byte **)(uVar2_c + 0x1c),auStack_18);
    iVar6 = 0;
    iVar3 = sub_main_004AA8DC(auStack_18);
    switch (iVar3) {
    case 2:
        iVar6 = 1;
        break;
    case 3:
        iVar6 = 2;
        break;
    case 4:
        iVar6 = 3;
        break;
    case 5:
        iVar6 = 4;
        break;
    case 6:
        iVar6 = 5;
        break;
    case 0:
        iVar6 = 6;
        break;
    }
    iVar3 = 0;
    iVar5 = 0x1e;
    puVar4 = (undefined4 *)(data_005814C8 + iVar6 * 4);
    do {
        iVar5 = iVar5 + -1;
        *(undefined4 *)(param_1 + ((int) (iVar3 * 4)) + 0x648) = *puVar4;
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 7;
    } while (iVar5 != 0);
    iVar3 = 0;
    iVar5 = 0x1e;
    puVar4 = (undefined4 *)(data_00581810 + iVar6 * 4);
    do {
        iVar6 = iVar3 * 4;
        iVar5 = iVar5 + -1;
        { undefined4 *at_1 = (undefined4 *)(param_1 + iVar6 + 0x6c0); *at_1 = *puVar4; }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 7;
    } while (iVar5 != 0);
    return sub_00126174(auStack_18);
}

