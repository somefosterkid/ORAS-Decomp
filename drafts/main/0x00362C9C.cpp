//@flags: fpregO2
//! 0x00362C9C sub_main_00362C9C
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "main/Unk_sub_004C9138_Arg0.h"
#include "nw_gfx_SceneObject.h"
extern int data_006173C0;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004C9138(void* set, Unk_main_vtable_005DE89C *);
extern "C" void sub_main_00362C9C(u8 *param_1,int param_2,Unk_main_vtable_005DE89C *param_3, int param_4)
{
    
    int *piVar2;
    int *piVar3;
    int xo_r0 = sub_main_004C9138(*(Unk_sub_004C9138_Arg0 **)(*(int *)(param_1 + 0x1c) + param_2 * 8),param_3);
    { int sb0 = xo_r0 + 0x14; piVar2 = *(int **)(sb0 + 0x0);
    do {
        if (piVar2 == (int *)(sb0 + 0x0)) {
            return;
        }
        piVar3 = piVar2 + -1;
        {
            int * rc = nw::ut::CheckedCastOrNull(piVar3, &data_006173C0);
            piVar3 = rc;
        }
        *(byte *)((int)piVar3 + 0xb7) = *(byte *)((int)piVar3 + 0xb7) & 0xfe | param_4;
        piVar2 = (int *)*piVar2;
    } while (true); }
}

