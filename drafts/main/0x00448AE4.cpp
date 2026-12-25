//! 0x00448AE4 sub_main_00448AE4
#include "types.h"
#include "Unk_main_vtable_005E0554.h"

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
extern "C" void sub_main_00448AE4(Unk_main_vtable_005E0554 *param_1)
{
  int iVar1;
  int auStack_dc [33];
  undefined4 uStack_58 [5];
  undefined1 auStack_44 [52];
  undefined4 uStack_10;
  
  sub_main_00160294(param_1->unk_29 + 3);
  param_1->m_13 = 1;
  iVar1 = sub_main_001F1634(auStack_44);
  sub_main_004F2E34(iVar1 + 0x24);
  iVar1 = sub_main_001F1618(auStack_44);
  if (-1 < iVar1) {
    uStack_10 = 0;
    iVar1 = sub_main_001F1518(&uStack_10);
    if (-1 < iVar1) {
      uStack_58[0] = 0;
      uStack_58[1] = 0;
      uStack_58[2] = 0;
      uStack_58[3] = 0;
      uStack_58[4] = 0;
      sub_main_003016E0(auStack_dc,0x84, 0);
      sub_main_002DC044(uStack_58,0x12,&data_00589AAC,auStack_44[36],auStack_44[37],auStack_44[38],auStack_44[39],
                        auStack_44[40],auStack_44[41]);
        sub_main_004A79AC(auStack_44,auStack_dc);
      iVar1 = _Z12sub_0014E380v();
      sub_main_004603DC(**(int **)(iVar1 + 0x1c) + 0x17788,auStack_dc,uStack_58,uStack_10);
    }
  }
  _ZN2nn3nex14RecursiveMutex6UnlockEv(param_1->unk_29 + 3);
  return;
}

