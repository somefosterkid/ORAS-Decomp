//@flags: fpreg
//! 0x0048A160 sub_main_0048A160
#include "types.h"
#include "main/Unk_sub_004C9974_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00374F48(...);
extern "C" undefined4 sub_main_0037FF00(...);
extern "C" void sub_main_0038149C(...);
extern "C" undefined1 sub_main_0039678C(...);
extern "C" void sub_main_00398C08(...);
extern "C" int sub_main_00398C7C(...);
extern "C" void sub_main_00398DB8(...);
extern "C" void sub_main_00398E20(...);
extern "C" void sub_main_00399610(...);
extern "C" void sub_main_003997D8(...);
extern "C" int sub_main_00399814(...);
extern "C" int sub_main_00399838(...);
extern "C" int sub_main_0039985C(...);
extern "C" int sub_main_003998FC(...);
extern "C" void sub_main_00399980(...);
extern "C" void sub_main_00399A94(...);
extern "C" void sub_main_00399BD0(...);
extern "C" void sub_main_00399C44(...);
extern "C" void sub_main_00399C70(...);
extern "C" void sub_main_00399CD0(...);
extern "C" uint sub_main_004C9974(...);
extern "C" void sub_main_004CD274(...);
extern "C" int sub_main_004CD704(...);
//! 0x0048A160 sub_main_0048A160
#include "RemovedCall.h"
extern "C" void sub_main_0048A160(int *param_1,void *param_2)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint matIdx;
  Unk_sub_004C9974_Arg0 UStack_20;
  
  if ((*(char *)&param_1[2]) == '\0') {
    for (matIdx = 0; matIdx < (uint)param_1[5]; matIdx = matIdx + 1) {
        sub_main_0039678C(param_2,matIdx,*(undefined4 *)(*param_1 + 0x14));
        UStack_20.pad_0[0] = 0;
        UStack_20.pad_0[1] = 0;
        UStack_20.pad_0[2] = 0;
        UStack_20.pad_0[3] = 0;
        sub_main_00399A94(param_2,matIdx,5,1);
        UStack_20.pad_0[0] = 0;
        UStack_20.pad_0[1] = 0;
        UStack_20.pad_0[2] = 0;
        UStack_20.pad_0[3] = 0;
        sub_main_00399C70(param_2,matIdx,5,1);
        sub_main_00399C44(param_2,matIdx,5,1);
        sub_main_00399980(param_2,matIdx,5,0);
        sub_main_0038149C(param_2,matIdx,2);
        sub_main_00398C08(param_2,matIdx,0);
        sub_main_00399610(param_2,matIdx,6);
        sub_main_00399BD0(param_2,matIdx,7);
        sub_main_00398E20(param_2,matIdx,0);
        sub_main_003997D8(param_2,matIdx,1);
        sub_main_00399CD0(param_2,matIdx,0);
uVar1 = sub_main_0037FF00();
        void* a_97 = param_2;
        undefined4 uVar1_t97 = uVar1;
        iVar2 = sub_main_004CD704(a_97,matIdx,uVar1_t97);
        if (0 <= iVar2) {
          sub_main_00374F48(UStack_20.pad_0);
          sub_main_004CD274(param_2,matIdx,iVar2,&UStack_20);
          uVar3 = sub_main_004C9974(&UStack_20);
          if (uVar3 != 0xfffffffe) {
            sub_main_00398DB8(param_2,matIdx,0);
            sub_main_00399838(param_2,matIdx,0);
            sub_main_003998FC(param_2,matIdx,0);
            sub_main_0039985C(param_2,matIdx,0);
          }
sub_removed(UStack_20.pad_0);
        }
        sub_main_00399814(param_2,matIdx,0);
        sub_main_00398C7C(param_2,matIdx,1);
    }
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}

