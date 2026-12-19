//! DllPhotoSaverSecretBase:0x00000594 sub_DllPhotoSaverSecretBase_00000594
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPhotoSaverSecretBase_00000198(...);
extern "C" int sub_DllPhotoSaverSecretBase_000001A0(...);
extern "C" undefined1 sub_DllPhotoSaverSecretBase_00000594(int *param_1)
{
  if (param_1[0x16] != 0) {
    sub_DllPhotoSaverSecretBase_00000198();
  }
  if ((param_1[0x17] != 0) &&
     (sub_DllPhotoSaverSecretBase_00000198(), *(char *)(((u8 **)param_1)[0x17] + 0x89) == '\x01')) {
    return 1;
  }
  if ((*(char *)&param_1[0x15]) != '\0') {
    (**(code **)(*(u8 **)param_1 + 0x14))(param_1,0);
    sub_DllPhotoSaverSecretBase_000001A0(param_1[7],0);
  }
  return 0;
}

