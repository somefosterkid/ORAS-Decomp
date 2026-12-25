//! DllCommWait:0x000004B4 sub_DllCommWait_000004B4
#include "types.h"
#include "DllCommWait/Unk_DllCommWait_this_00000340.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllCommWait_000001C8(...);
extern "C" int sub_DllCommWait_000001D0(...);
extern "C" int sub_DllCommWait_000001D8(int, int, int);
extern int data_00001000;
extern int data_00001004;
extern int data_00001008;
extern int data_0000100C;
extern int data_00001010;
extern int data_00001014;
extern int data_00001018;
extern "C" void sub_DllCommWait_000004B4(Unk_DllCommWait_this_00000340 *param_1)
{
  char cVar1;
  
  if (0 < (int)param_1->m_28) {
    param_1->m_28 = param_1->m_28 - 1;
  }
  if (param_1->m_25 == 0) {
    cVar1 = **(char **)param_1->m_20;
    if (cVar1 == '\x01' || cVar1 == '\x03') {
      if (*(int *)((int)param_1->m_4 + 0x74) != 0) {
        *(undefined1 *)((int)param_1->m_4 + 0x78) = 1;
      }
      param_1->m_28 = 0;
      param_1->m_25 = 1;
      sub_DllCommWait_000001C8(param_1->m_4,0);
    }
    else if (cVar1 == '\x02') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9);
      param_1->m_28 = 0xb4;
      param_1->m_25 = 1;
      sub_DllCommWait_000001C8(param_1->m_4,0);
    }
    else if (cVar1 == '\x04') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_00001000);
      **(undefined1 **)param_1->m_20 = 0;
    }
    else if (cVar1 == '\x05') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_00001004);
      **(undefined1 **)param_1->m_20 = 0;
    }
    else if (cVar1 == '\x06') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_00001008);
      **(undefined1 **)param_1->m_20 = 0;
    }
    else if (cVar1 == '\a') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_0000100C);
      **(undefined1 **)param_1->m_20 = 0;
    }
    else if (cVar1 == '\b') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_00001010);
      **(undefined1 **)param_1->m_20 = 3;
      param_1->m_28 = 0xb4;
      param_1->m_25 = 1;
      sub_DllCommWait_000001C8(param_1->m_4);
    }
    else if (cVar1 == '\t') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_00001014);
      **(undefined1 **)param_1->m_20 = 3;
      param_1->m_28 = 0xb4;
      param_1->m_25 = 1;
      sub_DllCommWait_000001C8(param_1->m_4,0);
    }
    else if (cVar1 == '\n') {
      sub_DllCommWait_000001D0(param_1->m_4,1,9,data_00001018);
      **(undefined1 **)param_1->m_20 = 3;
      param_1->m_28 = 0xb4;
      param_1->m_25 = 1;
      sub_DllCommWait_000001C8(param_1->m_4,0);
    }
  }
  if (param_1->m_28 == 0) {
    sub_DllCommWait_000001D8(2,0,8);
    param_1->m_24 = 2;
  }
  return;
}

