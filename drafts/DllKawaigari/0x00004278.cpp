//! DllKawaigari:0x00004278 sub_DllKawaigari_00004278
#include "types.h"
#include "DllKawaigari/KgInfo.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_00006F18(...);
extern "C" int sub_DllKawaigari_0000B144(...);
//! DllKawaigari:0x00004278 sub_DllKawaigari_00004278
extern "C" int sub_DllKawaigari_00004278(int param_1,KgInfo *param_2,int *param_3,int *param_4)
{
    u32 iVar1;
    u32 iVar2;
    uint uVar3;
    iVar2 = 0;
    do {
        int param_1_t24 = param_1;
        u32 a_79 = iVar2;
        iVar1 = sub_DllKawaigari_00006F18(param_1_t24 + iVar2 * 0xe8,a_79);
        if (iVar1 != 0) {
            return -iVar2;
        }
        iVar2 = iVar2 + 1;
    } while ((s32)iVar2 < 2);
    KgInfo * arg1_0 = param_2;
    { u32 rc = sub_DllKawaigari_0000B144(arg1_0,param_3); iVar2 = rc; }
    if (iVar2 != 0) {
        return 2;
    }
    param_4[5] = 200;
    iVar2 = 0x9c7c;
    param_4[6] = 200;
    *param_4 = (int)(param_4 + 10);
    param_4[7] = 200;
    param_4[8] = 100;
    uVar3 = iVar2 + 4;
    param_4[9] = 100;
    *(undefined4 *)(iVar2 + (int)param_4) = 200;
    *(undefined4 *)(uVar3 + (int)param_4) = 200;
    param_4[0x2721] = 200;
    param_4[0x271a] = (int)(param_4 + 0x2724);
    param_4[0x271b] = (int)(param_4 + 0x4e34);
    param_4[0x2722] = 100;
    *(undefined4 *)((uVar3 | 0xc) + (int)param_4) = 100;
    iVar2 = 0x277a0;
    param_4[0x9c54] = 200;
    param_4[0x9c55] = (int)(param_4 + 0x9c58);
    *(undefined4 *)(iVar2 + (int)param_4) = 200;
    param_4[0x9de9] = (int)(param_4 + 0x9deb);
    param_4[0x9e4f] = 200;
    param_4[0x9e50] = (int)(param_4 + 0x9e52);
    param_4[0x9eb6] = 200;
    param_4[0x9eb7] = (int)(param_4 + 0x9eb9);
    param_4[0xdb85] = 0;
    param_4[0xdba4] = 0;
    return 0;
}

