//! 0x0054E7F8 sub_main_0054E7F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010018C(...);
extern "C" int sub_main_0012BB30(...);
extern "C" undefined4 sub_main_003A8064(...);
extern "C" void sub_main_003A7FD0();
extern u8 data_003A7FD0[];
extern u8 data_005DE47C[];
extern u8 data_005DE47C[];
extern u8 data_006173F0[];
static __forceinline void Step1(uint uVar4, undefined4 *param_1_in) {
    for (uVar4 = 0; uVar4 < (uint)param_1_in[1]; uVar4 = uVar4 + 1) {
                (*(code *)param_1_in[9])(param_1_in[7] + uVar4 * 0x10,param_1_in[0xe]);
            }
}
static __forceinline void Piece1(undefined4 *param_1) { param_1 [ 2 ] = 0 ; param_1 [ 3 ] = 0 ; }
extern "C" undefined4 * sub_main_0054E7F8(undefined4 *param_1,int *param_2,undefined4 param_3,code *param_4,int param_5, int param_6,int param_7,int param_8,undefined4 param_9)
{
    int param_7_c = param_7;
    undefined4 uVar1;
    int iVar2;
    int iVar3;
    uint uVar4;
    *param_1 = ((int)data_005DE47C);
    param_1[1] = param_3;
    Piece1(param_1);
    param_1[4] = 2;
    param_1[7] = 0;
    param_1[0xb] = param_6;
    iVar2 = ((int)data_006173F0);
    param_1[8] = 0;
    param_1[0xc] = param_7_c;
    param_1[0xd] = param_8;
    param_1[0xe] = param_9;
    ((code * *)param_1)[9] = param_4;
    param_1[10] = param_5;
    undefined4 * param_1_in = param_1;
    if (param_1_in[1] == 0) {
        do {
            do {
            } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
            (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
        } while (true);
    }
    if (param_4 == (code *)0x0) {
        do {
            do {
            } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
            (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
        } while (true);
    }
    if (param_5 == 0) {
        do {
            do {
            } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
            (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
        } while (true);
    }
    if (param_6 == 0) {
        do {
            do {
            } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
            (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
        } while (true);
    } else {
        switch (param_7_c) {
        case 0:
            do {
                do {
                } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
                (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
            } while (true);
            break;
        }
        if (param_8 != 0) {
            (*param_4)(param_1_in + 3,param_9);
            (*(code *)param_1_in[0xb])(param_1_in + 3,param_1_in[0xe]);
            ((undefined4 * *)param_1_in)[5] = param_1_in + 3;
            ((undefined4 * *)param_1_in)[6] = param_1_in + 3;
            iVar3 = param_1_in[1];
            s32 blk = iVar3 << 4;
            iVar2 = sub_main_0012BB30(param_2,blk,((undefined4) ((**(code **)(*param_2 + 0x1c))(param_2))),1);
            if (iVar2 == 0) {
            } else {
                uVar1 = sub_main_0010018C(iVar2,((int)data_003A7FD0),0x10,iVar3);
            }
            param_1_in[7] = 0;
            Step1(uVar4, param_1_in);
            const int &k8 = 8;
            uVar1 = (**(code **)(*param_2 + 0x1c))(param_2);
            {
                s32 arg1_3 = 1;
                iVar2 = sub_main_0012BB30(param_2, k8, uVar1, arg1_3);
            }
            uVar1 = (iVar2 != 0) ? sub_main_003A8064(iVar2,param_2,param_1_in[1]) : 0;
            param_1_in[8] = uVar1;
            return param_1_in;
        } else {
            do {
                do {
                } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
                (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
            } while (true);
            do {
                do {
                } while (*(code **)(iVar2 + 0x6c) == (code *)0x0);
                (**(code **)(iVar2 + 0x6c))(((int)data_003A7FD0));
            } while (true);
        }
    }
}

