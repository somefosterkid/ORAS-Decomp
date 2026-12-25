//! 0x003AC15C sub_main_003AC15C
#include "types.h"
#include "armintr.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00133218(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_00160294(...);
extern "C" uint sub_main_0016037C(...);
extern "C" Unk_main_vtable_005DEBD8 *sub_main_001FBB30(int *, int *, int, int, int, int);
extern "C" int sub_main_002DE004(...);
extern "C" int sub_main_002DF184(int);
extern "C" int sub_main_003AC050(int);
extern "C" int sub_main_003AC0E0(int);
extern "C" void sub_main_003AC15C(int param_1)
{
  Unk_main_vtable_005DEBD8 *pUVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x68) != '\0') {
    sub_main_00133218((Unk_main_vtable_005DAE24 *)0x2faf080,(Unk_main_vtable_005D66D0 *)0x0);
    return;
  }
  {
    int iStack_30 [6];
    int iStack_18;
    int iStack_14;
    iStack_30[0] = param_1 + 0x30;
    iStack_30[2] = param_1 + 0x38;
    iStack_30[3] = param_1 + 0x3c;
    iStack_30[4] = param_1 + 0x48;
    iStack_30[5] = param_1 + 0x40;
    if (**(int **)(param_1 + 100) == 0) {
      iStack_30[1] = param_1 + 0x34;
      iStack_18 = param_1 + 0x44;
      pUVar1 = (Unk_main_vtable_005DEBD8 *)
               sub_main_001FBB30(&iStack_14,iStack_30,7,0,0xffffffff,0xffffffff);
      if ((int)pUVar1 < 0) {
        sub_main_0016037C(pUVar1);
      }
    }
    else {
      iStack_30[1] = iStack_30[2];
      iStack_30[2] = iStack_30[3];
      iStack_30[3] = iStack_30[4];
      iStack_30[4] = iStack_30[5];
      iStack_30[5] = param_1 + 0x44;
      pUVar1 = (Unk_main_vtable_005DEBD8 *)
               sub_main_001FBB30(&iStack_18,iStack_30,6,0,0xffffffff,0xffffffff);
      if ((int)pUVar1 < 0) {
        sub_main_0016037C(pUVar1);
      }
      iStack_14 = iStack_18;
      if (0 < iStack_18) {
        iStack_14 = iStack_18 + 1;
      }
    }
    if (iStack_14 == 0) {
      sub_main_003AC0E0(param_1);
      *(undefined1 *)(param_1 + 0x68) = 1;
    }
    else {
      if (iStack_14 == 1) {
        armintr_svc24();
        if ((int)**(undefined4 **)(param_1 + 0x4c) < 0) {
          sub_main_0016037C((Unk_main_vtable_005DEBD8 *)**(undefined4 **)(param_1 + 0x4c));
        }
        sub_main_003AC050(param_1);
        return;
      }
      if (iStack_14 == 2) {
        sub_main_003AC050(param_1);
        sub_main_00160294();
        iVar2 = **(int **)(param_1 + 100);
  joined_r0x003ac09c:
        if (iVar2 == 0) {
          sub_main_002DE004((uint)*(byte *)(param_1 + 0x28));
        }
        *(undefined1 *)(param_1 + 0x54) = 0;
        _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x58);
        return;
      }
      if (iStack_14 != 3) {
        if (iStack_14 == 4) {
          sub_main_003AC0E0(param_1);
          return;
        }
        if (iStack_14 == 5) {
          if (**(int **)(param_1 + 100) == 0) {
            iVar2 = sub_main_002DF184(*(undefined1 *)(param_1 + 0x29));
            if (iVar2 == -0x69faffe) {
              **(uint **)(param_1 + 100) = **(uint **)(param_1 + 100) | 2;
            }
            if (**(int **)(param_1 + 100) == 0) {
              while (iVar2 == -0x36bfafff) {
                sub_main_00133218((Unk_main_vtable_005DAE24 *)0x5f5e100,
                                  (Unk_main_vtable_005D66D0 *)0x0);
                iVar2 = sub_main_002DF184(*(undefined1 *)(param_1 + 0x29));
              }
            }
          }
        }
        else if (iStack_14 == 6) {
          sub_main_003AC050(param_1);
          sub_main_00160294(param_1 + 0x58);
          iVar2 = **(int **)(param_1 + 100);
          goto joined_r0x003ac09c;
        }
      }
    }
  }
  return;
}

