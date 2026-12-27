//@flags: fpreg
//! DllField:0x000E8ABC sub_DllField_000E8ABC
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_Field36.h"
#include "Unk_Rec112_DllField_00003898.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_DllField_000F346C[];
extern "C" int sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" undefined4 * sub_DllField_00000B78(...);
extern "C" int sub_DllField_00000CA8(...);
extern "C" int sub_DllField_00000DE8(...);
extern "C" int sub_DllField_000013F8(...);
extern "C" int sub_DllField_00001A90(...);
extern "C" bool sub_DllField_00002D90(...);
extern "C" int sub_DllField_00003898(...);
extern "C" int sub_DllField_000038A0(...);
extern "C" uint sub_DllField_00005BC0(...);
extern "C" int sub_DllField_00005C90(...);
extern "C" undefined4 sub_DllField_0007F178(...);
extern "C" undefined4 * sub_DllField_0008F6EC(...);
extern "C" undefined4 * sub_DllField_00090314(...);
extern "C" undefined4 sub_DllField_000E8ABC(u8 *param_1,uint param_2,uint param_3,int param_4,undefined1 *param_5,uint param_6, undefined4 param_7,undefined4 param_8,undefined1 *param_9)
{
    int iVar1;
    uint uVar2;
    uint uVar3;
    undefined4 *puVar4;
    int iVar5;
    undefined4 uVar6;
    undefined4 uVar7;
    uint uVar8;
    sub_DllField_00000420(0, 0, 0);
    if (param_4 != -1) {
        Unk_F36Pair34 UStack_98;
        Unk_F36Pair34 UStack_108;
        u8 * h3 = param_1 + 0x34;
        Unk_Rec112_DllField_00003898 rec_178;
        iVar5 = *(int *)(*(int *)(h3) + 0x10c);
        sub_DllField_0008F6EC(&UStack_108,*(undefined4 *)(iVar5 + 0x7c),iVar5);
        iVar5 = *(int *)(*(int *)(param_1 + 0x34) + 0x10c);
        sub_DllField_0008F6EC(&UStack_98,*(undefined4 *)(iVar5 + 0x7c),iVar5);
        iVar5 = 0;
        sub_DllField_0007F178(&UStack_108,param_3,1);
        sub_DllField_00003898(*(undefined4 *)(param_1 + 0xc),*param_5,&UStack_108,rec_178.m_0);
        uVar8 = 0;
        if (IsIndexValid(0, (int)rec_178.m_4 * (int)rec_178.m_6)) {
            do {
                if (rec_178.m_8[uVar8] == -1) {
                    param_8 = 4;
                } else {
                    iVar1 = sub_DllField_00000DE8(rec_178.m_8[uVar8]);
                    uint h2 = uVar8;
                    if (((iVar1 == 0) && (iVar1 = sub_DllField_000038A0(rec_178.m_8[uVar8]), iVar1 == 0)) || (rec_178.m_8[uVar8] == -2)) {
                        param_8 = 4;
                        s16 h8 = (u16)rec_178.m_8[h2];
                        uVar2 = sub_DllField_00005BC0(h8, h2);
                        if ((uVar2 != 9) && ((rec_178.m_6C = uVar2 * 3, *(byte *)(uVar2 * 3 + data_DllField_000F346C) == param_6 || (uVar3 = (u16)sub_DllField_00002D90(param_6), uVar2 = param_6, uVar3 == *(byte *)(rec_178.m_6C + data_DllField_000F346C))))) {
                            param_3 = (u16)uVar2;
                            iVar5 = iVar5 + 1;
                        }
                        u8 * h9 = param_1;
                        u8 * h10 = param_1;
                        if (2 <= iVar5) {
                            Unk_F36Pair34 UStack_d0;
                            Unk_F36Pair34 UStack_60;
                            iVar5 = *(int *)(*(int *)(h10 + 0x34) + 0x10c);
                            sub_DllField_0008F6EC(&UStack_d0,*(undefined4 *)(iVar5 + 0x7c),iVar5);
                            u8 * h7 = h9;
                            s32 h1 = *(int *)(h7 + 0x34) + 0x10c;
                            iVar5 = *(int *)(h1);
                            undefined4 * h0 = (undefined4 *)(h7 + 0xc);
                            sub_DllField_00090314(&UStack_60,*(undefined4 *)(iVar5 + 0x7c),iVar5);
                            sub_DllField_00000CA8(*h0,param_3,&UStack_d0,3);
                            sub_DllField_000013F8(*h0);
                            sub_DllField_00001A90(&UStack_d0,&UStack_60);
                            s32 h6 = (iVar5 = sub_DllField_00005C90 (*h0,&UStack_60,param_3 & 0xff)) == 0;
                            if (h6) {
                                param_8 = 5;
                                *param_9 = (char)param_3;
                                undefined4 * h4 = (undefined4 *)sub_DllField_00000B78(param_3 & 0xff);
                                puVar4 = h4;
                                param_2 = param_2 & 0xfffffffd;
                                CopyBlockTo<u32, 3>((u32 *) &*(undefined4 *)(param_9 + 8), (const u32 *) &*puVar4);
                            }
                            break;
                        }
                    }
                }
                uVar8 = uVar8 + 1;
            } while (uVar8 <= (uint)((int)rec_178.m_4 * (int)rec_178.m_6) && (int)rec_178.m_4 * (int)rec_178.m_6 - uVar8 != 0);
        }
        if (param_2 == 0) {
            return param_8;
        }
    }
    return 4;
}

