//@flags: fpreg
//! 0x004CB028 sub_main_004CB028
#include "types.h"
#include "InlineCopy.h"
#include "MathTypes.h"
#include "nw_gfx_SceneContext.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_006172DC[];
extern "C" undefined4 sub_main_004CB028(int *param_1,int *param_2)
{
  int *piVar2;
  int *piVar1;
  int *piVar3;
  f32 iVar4;
  f32 iVar5;
  f32 iVar6;
  f32 iVar7;
  f32 iVar8;
  f32 iVar9;
  f32 iVar10;
  
  piVar2 = (int *)(**(code **)( * ( u8 * * ) param_1 + 0x24))(param_1);
  piVar1 = data_006172DC;
  if (!(!(!(!(!(!(piVar2 != (int *)0x0))))))) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2);
      do {
        if (piVar3 == piVar1) {
          if (piVar2 == (int *)0x0) {
            return 0;
          }
          CopyBlockTo<f32, 12>((f32 *)param_2, (const f32 *)piVar2 + 0x23);
          return 1;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    return 0;
}

