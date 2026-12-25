//@flags: fpreg
//! DllField:0x000780B4 sub_DllField_000780B4
#include "types.h"
extern "C" void *__aeabi_vec_ctor_nocookie_nodtor(void *, void *(*)(void *), unsigned int, unsigned int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000018E8(int);
extern "C" int sub_DllField_00001F30(...);
extern "C" int sub_DllField_00003FF0(int, int, int);
extern "C" int sub_DllField_000EB91C(...);
extern "C" void sub_DllField_000780B4(u8 * param_1, undefined4 * param_2, int param_3) {
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  f32 m[12];
  f32 w;

  __aeabi_vec_ctor_nocookie_nodtor(&m[0],(void *(*)(void *))(sub_DllField_000EB91C),0x10,3);
  uVar4 = *param_2;
  if (param_3 != 0) {
    uVar3 = 1;
    param_1 = param_1 + *(char *)(param_2 + 2) * 0x1c;
    *(u32 *)&m[0] = *(u32 *)(param_1 + 4);
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = *(f32 *)(param_1 + 0x10) * 2.0f;
    m[4] = 0.0f;
    *(u32 *)&m[5] = *(u32 *)(param_1 + 8);
    m[6] = 0.0f;
    m[7] = *(f32 *)(param_1 + 0x14) * 2.0f;
    m[8] = 0.0f;
    m[9] = 0.0f;
    *(u32 *)&m[10] = *(u32 *)(param_1 + 0xc);
    w = *(f32 *)(param_1 + 0x18) * 2.0f;
  } else {
    m[0] = 1.0f;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    uVar3 = 2;
    m[4] = 0.0f;
    m[5] = 1.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = 0.0f;
    m[9] = 0.0f;
    m[10] = 1.0f;
    w = 0.0f;
  }
  m[11] = w;
  for (iVar2 = 0; iVar2 < sub_DllField_000018E8(uVar4); iVar2++) {
      sub_DllField_00001F30(uVar4,iVar2,"MirrorMatrix0",&m[0]);
      sub_DllField_00001F30(uVar4,iVar2,"MirrorMatrix1",&m[4]);
      sub_DllField_00001F30(uVar4,iVar2,"MirrorMatrix2",&m[8]);
      sub_DllField_00003FF0(uVar4,iVar2,uVar3);
  }
  return;
}
