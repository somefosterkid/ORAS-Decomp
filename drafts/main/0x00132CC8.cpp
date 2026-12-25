//@flags: O2
//! 0x00132CC8 sub_main_00132CC8
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_001323A8(...);
extern "C" int sub_main_00132B98(uint *, Unk_main_vtable_005DF63C *, Unk_main_vtable_005DF63C *, int);
#include "DllTownmap/TownmapState.h"
extern "C" s16 sub_DllTownmap_00003D34(TownmapState *s);
extern "C" s16 sub_DllTownmap_00003E78(TownmapState *s);
extern "C" int sub_main_00132CC8(uint *param_1,Unk_main_vtable_005DF63C *param_2,Unk_main_vtable_005DF63C *param_3, int param_4,Unk_main_vtable_005DF63C *param_5)
{
  int iVar1;
  uint ua_r4;
  uint ua_r5;
  bool bVar2;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_5 != (Unk_main_vtable_005DF63C *)0x0) {
    if (param_5 != (Unk_main_vtable_005DF63C *)0x1) {
      if (param_5 == (Unk_main_vtable_005DF63C *)0x2) {
        sub_main_001323A8(param_1);
        if (iVar1 < 0) {
          param_1[3] = 0;
          param_1[4] = 0;
          uStack_1c = ua_r4;
          uStack_20 = ua_r5;
        }
        else {
          param_1[4] = uStack_1c;
          param_1[3] = uStack_20;
        }
        if (-1 < iVar1) {
          bVar2 = CARRY4((uint)param_3,uStack_20);
          param_3 = (Unk_main_vtable_005DF63C *)(param_3->unk_12 + (uStack_20 - 0x12));
          param_4 = param_4 + uStack_1c + (uint)bVar2;
          param_2 = (Unk_main_vtable_005DF63C *)0x0;
          goto LAB_00132808;
        }
      }
      else {
        iVar1 = -0x1f1fb943;
      }
      return iVar1;
    }
    param_2 = (Unk_main_vtable_005DF63C *)param_1[2];
    bVar2 = CARRY4((uint)param_3,param_1[1]);
    param_3 = (Unk_main_vtable_005DF63C *)(param_3->unk_12 + (param_1[1] - 0x12));
    param_4 = (int)(param_2->unk_12 + (uint)bVar2 + param_4 + -0x12);
  }
LAB_00132808:
  iVar1 = sub_main_00132B98(param_1,param_2,param_3,param_4);
  return iVar1;
}

