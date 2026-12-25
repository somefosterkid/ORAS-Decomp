//@flags: O2
//! DllGameClearSave:0x0000085C sub_DllGameClearSave_0000085C
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGameClearSave_00000270(int, int);
extern "C" int sub_DllGameClearSave_00000278(int, int, Unk_main_vtable_005DF560 *);
extern "C" int sub_DllGameClearSave_00000280(int, int);
extern "C" int sub_DllGameClearSave_00000288(int, int, int);
extern "C" int sub_DllGameClearSave_00000290(int, int);
static __forceinline void Piece1(int param_3, u8 *param_1) { switch ( param_3 ) { case 2 : sub_DllGameClearSave_00000288 ( * ( undefined4 * ) ( param_1 + 0x5c ) , 2 , 0x3c ) ; sub_DllGameClearSave_00000290 ( * ( undefined4 * ) ( param_1 + 0x74 ) , 0 ) ; break ; case 1 : sub_DllGameClearSave_00000288 ( * ( undefined4 * ) ( param_1 + 0x5c ) , 1 , 0 ) ; sub_DllGameClearSave_00000290 ( * ( undefined4 * ) ( param_1 + 0x74 ) , 0 ) ; break ; case 0 : sub_DllGameClearSave_00000288 ( * ( undefined4 * ) ( param_1 + 0x5c ) , 0 , 0 ) ; sub_DllGameClearSave_00000290 ( * ( undefined4 * ) ( param_1 + 0x74 ) , 1 ) ; break ; } }
extern "C" void sub_DllGameClearSave_0000085C(u8 *param_1,Unk_main_vtable_005DF560 *param_2,int param_3)
{
    undefined4 uVar1;
    *(char *)(param_1 + 0x78) = (char)param_3;
    uVar1 = sub_DllGameClearSave_00000270(*(undefined4 *)(param_1 + 0x5c),1);
    sub_DllGameClearSave_00000278(*(undefined4 *)(param_1 + 0x5c),uVar1,param_2);
    sub_DllGameClearSave_00000280(*(undefined4 *)(param_1 + 0x5c),uVar1);
    Piece1(param_3, param_1);
    *(undefined1 *)(param_1 + 0x79) = 0;
    return;
}

