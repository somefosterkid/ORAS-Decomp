//! 0x004ABAD4 sub_main_004ABAD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004AAE68(void);
extern "C" int sub_main_004AAE90(int *, int);
extern "C" int sub_main_004ACCE8(void);
template <class P> static inline int ihvc_0x1c(P p) { return (**(code **)(*p + 0x1c))(p); }
extern "C" undefined4 sub_main_004ABAD4(int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = sub_main_004AAE68();
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = sub_main_004AAE90(param_1,0x200);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = param_1[0x1f];
    }
    if ((iVar2 == 0 || iVar1 == 0) || (iVar1 = sub_main_004ACCE8(), uVar3 = 0, iVar1 != 0)) {
      iVar1 = sub_main_004AAE90(param_1,4);
      if ((iVar1 == 0) || (iVar1 = ihvc_0x1c(param_1), iVar1 == 0)) {
        iVar1 = sub_main_004AAE90(param_1,0x40);
        if (((iVar1 == 0) || (iVar1 = sub_main_004AAE90(param_1,0x400), uVar3 = 0, iVar1 != 0)) &&
           ((iVar1 = sub_main_004AAE90(param_1,0x80), iVar1 == 0 ||
            (iVar1 = sub_main_004AAE90(param_1,0x400), uVar3 = 0, iVar1 != 0)))) {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

