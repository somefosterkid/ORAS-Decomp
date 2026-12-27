//! DllKawaigari:0x00003C54 sub_DllKawaigari_00003C54
// twin of DllKawaigari:0x00011AC0 sub_DllKawaigari_00011AC0 (tools/g6/twinxfer.py, distance 0)
// twin of DllKawaigari:0x00003C54 sub_DllKawaigari_00003C54 (tools/g6/twinxfer.py, distance 0)
// twin of DllKawaigari:0x00011AC0 sub_DllKawaigari_00003C54 (tools/g6/twinxfer.py, distance 0)
// twin of DllKawaigari:0x00003C54 sub_DllKawaigari_00003C54 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline int * Value1(u8 *param_1_c84_1) { int *r = ( int * ) ( param_1_c84_1 + 0x520 ); return r; }
static __forceinline int Step1(int *at_9, int iVar3, u8 *param_1_c84) {
    {
        iVar3 = (*(char *)(param_1_c84 + 0x4f3) < '\0') ? *(int *)(param_1_c84 + 0x514) : (*(int *)(param_1_c84 + 0x514) + *(int *)(param_1_c84 + 0x518)) / 2;
        {
            at_9 = Value1(param_1_c84);
            *at_9 = iVar3;
        }
        *(undefined4 *)(param_1_c84 + 0x554) = *(undefined4 *)(param_1_c84 + 0x524);
        *(int *)(param_1_c84 + 0x558) = iVar3 + 4;
    }
    return iVar3;
}
extern "C" undefined4 sub_DllKawaigari_00003C54(u8 *param_1,u8 *param_2) {
    u8 *param_1_c84_in;
    s32 v5e4;
    s32 v5cc;
    int *at_9;
    s32 v5b0;
    int cVar2_t10;
    int iVar3;
    char cVar2;
    char cVar1;
    u8 *param_2_c;
    u8*param_2_c2;
    u8 *param_2_t31;
    u8*param_1_c84;
    u8*param_2_c81;
    int *at_7;
    param_2_c81 = param_2;
    param_2_t31 = param_2_c81;
    param_2_c2 = param_2_t31;
    param_2_c = param_2_c2;
    param_1_c84 = param_1;
    cVar1 = *(char *)(param_2_c + 0x4f4);
    cVar2 = *(char *)(param_1_c84 + 0x4f4);
    if (0 <= cVar2 && 0 <= cVar1) {
        iVar3 = *(int *)(param_1 + 0x5ac) - *(int *)(param_2_c + 0x5ac);
        if (iVar3 < 0) {
            iVar3 = -iVar3;
        }
        if (3 <= iVar3) {
            cVar2 = -1;
            cVar2_t10 = cVar2;
            cVar1 = cVar2_t10;
        }
    }
    if (0xc < *(int *)(param_1 + 0x5ac)) {
        cVar2 = -1;
    }
    if (0xc < *(int *)(param_2_c + 0x5ac)) {
        cVar1 = -1;
    }
    if (cVar2 < '\0') {
        goto bf_late42;
    }
    {
        v5b0 = *(s32 *)(param_1_c84 + 0x5b0);
        v5cc = *(s32 *)(param_1_c84 + 0x5cc);
        v5e4 = *(s32 *)(param_1_c84 + 0x5e4);
        param_1_c84_in = param_1_c84;
        {
            s32 *at_0 = (s32 *)(param_1_c84_in + 0x520);
            *at_0 = v5b0;
        }
        *(s32 *)(param_1_c84 + 0x554) = v5cc;
        *(s32 *)(param_1_c84 + 0x558) = v5e4;
    }
bf_back42:
    ;
    if (cVar1 >= '\0') {
        {
            *(undefined4 *)(param_2_c + 0x520) = *(undefined4 *)(param_2_c + 0x5b0);
            *(undefined4 *)(param_2_c + 0x554) = *(undefined4 *)(param_2_c + 0x5cc);
            *(undefined4 *)(param_2_c + 0x558) = *(undefined4 *)(param_2_c + 0x5e4);
        }
bf_back52:
        ;
        return 0;
bf_late42:
        ;
        iVar3 = Step1(at_9, iVar3, param_1_c84);
        goto bf_back42;
    }
    {
        if (!(*(char *)(param_2_c + 0x4f3) < '\0')) {
            iVar3 = (*(int *)(param_2_c + 0x514) + *(int *)(param_2_c + 0x518)) / 2;
        } else {
            iVar3 = *(int *)(param_2_c + 0x514);
        }
        {
            at_7 = (int *)(param_2_c + 0x520);
            *at_7 = iVar3;
        }
        *(undefined4 *)(param_2_c + 0x554) = *(undefined4 *)(param_2_c + 0x524);
        *(int *)(param_2_c + 0x558) = iVar3 + 4;
    }
    goto bf_back52;
}