//! 0x004485B4 sub_main_004485B4
// fuzzy twin of 0x00448654 sub_main_00448654 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0014E380v(...);
extern "C" undefined8 sub_main_0010D53C(...);
extern "C" void sub_main_00460BD0(...);
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "DllField/FieldSmall2.h"
#include "proto/sub_004028D0.h"
#include "proto/sub_004E46F0.h"
#include "proto/sub_00405D9C.h"
#include "proto/sub_00400DA0.h"
#include "proto/sub_003FE528.h"
#include "proto/sub_00482998.h"
#include "proto/sub_00139DA4.h"
#include "proto/sub_0034AF0C.h"
#include "proto/sub_DllField_00000330.h"
#include "proto/sub_0011F074.h"
#include "DllField/FieldW73.h"
extern "C" FieldPairEnt data_DllField_000F2A8C[15];
struct FieldHostA;
extern "C" void sub_main_004485B4(undefined2 param_1,undefined2 param_2)
{
  s8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined1 uStack_54;
  uint uVar1_s;
  ulonglong uVar3_s;
  undefined2 uStack_58_s[39];
  
  uVar1_s = _Z12sub_0014E380v();
  iVar2 = **(int **)(uVar1_s + 0x1c);
  uStack_56 = ((u16)(u32)(param_2));
  uStack_58_s[0] = param_1;
  uVar3_s = sub_main_0010D53C((Unk_main_vtable_005D66D0 *)0xff);
  uStack_54 = (undefined1)uVar3_s;
  sub_main_00460BD0(iVar2 + 0x27ed8,(Unk_main_vtable_005E1930 *)&uStack_58_s[0],9,
                    (Unk_main_vtable_005DAE24 *)0x0);
  return;
}