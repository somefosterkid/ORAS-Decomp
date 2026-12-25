//! DllPokeList:0x00006B70 sub_DllPokeList_00006B70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(u8 *, int);
extern "C" undefined4 sub_DllPokeList_000001C4(u8 *);
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" int sub_DllPokeList_00000644(int, int, int, int);
extern "C" int sub_DllPokeList_0000064C(...);
#include "DllPokeList/PokeListLayoutView.h"
extern int data_DllPokeList_00011BA8[];
extern "C" PokeListPaneRow data_DllPokeList_000116E8;
extern "C" uint sub_DllPokeList_00006B70(u8 *param_1)
{
    undefined4 uVar3 = sub_DllPokeList_000001C4(param_1 + 0xc);
    undefined4 uVar4 = sub_DllPokeList_000001A4(param_1 + 0xc,0);
    int iVar5 = sub_DllPokeList_00000644(uVar3,uVar4,0x195, 1);
    if (iVar5 == 0xffff) {
        return 9;
    }
    u8 uVar7 = 0;
    do {
        if (data_DllPokeList_00011BA8[uVar7] == iVar5) {
            int iVar8 = *(int *)(param_1 + 4);
            u16 uVar6 = uVar7;
            if (8 <= uVar7) {
                sub_DllPokeList_00000264(0, 0, 0);
                uVar6 = 0;
            }
            byte bVar1 = *(byte *)(uVar6 + iVar8 + 0x43);
            uVar3 = sub_DllPokeList_000001A4(param_1 + 0xc,0);
            uVar4 = sub_DllPokeList_000001C4(param_1 + 0xc);
            undefined4 arg2_0 = uVar4;
            if ((iVar8 = sub_DllPokeList_0000064C (arg2_0,uVar3,(&data_DllPokeList_000116E8)[bVar1].m_0[1])) != 0) {
                return uVar7;
            }
        }
        uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < 8);
    return 9;
}

