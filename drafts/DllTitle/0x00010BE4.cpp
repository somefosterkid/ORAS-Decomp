//@flags: O2
//! DllTitle:0x00010BE4 sub_DllTitle_00010BE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllTitle_00010B34(int *, int);
static __forceinline bool Ask1(int iVar3) {
    if (iVar3 == 0) {
        return true;
    }
    return false;
}

//! DllTitle:0x00010BE4 sub_DllTitle_00010BE4
static __forceinline void Piece1(uint *pp, undefined4 param_4, uint key, uint packed_in) { if ( pp != ( uint * ) 0x0 ) { pp [ 2 ] = param_4 ; pp [ 0 ] = key ; pp [ 1 ] = packed_in ; } }
static __forceinline int * Step1(int *piVar1, int *piVar2, int &iVar3, int iVar4, int * &piVar5, const uint &key) {
    while (piVar2 != (int *)iVar4) {
        piVar5 = piVar2;
        piVar1 = piVar2;
        if ((uint)piVar2[4] < key) {
            piVar1 = piVar2 + 1;
        } else {
            iVar3 = (int)piVar2;
        }
        piVar2 = (int *)*piVar1;
    }
    return piVar1;
}
extern "C" bool sub_DllTitle_00010BE4(undefined4 param_4, uint param_2, uint param_3, uint param_1) {
    int *result_it;
    u8 result_ok;
    const uint *pkey = &param_2;
    int *piVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    int *piVar5;
    iVar4 = param_1 + 8;
    uint packed = param_1 & 0xffffff00 | param_3;
    result_it = 0;
    result_ok = 0;
    int **pit = &result_it;
    u8 *pok = &result_ok;
    uint key = *pkey;
    iVar3 = iVar4;
    {
        uint sb0 = param_1 + 0x4;
        piVar5 = (int *)iVar4;
        piVar2 = (int *)*(int *)(sb0 + 0x0);
        piVar1 = (int *)(sb0 + 0x0);
        piVar1 = Step1(piVar1, piVar2, iVar3, iVar4, piVar5, key);
        
        
        if ((iVar3 == iVar4) || (key < *(uint *)(iVar3 + 0x10))) {
            s32 kept = 0x1c;
            iVar3 = (**(code **)**(undefined4 **)(sb0 + 0x24))(*(undefined4 **)(sb0 + 0x24),kept);
            if (iVar3 == 0) {
                (**(code **)(**(int **)(sb0 + 0x24) + 8))(*(int **)(sb0 + 0x24),((int *)"..."),0x1c);
            } else {
                uint *pp = (uint *)(iVar3 + 0x10);
                uint arg2_3 = packed;
                Piece1(pp, param_4, key, arg2_3);
                *(int **)(iVar3 + 8) = piVar5;
            }
            if (Ask1(iVar3)) {
                iVar3 = sb0 + 4;
            } else {
                *piVar1 = iVar3;
                int * arg1_0 = (int *)(sb0 + 0x0);
                sub_DllTitle_00010B34(arg1_0,iVar3);
            }
            *pok = 1;
            *pit = (int *)iVar3;
        } else {
            *pok = 0;
            *pit = (int *)iVar3;
        }
    }
    return iVar3 != (int)(param_1 + 8);
}
