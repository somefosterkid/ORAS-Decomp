//! 0x0051C050 sub_main_0051C050
// fuzzy twin of 0x0051C1E0 sub_main_0051C1E0 (tools/g6/fuzzytwin.py, similarity 0.649)
#include "types.h"
#include "main/Unk_main_flow_001C3E24_A1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CEAC0(int, int, int, undefined4 *);
extern "C" int sub_main_001CFC08(Unk_main_flow_001C3E24_A1 *, int, int, int *, int *, int);
extern "C" undefined4 sub_main_0051BFF0(void);
extern "C" undefined4 sub_main_0051C050(u8 *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)
{
  int iVar1;
  undefined4 uVar2;
  
  if (param_5 == 0) {
    if (param_2 == 0) {
      uVar2 = 0x271c;
    }
    else {
      iVar1 = sub_main_001CEAC0(param_2,param_3,param_4,param_6);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = sub_main_0051BFF0();
        return uVar2;
      }
    }
  }
  else {
    int iStack_10;
    iStack_10 = 0;
    iVar1 = sub_main_001CFC08(*(Unk_main_flow_001C3E24_A1 **)(param_1 + 0x24),param_3,param_4,
                              (int *)0x0,&iStack_10,0);
    if (iVar1 == 0) {
      if (*(int *)(iStack_10 + 8) == 0x101) {
        *param_6 = *(undefined4 *)(iStack_10 + 0xc);
        uVar2 = 0;
      }
      else {
        uVar2 = 0x2725;
      }
    }
    else {
      uVar2 = 0x2719;
    }
  }
  return uVar2;
}