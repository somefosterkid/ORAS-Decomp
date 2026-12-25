//! 0x0017FE8C sub_main_0017FE8C
#include "types.h"
#include <math.h>
#include "DllField/Unk_DllField_vtable_001074B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern "C" void sub_main_00173EB0(void);
extern "C" void sub_main_0017FE8C(Unk_DllField_vtable_001074B0 *param_1,uint param_2)
{
  int iVar1;
  float fVar2;
  
  if (16000 < param_2) {
    param_2 = 16000;
  }
  fVar2 = (float)(u32)(param_2);
  fVar2 = fVar2 * 0.008;
  sub_main_00173EB0();
  fVar2 = 2.0 - fVar2;
  fVar2 = SQRT(fVar2 * fVar2 - 1.0) - fVar2;
  *(short *)(param_1->unk_4 + 4) = (short)(int)((fVar2 + 1.0) * 32768.0);
  *(short *)(param_1->unk_4 + 6) = -(short)(int)(fVar2 * 32768.0);
  iVar1 = *(int *)param_1->m_68;
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1->unk_4 + 4);
  *(ushort *)(iVar1 + 0x6c) = *(ushort *)(iVar1 + 0x6c) | 8;
  return;
}

