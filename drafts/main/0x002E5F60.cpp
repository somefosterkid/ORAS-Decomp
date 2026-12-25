//@flags: fpreg
//! 0x002E5F60 sub_main_002E5F60
#include "types.h"
#include "main/Unk_main_flow_0011B2E0_A1.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011B3C0(...);
extern "C" void sub_main_00124D34(int, undefined *);
extern "C" int sub_main_0012638C(...);
extern "C" int sub_main_0012663C(int);
extern "C" undefined8 sub_main_00146078(void);
extern "C" uint sub_main_00177E80(...);
extern "C" int sub_main_0020323C(int *);
extern "C" char sub_main_002BA8B8(void);
extern "C" int sub_main_002DDAE8(void);
extern int data_002E608C;
extern int data_005A3DA4;
extern int data_00616DE0;
extern int data_00616DE8;
extern int data_00616DE8;
extern "C" int sub_main_002E5F60(Unk_main_vtable_005D66D0 *param_1)
{
  int sk_ffffffe0;
  char cVar1;
  int iVar2;
  uint uVar3;
  int *puVar4;
  char ist_ffffffe0;
  undefined4 ist_ffffffe4;
  
  iVar2 = sub_main_002DDAE8();
  if (iVar2 != 0) {
    uVar3 = sub_main_00177E80(param_1,(uint *)&data_005A3DA4,7);
    if (!((uVar3 == 0) || (uVar3 = sub_main_00177E80(param_1,(uint *)"...",8), uVar3 == 0))) {
      iVar2 = -0x1f5ec3ff;
      puVar4 = (int *)((undefined *)0x2e5dcc);
    
  
  sub_main_00124D34(iVar2,(undefined *)puVar4);
  return iVar2;
} else {
      cVar1 = sub_main_002BA8B8();
      if (((cVar1 != '\x03' && cVar1 != '\x04') && cVar1 != '\x06') &&
         ((iVar2 = sub_main_0020323C(&sk_ffffffe0), iVar2 < 0 || (ist_ffffffe0 != '\x02')))
         ) {
        iVar2 = sub_main_0012663C(0x114);
        if (iVar2 < 0) {
          sub_main_00146078();
        }
        iVar2 = sub_main_0012638C(0x114,param_1,0x400,data_00616DE0);
        if (iVar2 < 0) {
          sub_main_00146078();
        }
        sub_main_0011B3C0((undefined4 *)0x0,(Unk_main_flow_0011B2E0_A1 *)0x0,0,(undefined4 *)0x0,
                          (undefined4 *)0x0,ist_ffffffe4,data_00616DE8,data_00616DE8);
        return iVar2;
      }
      iVar2 = -0x375ec3fd;
      puVar4 = &data_002E608C;
    
  
  sub_main_00124D34(iVar2,(undefined *)puVar4);
  return iVar2;
}} else {
    iVar2 = -0x1f5ec3fe;
    puVar4 = (int *)((undefined *)0x2e5ddc);
  }}

