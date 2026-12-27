//! 0x001EFE74 sub_main_001EFE74
#include "types.h"
#include "Unk_Rec8_00128E4C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011CA10(...);
extern "C" int sub_main_0011CA2C(...);
extern "C" int sub_main_0036F060(...);
#include "RemovedCall.h"
extern "C" s32 sub_main_00128E4C(...);
extern "C" void sub_main_001EFE74(bool param_1,undefined4 param_2,u8 *param_3,undefined4 param_4, uint *param_5,uint *param_6) {
    param_1 = param_1;
    u16 uVar1;
    int iVar2;
    param_3 = param_3;
    undefined1 twinVec[240];
    u8 * h0 = param_3 + 0xf0;
    ushort auStack_38 [8];
    Unk_Rec8_00128E4C rec_28;
    undefined4 h1 = param_1;
    s16 h2 = (u16)h1;
    sub_main_0011CA2C(twinVec,h2,0xb9,1);
    int h6 = sub_main_0011CA10(twinVec,h0);
    iVar2 = h6;
    if (!iVar2 || sub_main_00128E4C(twinVec,h0,rec_28.m_0) != 0) {
    } else {
        sub_removed(0, 0, 0);
    }
    iVar2 = 0;
    do {
        uVar1 = rec_28.m_4[iVar2];
        undefined4 h8 = h1;
        sub_main_0011CA2C((twinVec + 120),h8,0xb8,1);
        int iVar3 = sub_main_0011CA10((twinVec + 120),uVar1);
        int h7 = iVar3;
        if (!(h7 != 0 && sub_main_00128E4C((twinVec + 120),uVar1,auStack_38) != 0)) {
            s32 h3;
            h3 = 0;
            sub_removed((u8)0, h3, 0);
        }
        sub_main_0036F060((twinVec + 120));
        uint h5 = (uint)auStack_38[0];
        if (iVar2 == 0) {
            iVar2 = 1;
            *param_5 = h5;
        } else {
            iVar2 = iVar2 + 1;
            *param_6 = (uint)auStack_38[0];
            if (2 <= iVar2) {
                sub_main_0036F060(twinVec);
                return;
            }
        }
    } while (true);
}

