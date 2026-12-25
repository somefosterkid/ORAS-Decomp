//@flags: fpregO2
//! 0x00420800 sub_main_00420800
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062ABCC[];
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" void sub_main_0015EB64(...);
extern "C" undefined4 *sub_main_0015EBE0(void* p, u32 n);
extern "C" void sub_main_00160294(void);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0042D8A8(int, int);
extern "C" void sub_main_00420800(void)
{
  byte cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 ir_r3;
  uint ua_r4;
  int ua_r5;
  int ua_r6;
  int *ua_r7;
  
  while( true ) {
    bVar5 = (byte)ir_r3;
    ua_r4 = ua_r4 + 1;
    if (*(uint *)(ua_r6 + 0x40) <= ua_r4) break;
    iVar3 = ua_r5 + ua_r4 * 0xd8;
    cVar1 = *(char *)(iVar3 + 0x2c0);
    ir_r3 = *(undefined4 *)(*(int *)(ua_r5 + 0x2c) + 0x68);
    if (cVar1 == '\x01' || cVar1 == '\x02') {
      sub_main_0042D8A8(ir_r3,iVar3 + 0x2d0);
    }
  }
  *(undefined4 *)(ua_r6 + 0x40) = 0;
  _ZN2nn3nex14RecursiveMutex6UnlockEv();
  sub_main_00160294();
  sub_main_0015EBE0(*(Unk_main_vtable_005DAE24 **)(ua_r5 + 0x38),0xb8);
  sub_main_00300CDC(*(Unk_main_vtable_005DAE24 **)(ua_r5 + 0x38),
                    (uint *)(*(int *)(*(int *)(ua_r5 + 0x2c) + 0x68) + 0x5140),0xb8,bVar5);
  iVar3 = ua_r7[2];
  ua_r7[2] = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  ua_r7[1] = 0;
  do {
    iVar4 = *ua_r7;
    iVar3 = -iVar4;
    bVar2 = (bool)((void)(ua_r7), 1);
  } while (!bVar2);
  *ua_r7 = iVar3;
  if (iVar4 != -1 && 0 < iVar3) {
    sub_main_0015EB64(*((u32 *)data_0062ABCC));
  }
  return;
}

