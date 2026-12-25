//@flags: fpreg
//! 0x0012D090 sub_main_0012D090
#include "types.h"
#include "Unk_Misc10B.h"
#include "main/Unk_sub_0013D214_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_0012BADCv(...);
extern "C" uint _Z12sub_0014E380v(...);
extern "C" void sub_main_0011FD04(Unk_Mode31 *, int);
extern "C" undefined4 sub_main_00150050(void);
extern "C" void sub_main_0014E380(int);
extern "C" int sub_main_0012CD18(int, int);
extern "C" void sub_main_0012DEC4(int, int);
extern "C" uint sub_main_0012FF58(...);
extern "C" uint sub_main_00139C3C(void);
extern "C" int sub_main_0012C8B8(void);
extern "C" uint sub_main_0013A740(...);
extern "C" int sub_main_0013D214(Unk_sub_0013D214_Arg0 *, int);
extern "C" void sub_main_0013A71C(int);
extern "C" void sub_main_0012D090(uint param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  uVar1 = sub_main_00139C3C();
  uVar2 = sub_main_0013A740();
  bVar4 = uVar2 == 0;
  if (bVar4) {
    uVar2 = (uint)*(byte *)(param_1 + 0x58);
}
  if (!bVar4 || uVar2 != 0) {
    if (*(undefined4 **)(param_1 + 0x8200) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x8200))();
      *(undefined4 *)(param_1 + 0x8200) = 0;
    }
    sub_main_00150050();
    sub_main_0013A71C(uVar1);
    sub_main_0012C8B8();
    sub_main_0014E380(uVar1);
    uVar2 = _Z12sub_0014E380v();
    uVar2 = sub_main_0012FF58((byte *)(**(int **)(uVar2 + 0x1c) + 0x14f68));
    if (uVar2 != 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      uVar2 = _Z12sub_0012BADCv();
      sub_main_0012DEC4(uVar2,param_1 + 8);
      uVar2 = _Z12sub_0014E380v();
      uVar2 = sub_main_0012FF58((byte *)(**(int **)(uVar2 + 0x1c) + 0x14f68));
      if (uVar2 != 0) {
        uVar2 = sub_main_00139C3C();
        *(undefined1 *)(param_1 + 0x56) = 1;
        *(undefined1 *)(param_1 + 0x55) = 1;
        uVar1 = _Z12sub_0014E380v();
        uVar1 = sub_main_0012FF58((byte *)(**(int **)(uVar1 + 0x1c) + 0x14f68));
        if (uVar1 != 0) {
          if (*(char *)(*(int *)(param_1 + 0x14) + 0x2e) == '\0') {
            if (*(Unk_sub_0013D214_Arg0 **)(param_1 + 0x24) != (Unk_sub_0013D214_Arg0 *)0x0) {
              sub_main_0013D214(*(Unk_sub_0013D214_Arg0 **)(param_1 + 0x24),param_1);
            }
          }
          else if (*(int *)(param_1 + 0x28) != 0) {
            *(uint *)(*(int *)(param_1 + 0x28) + 0x33c) = param_1 + 4;
          }
        }
        *(undefined1 *)(param_1 + 0x59) = 0;
        iVar3 = sub_main_0013A740(uVar2);
        if (iVar3 == 0) {
          sub_main_0014E380(uVar2);
        }
        else {
          *(undefined1 *)(param_1 + 0x58) = 1;
        }
        if ((*(char *)(*(int *)(param_1 + 0x14) + 0x2e) == '\0') && (*(int *)(param_1 + 0x24) != 0))
        {
          sub_main_0011FD04(*(Unk_Mode31 **)(param_1 + 0x14),5);
        }
      }
      sub_main_0012CD18(param_1,1);
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  return;
}

