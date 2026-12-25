//! 0x001CFA50 sub_main_001CFA50
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CFC08(u8 *, int, int, int *, Unk_main_vtable_005DAE24 * *, int);
extern "C" void sub_main_001CFE4C(Unk_main_vtable_005DAE24 *);
extern "C" int sub_main_001CFA50(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_18;
  Unk_main_vtable_005DAE24 *pUStack_14;
  
  iStack_18 = 0;
  iVar1 = sub_main_001CFC08(param_1,param_2,param_3,&iStack_18,&pUStack_14,0);
  if (iVar1 != 0) {
      return iVar1;
  }
    sub_main_001CFE4C(pUStack_14);
    iVar1 = *(int *)(param_1 + 4) + -1;
    if (0 < (int)((iVar1 - iStack_18) + 1U)) {
      iVar2 = 0;
      if (iStack_18 < *(int *)(param_1 + 4)) {
        if ((uVar3 = ~(iVar1 - iStack_18) & 1) == 1) {
          iVar2 = 1;
          *(undefined4 *)(*(int *)(param_1 + 0xc) + iStack_18 * 4 + -4) =
               *(undefined4 *)(*(int *)(param_1 + 0xc) + iStack_18 * 4);
        }
      }
      else {
        uVar3 = 0;
      }
      if ((int)uVar3 < (iVar1 - iStack_18) + 1) {
        do {
          uVar3 = uVar3 + 2;
          *(undefined4 *)(*(int *)(param_1 + 0xc) + (iStack_18 + iVar2) * 4 + -4) =
               *(undefined4 *)(*(int *)(param_1 + 0xc) + (iStack_18 + iVar2) * 4);
          iVar4 = iStack_18 + iVar2 + 1;
          iVar2 = iVar2 + 2;
          *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar4 * 4 + -4) =
               *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar4 * 4);
        } while ((int)uVar3 < (iVar1 - iStack_18) + 1);
      }
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    iVar1 = 0;
  return iVar1;
}

