//! DllField:0x00093204 sub_DllField_00093204
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000006D8(const void* a, const void* b);
//! DllField:0x00093204 sub_DllField_00093204
extern "C" uint sub_DllField_00093204(Unk_main_vtable_005D66D0 *param_1,const void *param_2)
{
  int iVar1;
  u32 *puVar2;
  u64 uStack_20[2];
  u32 *list = &param_1->m_3920;
  void **end = (void **)(list + 1);

  puVar2 = (u32 *)*end;
    if ((void **)puVar2 != (void **)(&param_1->m_3920 + 1)) {
    do {
      if ((puVar2[-4] & 0x40000) != 0) {
          const u64 *src = (const u64 *)(puVar2 - 0x12);
          uStack_20[0] = src[1];
          uStack_20[1] = src[2];
          if (sub_DllField_000006D8(param_2,&uStack_20[0]) != 0) {
          return (puVar2[-4] & 0x20000000) >> 0x1d;
        }
      }
      puVar2 = (u32 *)*puVar2;
      } while ((void **)puVar2 != (void **)(&param_1->m_3920 + 1));
  }
  return 0;
}
