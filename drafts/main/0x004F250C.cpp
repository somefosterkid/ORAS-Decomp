//! 0x004F250C sub_main_004F250C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_0014E380v(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_001F1518(...);
extern "C" int sub_main_001F1618(...);
extern "C" int sub_main_001F1634(...);
extern "C" void sub_main_002DC044(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_004603DC(...);
extern "C" int sub_main_004A79AC(...);
extern "C" int sub_main_004F2E34(...);
extern int data_00589AAC;
#include "Unk_main_vtable_005E0554.h"
extern "C" void sub_main_004F250C(u8 *param_1)
{
  int iVar1;
  undefined4 uStack_e4 [5];
  undefined1 auStack_d0 [52];
  int auStack_9c [34];
  undefined4 auStack_14 [2];
  
  sub_main_00160294(param_1 + 0x24);
  *(undefined1 *)(param_1 + 0x13) = 1;
  iVar1 = sub_main_001F1634(auStack_d0);
  sub_main_004F2E34(iVar1 + 0x24);
  iVar1 = sub_main_001F1618(auStack_d0);
  if (-1 < iVar1) {
    auStack_14[0] = 0;
    iVar1 = sub_main_001F1518(auStack_14);
    if (-1 < iVar1) {
      uStack_e4[0] = 0;
      uStack_e4[1] = 0;
      uStack_e4[2] = 0;
      uStack_e4[3] = 0;
      uStack_e4[4] = 0;
      sub_main_003016E0(auStack_9c,0x84, 0);
      sub_main_002DC044(uStack_e4,0x12,&data_00589AAC,auStack_d0[36],auStack_d0[37],auStack_d0[38],auStack_d0[39],
                        auStack_d0[40],auStack_d0[41]);
        sub_main_004A79AC(auStack_d0,auStack_9c);
      iVar1 = _Z12sub_0014E380v();
      sub_main_004603DC(**(int **)(iVar1 + 0x1c) + 0x17788,auStack_9c,uStack_e4,auStack_14[0]);
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1 + 0x24);
  return;
}

