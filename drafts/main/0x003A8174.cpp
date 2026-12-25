//! 0x003A8174 _ZN24Unk_main_vtable_005DE48CD2Ev
#include "types.h"
#include "armintr.h"
#include "main/Unk_main_flow_001355FC_A0.h"
#include "Unk_main_vtable_005DEBD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0016037C(...);
extern "C" void sub_main_00170414(undefined4 *);
extern "C" void sub_main_00178170(Unk_main_flow_001355FC_A0 *);
extern "C" int sub_main_003A8134(...);
extern int data_005DE29C;
extern "C" void _ZN24Unk_main_vtable_005DE48CD2Ev(void...)
{
  undefined4 *ir_r0;
  Unk_main_flow_001355FC_A0 *pUVar1;
  
  *(int * *)ir_r0 = &data_005DE29C;
  if (ir_r0[1] != 0) {
    if (*(char *)((int)ir_r0 + 0x26) == '\0') {
      sub_main_003A8134(ir_r0,sub_main_003A8134);
      if (*(char *)(ir_r0 + 9) != '\0') {
        sub_main_00170414(ir_r0 + 5);
      }
      *(undefined1 *)((int)ir_r0 + 0x26) = 1;
    }
    if (*(char *)(ir_r0 + 9) != '\0') {
      sub_main_00170414(ir_r0 + 5);
    }
    armintr_svc36();
    if ((int)ir_r0[1] < 0) {
      sub_main_0016037C((Unk_main_vtable_005DEBD8 *)ir_r0[1]);
    }
    *(undefined1 *)(ir_r0 + 2) = 1;
    sub_main_00178170((Unk_main_flow_001355FC_A0 *)(ir_r0 + 1));
    if (ir_r0[1] != 0) {
      armintr_svc35();
      ir_r0[1] = 0;
    }
  }
  if ((int *)ir_r0[3] != (int *)0x0) {
    (**(code **)(*(int *)ir_r0[3] + 4))((int *)ir_r0[3]);
    ir_r0[3] = 0;
  }
  if ((int *)ir_r0[4] != (int *)0x0) {
    (**(code **)(*(int *)ir_r0[4] + 4))((int *)ir_r0[4]);
    ir_r0[4] = 0;
  }
  pUVar1 = (Unk_main_flow_001355FC_A0 *)(ir_r0 + 1);
  sub_main_00178170(pUVar1);
  if (pUVar1->m_0 != (Unk_main_vtable_005DEBD8 *)0x0) {
    armintr_svc35();
    pUVar1->m_0 = (Unk_main_vtable_005DEBD8 *)0x0;
  }
  return;
}

