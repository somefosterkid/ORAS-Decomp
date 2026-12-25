//! 0x00164F64 sub_main_00164F64
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_001488F8(int *);
extern "C" undefined4 sub_main_0014895C(...);
extern "C" uint sub_main_00148C44(int, undefined4 *);
extern "C" void sub_main_00148D40(undefined4 *);
extern "C" undefined4 sub_main_00148E74(...);
extern "C" int sub_main_00148F8C(...);
extern "C" void sub_main_00170794(undefined4 *);
extern "C" void sub_main_00174438(undefined4 *, int, int, int);
extern "C" void sub_main_0017A5E8(...);
extern int data_00165088;
extern undefined4 data_0016508C[];
extern undefined4 data_00165090[];
extern u32 data_00165094[];
extern "C" undefined4 sub_main_00164F64(undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 xo_r1;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  int iStack_44;
  undefined1 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_20;
  
  sub_main_0010018C(&iStack_38,data_00165088,0x10,2);
  sub_main_001488F8(&iStack_38);
  puVar2 = data_0016508C;
  sub_main_0014895C(param_1,xo_r1,*data_0016508C,data_0016508C[1]);
  puVar3 = data_00165090;
  data_00165090[4] = uStack_30;
  puVar3[7] = uStack_20;
  puVar1 = data_00165090;
  if (iStack_38 == iStack_34) {
    *(undefined1 *)(puVar3 + 1) = 0;
  }
  else {
    *(undefined1 *)(puVar3 + 1) = 1;
    puVar1 = data_00165090;
  }
  sub_main_00148D40(puVar1);
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  uStack_60 = *puVar2;
  uStack_5c = puVar2[1];
  sub_main_00148F8C(param_1,2,data_00165090,0x20,*data_00165094);
  uStack_64 = 0;
  sub_main_00148C44(param_1,&uStack_64);
  sub_main_00174438(&uStack_58,uStack_64,*puVar3,3);
  sub_main_0017A5E8(uStack_50,&iStack_38,data_00165090);
  sub_main_00170794(&uStack_58);
  sub_main_00148E74(data_00165090,0x20);
  sub_main_00170794(&uStack_58);
  if (iStack_44 != 0) {
    armintr_svc35();
  }
  return 0;
}

