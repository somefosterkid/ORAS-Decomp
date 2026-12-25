//@flags: fpreg
//! DllPhotoSaverSecretBase:0x00001D8C sub_DllPhotoSaverSecretBase_00001D8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllPhotoSaverSecretBase_00000210(...);
extern "C" int sub_DllPhotoSaverSecretBase_00000218(...);
extern "C" int sub_DllPhotoSaverSecretBase_00000220(...);
extern "C" int sub_DllPhotoSaverSecretBase_00000228(...);
extern "C" int sub_DllPhotoSaverSecretBase_00000230(...);
extern "C" int sub_DllPhotoSaverSecretBase_000002F8(...);
extern "C" int sub_DllPhotoSaverSecretBase_00000300(...);
//! DllPhotoSaverSecretBase:0x00001D8C sub_DllPhotoSaverSecretBase_00001D8C
extern "C" void sub_DllPhotoSaverSecretBase_00001D8C(undefined4 *param_1)
{
  int k23 = 0x337c;
  undefined4*param_1_c = param_1;
  
  param_1_c[0x1d] = k23;
  *param_1_c = 0x3320;
  if (param_1_c[0x20] != 0) {
    sub_DllPhotoSaverSecretBase_00000210(*(u32 *)((u8 *)param_1_c + 0x80));
    _ZdlPv();
    param_1_c[0x20] = 0;
  }
  if ((int *)param_1_c[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1_c[0x21] + 4))((int *)param_1_c[0x21]);
    param_1_c[0x21] = 0;
  }
  u32 afret0 = sub_DllPhotoSaverSecretBase_00000218(param_1_c);
  sub_DllPhotoSaverSecretBase_00000220(afret0);
  s32 afret1 = sub_DllPhotoSaverSecretBase_00000218(param_1_c);
  sub_DllPhotoSaverSecretBase_00000228(afret1);
  sub_DllPhotoSaverSecretBase_00000230(param_1_c);
  sub_DllPhotoSaverSecretBase_000002F8(param_1_c);
  sub_DllPhotoSaverSecretBase_00000300(param_1_c);
  _ZdlPv();
  return;
}

