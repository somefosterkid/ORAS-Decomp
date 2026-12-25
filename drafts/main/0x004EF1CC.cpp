//! 0x004EF1CC sub_main_004EF1CC
// fuzzy twin of 0x004EEFB4 sub_main_004EEFB4 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EF1CC sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EEFB4 sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EF1CC sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EEFB4 sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EF1CC sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EEFB4 sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EF1CC sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x004EEFB4 sub_main_004EF1CC (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x005366CC sub_main_005366CC (tools/g6/fuzzytwin.py, similarity 0.981)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00597B70[];
extern "C" code * sub_main_00102980(...);
extern "C" undefined4 sub_main_00160B24(...);
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_001732E4(...);
extern "C" int sub_main_001765A8(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_0017F3C8(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_004EF1CC(u8 *param_1,int *param_2)
{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18[12];
  undefined4 uStack_14;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 != 0) {
    sub_main_0017F3C8(auStack_18);
    pcVar3 = *(code **)(*param_2 + 0x50);
    iVar1 = (*pcVar3)(param_2,((int)data_00597B70),auStack_18);
    if (iVar1 != 0) {
      uStack_1c = 0;
      uStack_20 = 0;
      sub_main_001765A8(auStack_18,&uStack_20);
      pcVar2 = (code *)sub_main_00102980(uStack_20,&uStack_1c,10);
      sub_main_001732E4(uStack_20);
      if (pcVar2 != (code *)0x0) {
        pcVar3 = *(code **)(param_1 + 0x134);
      }
      if (pcVar2 != (code *)0x0 && pcVar3 != pcVar2) {
        uStack_20 = uStack_14;
        *(undefined1 *)(param_1 + 0x185) = 1;
        sub_main_00160B24(param_1 + 0x98,4,pcVar2);
      }
    }
    sub_main_0018627C(auStack_18);
  }
  return;
}