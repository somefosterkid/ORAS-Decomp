//! 0x0023BDBC sub_main_0023BDBC
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0023B654(...);
extern "C" void sub_main_0027AA7C(...);
extern "C" void sub_main_0027ACB0(...);
extern "C" void sub_main_0027B0CC(...);
extern "C" undefined4 sub_main_0023BDBC(Unk_main_vtable_005DAC48 *param_1)
{
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  if ((piVar4 = *(int **)param_1->m_5c) != param_1->m_5c) {
    do {
      piVar3 = (int *)piVar4[2];
      cVar1 = (char)piVar3[1];
      if (cVar1 == '\x06' || cVar1 == '\a') {
        if (cVar1 == '\x06') {
          uVar6 = 1;
        }
        else {
          *(undefined1 *)&param_1->m_74 = 1;
        }
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        piVar5 = (int *)param_1->m_5c;
        if (piVar4 != piVar5) {
          piVar5 = (int *)*piVar4;
          *(int *)piVar4[1] = *piVar4;
          *(int *)(*piVar4 + 4) = piVar4[1];
          param_1->m_60 = param_1->m_60 - 1;
          *piVar4 = (int)param_1->m_50;
          param_1->m_50 = piVar4;
        }
      }
      else {
        if (cVar1 == '\b') {
          sub_main_0023B654(param_1, 1, 0);
          return uVar6;
        }
        switch(cVar1) {
        case '\x01':
          sub_main_0027B0CC((int)piVar3);
          break;
        case '\x02':
          sub_main_0027AA7C((int)piVar3);
          break;
        case '\x03':
          sub_main_0027ACB0((int)piVar3);
          break;
        case '\x04':
          cVar2 = (char)piVar3[0xe];
          if (cVar2 != '\x01') {
            if (cVar2 == '\x02') goto code_r0x0023bd14;
            if (cVar2 == '\x03' || cVar2 == '\x04') {
              *(undefined1 *)(piVar3 + 1) = 0;
            }
          }
          break;
        case '\x05':
code_r0x0023bd14:
          *(undefined1 *)(piVar3 + 1) = 6;
        }
        piVar5 = (int *)*piVar4;
        if ((char)piVar3[1] != cVar1) {
          uVar6 = 1;
        }
      }
      piVar4 = piVar5;
    } while (piVar5 != param_1->m_5c);
  }
  return uVar6;
}

