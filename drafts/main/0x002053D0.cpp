//! 0x002053D0 sub_main_002053D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z11Unk_WStrLenPKt(...);
extern "C" int _Z12sub_00184910j(...);
extern "C" short *sub_main_001001E0(int *, int, int);
extern "C" void sub_main_0030182C(void);
//! 0x002053D0 sub_main_002053D0
extern "C" void sub_main_002053D0(u8 *param_1,int param_2)
{
  u8* param_1_c87 = param_1;
  int iVar1;
  int param_2_c = param_2;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x60);
  if (iVar1 != 0) {
    if (iVar1 != 4) {
      if (!(*(code **)(iVar1 + -0xc) == (code *)0x0)) {
        (**(code **)(iVar1 + -0xc))();
      } else {
        sub_main_0030182C();
      }
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined1 *)(param_1 + 0x65) = 0;
  }
  if (param_2_c != 0) {
    int param_2_c_t84 = param_2_c;
    iVar1 = _Z11Unk_WStrLenPKt(param_2_c_t84);
    iVar1 = iVar1 + 1;
    piVar2 = (int *)(iVar1 * 2 + 4);
    _Z12sub_00184910j();
    *piVar2 = iVar1;
    *(int **)(param_1_c87 + 0x60) = piVar2 + 1;
    int iVar1_t21 = iVar1;
    int iVar1_t21_t24 ;
    iVar1_t21_t24 = iVar1_t21;
    int a_47 = iVar1_t21_t24;
    
    int * piVar2_t62 = piVar2;
    
    sub_main_001001E0(piVar2_t62 + 1,param_2_c,a_47);
    *(undefined2 *)(*(int *)(param_1_c87 + 0x60) + iVar1 * 2 + -2) = 0;
    *(undefined1 *)(param_1_c87 + 0x65) = 1;
    *(undefined1 *)(param_1_c87 + 100) = 0;
    *(undefined1 *)(param_1_c87 + 0x66) = 0;
  }
  return;
}

