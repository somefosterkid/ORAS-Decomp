//! 0x001D23FC sub_main_001D23FC
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DAC48.h"
extern int data_005F6778;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001707F0(void);
extern "C" int sub_main_001D2250(int);
extern "C" int sub_main_001D2260(int);
extern "C" int sub_main_001D2278(int);
extern "C" int sub_main_001D2288(int);
extern "C" int sub_main_001D2298(int);
extern "C" int sub_main_001D22A8(int);
extern "C" int sub_main_001D22D4(int);
extern "C" int sub_main_001D25F0(int);
extern "C" int sub_main_001D3504(...);
extern "C" int sub_main_00529AF0(void);
extern "C" int sub_main_00529B48(void);
extern "C" int sub_main_0052A114(...);
extern "C" int sub_main_0052A2C0(Unk_DllField_vtable_00107604 *, int);
extern "C" int sub_main_0052A498(int *, int);
extern int data_00669108;
extern int data_0066910C;
extern int data_00669110;
extern int data_00669114;
extern int data_00669118;
extern int data_0066911C;
extern int data_00669120;
extern "C" undefined4 sub_main_001D23FC(u8 *param_1)
{
  byte bVar1;
  uint uVar2;
  int xo_r1;
  int iVar3;
  uint xo_r1_00;
  
  sub_main_001707F0();
  if (param_1 != 0) {
    if (data_005F6778 != 0) {
      return 1;
    }
    if (*(char *)(param_1 + 8) == '\x01') {
      if (*(int *)(param_1 + 0x18) == 0) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 0x10);
      iVar3 = xo_r1;
      if (uVar2 != 0) {
        iVar3 = *(int *)(param_1 + 0x14);
      }
      if ((uVar2 != 0 && iVar3 != 0) && ((uVar2 & 0x1f) == 0)) {
        data_00669114 = 0;
        data_00669120 = 0;
        data_0066910C = *(undefined4 *)(param_1 + 0x18);
        data_00669110 = *(undefined4 *)(param_1 + 0x1c);
        data_00669118 = *(undefined4 *)(param_1 + 0x20);
        data_0066911C = (uint)*(byte *)(param_1 + 8) << 8;
        data_00669108 = (uint)*(ushort *)(param_1 + 10);
        iVar3 = sub_main_001D3504((uint)*(byte *)(param_1 + 9));
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = sub_main_0052A2C0(*(Unk_DllField_vtable_00107604 **)(param_1 + 0x10),
                                  *(uint *)(param_1 + 0x14));
        if ((iVar3 != 0) && (iVar3 = sub_main_0052A498((int *)param_1,xo_r1_00), iVar3 != 0))
        {
          iVar3 = sub_main_001D25F0(*(undefined1 *)(param_1 + 0xc));
          if (((iVar3 != 0) &&
              (((Unk_main_vtable_005DAC48 *)(uint)*(byte *)(param_1 + 0xd))[-1].unk_310 + 0x8a8 <
               (byte *)0x81)) &&
             (iVar3 = sub_main_0052A114((ushort)*(byte *)(param_1 + 0xc),
                                        (Unk_main_vtable_005DAC48 *)(uint)*(byte *)(param_1 + 0xd)),
             iVar3 != 0)) {
            bVar1 = *(byte *)(param_1 + 0xe) & 1;
            if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
              bVar1 = 1;
            }
            sub_main_001D22D4(bVar1);
            bVar1 = *(byte *)(param_1 + 0xe) & 2;
            if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
              bVar1 = 1;
            }
            sub_main_001D2278(bVar1);
            bVar1 = *(byte *)(param_1 + 0xe) & 4;
            if ((*(byte *)(param_1 + 0xe) & 4) != 0) {
              bVar1 = 1;
            }
            sub_main_001D2288(bVar1);
            bVar1 = *(byte *)(param_1 + 0xe) & 0x40;
            if ((*(byte *)(param_1 + 0xe) & 0x40) != 0) {
              bVar1 = 1;
            }
            sub_main_001D2250(bVar1);
            uVar2 = *(byte *)(param_1 + 0xe) & 8;
            if ((*(byte *)(param_1 + 0xe) & 8) != 0) {
              uVar2 = 1;
            }
            sub_main_001D22A8(uVar2);
            sub_main_001D2298(1);
            uVar2 = *(byte *)(param_1 + 0xe) & 0x20;
            if ((*(byte *)(param_1 + 0xe) & 0x20) != 0) {
              uVar2 = 1;
            }
            sub_main_001D2260(uVar2);
            data_005F6778 = 1;
            return 1;
          }
          sub_main_00529B48();
          sub_main_00529AF0();
          return 0;
        }
        sub_main_00529AF0();
        return 0;
      }
    }
  }
  return 0;
}

