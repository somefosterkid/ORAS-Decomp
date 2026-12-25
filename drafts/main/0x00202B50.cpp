//! 0x00202B50 sub_main_00202B50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" sbyte sub_main_0010FDD8(...);
extern "C" sbyte sub_main_00110528(...);
extern "C" int sub_main_0020222C(...);
extern "C" void sub_main_00202278(...);
extern "C" bool sub_main_00202AE0(...);
extern "C" void sub_main_002E1D24(...);
extern "C" void sub_main_002E1DF8(...);
extern u32 data_0062AB91[];
extern "C" undefined4 sub_main_00202B50(int *param_1,uint *param_2)
{
  bool bVar1;
  sbyte sVar2;
  uint uVar3;
  int aiStack_20 [4];
  
  aiStack_20[2] = 0xffffffff;
  aiStack_20[3] = 0xffffffff;
  aiStack_20[1] = 0xffffffff;
  bVar1 = sub_main_00202AE0();
  if (!bVar1) {
    sub_main_0020222C((byte *)(param_1 + 3));
    sub_main_002E1DF8(*(undefined4 *)(*param_1 + 4),param_2,1,aiStack_20,aiStack_20 + 2,
                      aiStack_20 + 1);
    if (0 < aiStack_20[0]) {
      sub_main_00202278(param_1 + 3,param_2 + 3,(int)param_2 + 0xe,(int)*(short *)(param_2 + 3),
                        (int)*(short *)((int)param_2 + 0xe));
      if (*(char *)(param_1 + 0xc) != '\0') {
        param_1[2] = *param_2;
        *(undefined1 *)(param_1 + 0xc) = 0;
      }
      uVar3 = *param_2 & 0xffffdfff;
      *param_2 = uVar3;
      param_2[1] = (uVar3 ^ param_1[2]) & ~param_1[2];
      param_2[2] = param_1[2] & ~uVar3;
      sVar2 = sub_main_0010FDD8();
      if ((sVar2 != 0) && (sVar2 = sub_main_00110528(), sVar2 == 0)) {
        *param_2 = 0;
        param_2[2] = 0;
        param_2[1] = 0;
        *(undefined2 *)(param_2 + 3) = 0;
        *(undefined2 *)((int)param_2 + 0xe) = 0;
      }
      param_1[2] = *param_2;
      if (*data_0062AB91 == '\0') {
        sub_main_002E1D24(param_2);
      }
      return 1;
    }
  }
  return 0;
}

