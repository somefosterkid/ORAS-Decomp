//! DllBattle:0x00080340 sub_DllBattle_00080340
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E61D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" void sub_DllBattle_0005CCDC(int *, int, int);
extern "C" void sub_DllBattle_000616C4(Unk_DllBattle_vtable_000E61D0 *, float *, float *, int, uint, int, float);
extern "C" void sub_DllBattle_00061A18(int *, int, int);
extern "C" void sub_DllBattle_00080340(undefined4 param_1,int *param_2,u8 *param_3)
{
  int *param_2_c = param_2;
  int iVar1;
  int count;
  float fStack_30;
  float afStack_34[3];
  int v0;
  uint v1;
  int v2;
  float afStack_1c [3];
  
  count = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
  sub_DllBattle_00000578(param_1,&v0,1);
  sub_DllBattle_00000578(param_1,&v1,1);
  sub_DllBattle_00000578(param_1,&v2,1);
  if ((v2 == 0) || (iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_2_c)->vf92(), iVar1 == 0)) {
    sub_DllBattle_0005CCDC(param_2_c,1,0);
    (**(code **)(*param_2_c + 0x140))(param_2_c,afStack_34,afStack_1c,&fStack_30);
    if (!(count != 0)) {
      sub_DllBattle_00061A18(param_2_c,0,v0 != 0);
    }
    else {
      if ((v0 == 1) && (*(char *)((int)param_2_c + 0x261) != '\0')) {
        afStack_34[2] = -afStack_34[2];
      }
      sub_DllBattle_000616C4
                ((Unk_DllBattle_vtable_000E61D0 *)param_2_c[0x65],afStack_34,afStack_1c,count,
                 v1 & 0xff,0,fStack_30);
      return;
    }
  }
  return;
}

