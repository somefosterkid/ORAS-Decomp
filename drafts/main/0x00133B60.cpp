//! 0x00133B60 sub_main_00133B60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00695E14[];
extern "C" int sub_main_00124A10(uint *, int, int);
extern "C" int sub_main_00133150(byte *);
extern "C" int sub_main_00147B28(byte *);
extern "C" void sub_main_00147B50(byte *);
extern "C" bool sub_main_00147DF8(byte *);
extern "C" void sub_main_00160570(void);
extern "C" void sub_main_001707F0(void);
extern "C" void sub_main_00133B60(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  char *param_1_c = param_1;
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uStack_18;
  
  pbVar1 = ((byte *)data_00695E14);
  if (*param_1_c == '\0') {
    *param_1_c = '\x01';
    uStack_18 = param_4;
    sub_main_00147B28(pbVar1);
    uVar2 = ((undefined4)0xE1CD00D0);
    param_1_c[2] = '\x01';
    *(undefined4 *)(param_1_c + 4) = uVar2;
    *(undefined4 *)(param_1_c + 8) = uVar2;
    *(undefined4 *)(param_1_c + 0xc) = uVar2;
    *(undefined4 *)(param_1_c + 0x10) = uVar2;
    param_1_c[0x14] = '\0';
    param_1_c[0x15] = '\0';
    param_1_c[0x16] = '\0';
    param_1_c[0x17] = '\0';
    param_1_c[0x18] = '\0';
    param_1_c[0x19] = '\0';
    param_1_c[0x1a] = '\0';
    param_1_c[0x1b] = '\0';
    param_1_c[0x1c] = '\0';
    param_1_c[0x1d] = '\0';
    param_1_c[0x1e] = '\0';
    param_1_c[0x1f] = '\0';
    param_1_c[0x20] = '\0';
    param_1_c[0x21] = '\0';
    param_1_c[0x22] = '\0';
    param_1_c[0x23] = '\0';
    param_1_c[0x24] = '\0';
    param_1_c[0x25] = '\0';
    *(undefined4 *)(param_1_c + 0x2c) = uVar2;
    pbVar1 = ((byte *)data_00695E14);
    *(undefined4 *)(param_1_c + 0x28) = uVar2;
    sub_main_00147B50(pbVar1);
    sub_main_001707F0();
    iVar3 = sub_main_00124A10(&uStack_18,1,0x70001);
    sub_main_00160570();
    pbVar1 = ((byte *)data_00695E14);
    cVar5 = '\x01';
    if ((u32)(-1) < (u32)iVar3) {
      uVar4 = uStack_18 & 0xff;
      cVar5 = uVar4 != 0;
      if ((1 < uVar4) && (uVar4 == 2)) {
        cVar5 = '\x02';
      }
    }
    param_1_c[3] = cVar5;
    sub_main_00147DF8(pbVar1);
    param_1_c[0x30] = '\0';
    param_1_c[0x31] = '\0';
    param_1_c[0x32] = '\0';
    param_1_c[0x33] = '\0';
    param_1_c[0x34] = '\0';
    param_1_c[0x35] = '\0';
    param_1_c[0x36] = '\0';
    param_1_c[0x37] = '\0';
    param_1_c[0x38] = '\0';
    param_1_c[0x39] = '\0';
    param_1_c[0x3a] = '\0';
    param_1_c[0x3b] = '\0';
    param_1_c[0x3c] = '\0';
    param_1_c[0x3d] = '\0';
    param_1_c[0x3e] = '\0';
    param_1_c[0x3f] = '\0';
    param_1_c[0x40] = '\0';
    param_1_c[0x41] = '\0';
    param_1_c[0x42] = '\0';
    param_1_c[0x43] = '\0';
    sub_main_00133150((byte *)(param_1_c + 0x44));
  }
  return;
}

