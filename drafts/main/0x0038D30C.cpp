//@flags: fpregO2
//! 0x0038D30C sub_main_0038D30C
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0038C070(...);
extern "C" void sub_main_0038CFE0(...);
extern "C" void sub_main_0038D400(...);
//! 0x0038D30C sub_main_0038D30C
extern "C" void sub_main_0038D30C(Unk_main_vtable_005DECDC *param_1,undefined4 param_2,int *param_3, undefined4 param_4,undefined4 param_5,int param_6,undefined4 param_7)
{
    int *piVar2;
    s16 iVar3;
    int iStack_2c;
    int aiStack_28 [2];
    sub_main_0038C070(param_1,param_3,param_6,&iStack_2c,aiStack_28);
    piVar2 = param_3;
    if ((int *)param_3[0x25] != (int *)0x0) {
        piVar2 = (int *)param_3[0x25];
    }
    sub_main_0038D400(param_1,param_2,(int *)param_3[0x26],param_4,(int *)param_3[0x27],param_5, param_6,piVar2,param_7);
    sub_main_0038CFE0(param_1,param_3,param_6,iStack_2c,aiStack_28[0]);
    void** p_3047 = &param_1->m_30;
    **(undefined1 **)((int)(*p_3047) + param_6 * 0xc) = 3;
    iVar3 = 0;
    if (0 < *(short *)(param_1->unk_14 + 10)) {
        do {
            { int c17_0 = *(int *)(param_1->unk_14 + 0x10); *(undefined1 *)(*(int *)(c17_0 + ((u8) (iVar3 * 0x20))) + 0x18) = 1; }
            iVar3 = (int)(iVar3 + 1);
        } while (iVar3 < *(short *)(param_1->unk_14 + 10));
    }
    return;
}

