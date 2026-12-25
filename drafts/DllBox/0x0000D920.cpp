//! DllBox:0x0000D920 sub_DllBox_0000D920
#include "types.h"
#include "DllBox/Unk_DllBoxIdTable.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllBox_00020020[];
extern "C" int FUN_000122d0(void);
extern "C" int sub_DllBox_000001D0(...);
extern "C" uint sub_DllBox_000001E0(int);
extern "C" undefined1 sub_DllBox_00000460(...);
extern "C" int sub_DllBox_00001AE4(void);
extern "C" void sub_DllBox_00010C3C(...);
extern "C" void sub_DllBox_000118B4(void);
extern "C" void sub_DllBox_00011990(int, int);
extern "C" void sub_DllBox_00011A14(int, int, int, int);
extern "C" undefined4 sub_DllBox_00012334(Unk_DllBoxIdHolder *, int);
extern "C" void sub_DllBox_000132B4(...);
extern "C" undefined4 sub_DllBox_0000D920(void)
{
  undefined1 uVar1;
  int iVar2;
  uint id;
  int ua_r4;
  Unk_DllBoxIdHolder *self;
  undefined4 *ua_r5;
  int ua_r6;
  undefined4 ua_r10;
  
  iVar2 = sub_DllBox_00001AE4();
  if (iVar2 != 0) {
    sub_DllBox_00010C3C(*ua_r5,((int)data_DllBox_00020020),2,ua_r6 + 0x54);
    sub_DllBox_000118B4();
    sub_DllBox_000132B4((Unk_main_vtable_005DE89C *)(*(int *)(ua_r6 + 0x50) + 0x504),
                        *(undefined4 **)(*(int *)(ua_r6 + 0x50) + 0x520),
                        (int)*(short *)(ua_r4 + 0x20),(uint)*(byte *)(ua_r4 + 0x1e));
    uVar1 = sub_DllBox_00000460(ua_r5[0x148]);
    *(undefined1 *)((int)ua_r5 + 0x537) = uVar1;
    sub_DllBox_00011990(*ua_r5,1);
    self = (Unk_DllBoxIdHolder *)ua_r5[1];
    id = sub_DllBox_000001E0(*(undefined4 *)(self->m_00 + 0x1c));
    sub_DllBox_00012334(self,id);
    FUN_000122d0();
    sub_DllBox_00011A14(*ua_r5,0x18,ua_r6 + 0x54,0);
    return 0x5b;
  }
  sub_DllBox_000001D0(((int)0x6000C),0,0xffffffff);
  *(undefined4 *)(ua_r6 + 0x40) = 0x5d;
  return ua_r10;
}

