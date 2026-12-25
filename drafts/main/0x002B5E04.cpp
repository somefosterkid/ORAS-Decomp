//! 0x002B5E04 sub_main_002B5E04
#include "types.h"
#include "Unk_NodeRing.h"
#include "main/Unk_sub_0053FE90_Arg0.h"
#include "main/Unk_sub_0053FE90_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002B4D7C(...);
extern "C" int sub_main_002B4DE4(...);
extern "C" int sub_main_002B7964(...);
extern "C" int sub_main_0053FE90(...);
extern "C" void sub_main_0053FF40(...);
extern "C" int sub_main_002B5E04(int *param_1,uint *param_2,int *param_3)
{
  int iVar1;
  Unk_sub_0053FE90_Arg1 aUStack_20 [2];
  uint uStack_18;
  int iStack_14;
  
  sub_main_002B4D7C(&uStack_18,param_1);
  if ((uStack_18 != 0) &&
     (sub_main_0053FF40(&iStack_14,(Unk_RingOwner *)(*param_3 + 8)), iStack_14 != 0)) {
    sub_main_0053FE90((Unk_sub_0053FE90_Arg0 *)(iStack_14 + 8),(aUStack_20[0].m_0 = uStack_18, aUStack_20),param_1[5]);
    *param_1 = *(int *)(*param_1 + 4);
    iVar1 = sub_main_002B4DE4(param_1,iStack_14 + 0x10);
    if (iVar1 == 0) {
      iVar1 = sub_main_002B7964(iStack_14 + 0x10);
      if (iVar1 == 0) {
        return 2;
      }
      *param_2 = uStack_18;
      *param_1 = *(int *)(*param_1 + 4);
      return 0;
    }
    return iVar1;
  }
  return 2;
}

