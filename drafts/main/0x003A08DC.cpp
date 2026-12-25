//! 0x003A08DC sub_main_003A08DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0037432C(int, int);
extern "C" void sub_main_003917D0(int, int);
extern "C" bool sub_main_00391EB4(int, int);
extern "C" int sub_main_0039D828(...);
#include "main/Unk_0039E260_0039E260.h"
static __forceinline void Halt()
{
    for (;;) {
        if (data_006173F0.m_6C != 0) {
            data_006173F0.m_6C(data_005A55FC);
        }
    }
}
//! 0x003A08DC sub_main_003A08DC
static __forceinline void Begin(int list, int item)
{
    sub_main_00391EB4(list, item);
}
extern "C" void sub_main_003A08DC(u8 *param_1)
{
  int iVar2;
  
  if (*(char *)(param_1 + 5) != '\0') {
    if (*(char *)(param_1 + 6) == '\0') {
      Begin(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x48));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x10))(*(int **)(param_1 + 0x48));
      if ((*(char *)(*(int *)(param_1 + 0x50) + 0x29) != '\0') &&
         (iVar2 = sub_main_0039D828(*(u32 *)((u8 *)param_1 + 0x50)), iVar2 == 0)) {
        Halt();
      }
      iVar2 = sub_main_0039D828(*(undefined4 *)(param_1 + 0x4c));
      if (iVar2 == 0) {
        Halt();
      }
    }
    else {
      sub_main_003917D0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x48));
      (**(code **)(**(int **)(param_1 + 0x48) + 0x14))(*(int **)(param_1 + 0x48));
      if ((*(uint *)(*(int *)(param_1 + 0x50) + 0x44) & 4) != 0) {
        sub_main_0037432C(*(int *)(param_1 + 0x50),0);
      }
      sub_main_0037432C(*(undefined4 *)(param_1 + 0x4c),0);
    }
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return;
}

