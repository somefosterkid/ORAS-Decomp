//! DllBattle:0x0008B300 sub_DllBattle_0008B300
#include "types.h"
#include "DllBattle/sub_DllBattle_0005AD04.h"
#include "Vec3.h"
#include "Unk_DllBattle_vtable_000E57E0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern const Vec3 data_DllBattle_000E33A4[];
extern "C" int sub_DllBattle_00001CC0(Vec3 *);
extern "C" int sub_DllBattle_00001CC8(Vec3 *);

#include "DllBattle/sub_DllBattle_0005D48C.h"
extern "C" void sub_DllBattle_0008B300(u32 param_1, Unk_DllBattle_vtable_000E57E0 * param_2) {
  u8 bVar1;
  void *pvVar2;
  u32 uVar3;
  u32 uVar4;
  Vec3 vA = data_DllBattle_000E33A4[73];
  sub_DllBattle_00001CC0(&vA);
  Vec3 vB = data_DllBattle_000E33A4[74];
  sub_DllBattle_00001CC8(&vB);
  bVar1 = param_2->vf25();
  if (bVar1 == 0) {
    sub_DllBattle_0005D48C(param_2,1,1,1);
    return;
  }
  if (bVar1 == 1) {
    sub_DllBattle_0005D48C(param_2,1,1,1);
    pvVar2 = param_2->field_194;
    uVar4 = 3;
    uVar3 = 10;
  
  sub_DllBattle_0005AD04(pvVar2,uVar3,uVar4);
  return;
} else {
    if (bVar1 != 4) {
      return;
    }
    sub_DllBattle_0005D48C(param_2,1,1,1);
    sub_DllBattle_0005AD04(param_2->field_194,10,3);
    pvVar2 = param_2->field_194;
    uVar4 = 5;
    uVar3 = 0x14;
  
  sub_DllBattle_0005AD04(pvVar2,uVar3,uVar4);
  return;
}}

