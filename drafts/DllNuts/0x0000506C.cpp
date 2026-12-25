//! DllNuts:0x0000506C sub_DllNuts_0000506C
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllNuts_000002D8(int, int, int, int);
extern "C" int sub_DllNuts_000003E8(int, int, int);
static __forceinline void CopyF3(f32 *d, const f32 *s)
{
    f32 a = s[0];
    f32 b = s[1];
    f32 c = s[2];
    d[0] = a;
    d[1] = b;
    d[2] = c;
}
static __forceinline u8 *Elem(u8 *p, u8 i) { return p + i * 0x2c; }
static __forceinline void CopyPos(u8 *p, u8 i, const f32 *src) { CopyF3((f32 *)(Elem(p, i) + 0x20), src); }
extern "C" void sub_DllNuts_0000506C(u8 *param_1,uint param_2)
{
  u8 *iVar1;
  
  iVar1 = param_1 + param_2 * 0x2c;
  if (*(int *)(iVar1 + 0x2c) != -1) {
    return;
  }
    const f32 *src = (const f32 *)(iVar1 + 0x14);
    CopyPos(param_1, param_2, src);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  sub_DllNuts_000003E8(*(undefined4 *)(iVar1 + 0xc),1, 1);
  sub_DllNuts_000002D8(0x100034,0,0xffffffff, 0);
  return;
}

