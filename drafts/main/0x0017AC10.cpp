//@flags: fpreg
//! 0x0017AC10 sub_main_0017AC10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017A820(...);
extern "C" int sub_main_00180850(...);
extern "C" void sub_main_00180924(...);
extern "C" undefined4 sub_main_00180998(...);
extern "C" undefined4 sub_main_00180A68(...);
extern "C" undefined4 sub_main_00180B38(...);
extern "C" undefined4 sub_main_00180B9C(...);
extern "C" undefined4 sub_main_00180C00(...);
extern "C" void sub_main_00180CA0(...);
extern "C" void sub_main_00180CE8(...);
extern "C" int sub_main_00180DA4(...);
extern "C" int sub_main_00180DB0(...);
extern "C" int sub_main_00180E58(...);
extern "C" undefined1 sub_main_00180EA4(...);
extern "C" void sub_main_00181404(...);
extern "C" undefined1 sub_main_00181444(...);
extern "C" void sub_main_001815B0(...);
extern "C" void sub_main_001815F0(...);
extern "C" void sub_main_00181630(...);
extern "C" undefined4 sub_main_00181678(...);
extern "C" undefined4 sub_main_00181810(...);
extern "C" void sub_main_001818EC(...);
extern "C" void sub_main_00181940(...);
extern "C" void sub_main_00181958(...);
extern "C" void sub_main_001819DC(...);
extern "C" int sub_main_001819F4(...);
extern "C" void sub_main_00181A08(...);
extern "C" void sub_main_00181A20(...);
extern "C" void sub_main_00181A38(...);
extern "C" int sub_main_00181AC0(...);
extern "C" void sub_main_00181ACC(...);
extern "C" int sub_main_00181AE4(...);
extern "C" undefined4 sub_main_00181AF8(...);
extern "C" void sub_main_00181B94(...);
extern "C" void sub_main_00181C18(...);
extern "C" void sub_main_00181C30(...);
extern "C" void sub_main_00181CC0(...);
extern "C" int sub_main_00181D44(...);
extern "C" void sub_main_00181D50(...);
extern "C" void sub_main_00181D94(...);
extern "C" void sub_main_00181E60(...);
extern "C" void sub_main_00181F54(...);
extern "C" undefined4 sub_main_00188104(...);
extern "C" undefined4 sub_main_00188224(...);
extern "C" undefined4 * sub_main_00188278(...);
extern int data_0017B058;
extern int data_0017B3A8;
extern "C" void sub_main_0017AC10(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    switch((char)param_1[1]) {
    case '\x02':
      *(undefined1 *)param_1[4] = 1;
      break;
    case '\x03':
      (**(code **)(*(int *)param_1[4] + 8))((int *)param_1[4]);
      *(undefined1 *)param_1[5] = 1;
      break;
    case '\x04':
      pcVar3 = *(code **)(*(int *)param_1[4] + 0xc);
      goto code_r0x0017ade0;
    case '\x05':
      pcVar3 = *(code **)(*(int *)param_1[4] + 0x10);
code_r0x0017ade0:
      (*pcVar3)();
      break;
    case '\x06':
      if ((char)param_1[5] != '\0') {
        *(undefined4 *)(param_1[4] + 0x14) = data_0017B058;
      }
      (**(code **)(*(int *)param_1[4] + 0x14))((int *)param_1[4]);
      break;
    case '\a':
      (**(code **)(*(int *)param_1[4] + 0x18))((int *)param_1[4],(int)(char)param_1[5]);
      break;
    case '\b':
      *(int *)(param_1[4] + 0x14) = param_1[5];
      *(int *)(param_1[4] + 0x18) = param_1[6];
      *(int *)(param_1[4] + 0x1c) = param_1[7];
      *(int *)(param_1[4] + 0x20) = param_1[8];
      *(int *)(param_1[4] + 0x24) = param_1[9];
      sub_main_00180DA4(param_1[4],param_1[10], 0);
      uVar4 = 0;
      *(int *)(param_1[4] + 0x30) = param_1[0xc];
      do {
        sub_main_00180DB0(param_1[4],uVar4 & 0xff, 0);
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < 2);
      break;
    case '\t':
      *(char *)(param_1[4] + 0x34) = (char)param_1[5];
      break;
    case '\n':
      *(undefined1 *)(param_1[4] + 0x35) = *(undefined1 *)((int)param_1 + 0x15);
      break;
    case '\v':
      *(char *)(param_1[4] + 0x2e) = (char)param_1[5];
      break;
    case '\f':
      *(undefined1 *)(param_1[4] + 0x10) = 0;
      break;
    case '\r':
      sub_main_00181D94(param_1[4],param_1 + 5);
      *(char *)(param_1[4] + 0x74) = (char)param_1[8];
      *(undefined1 *)(param_1[4] + 0x5c) = *(undefined1 *)((int)param_1 + 0x21);
      sub_main_00181D44(param_1[4],param_1[9],param_1[10]);
      break;
    case '\x0e':
      sub_main_001818EC(param_1[4],param_1 + 5,param_1 + 8, 0);
      break;
    case '\x0f':
      sub_main_00181E60(param_1[4],param_1 + 5);
      break;
    case '\x10':
      sub_main_00181D50(param_1[4],param_1[5] & 0xff,param_1[6]);
      break;
    case '\x11':
      *(int *)(param_1[4] + 100) = param_1[5];
      break;
    case '\x12':
      *(char *)(param_1[4] + 0x74) = (char)param_1[5];
      break;
    case '\x13':
      sub_main_00181AC0(param_1[4],param_1[6],(int)(short)param_1[7]);
      break;
    case '\x14':
      sub_main_00181AE4(param_1[6],(int)(short)param_1[7]);
      break;
    case '\x15':
      iVar1 = sub_main_001819F4(param_1[4],param_1[5]);
      if (iVar1 != 0) {
        sub_main_00180850(iVar1,param_1[6],(int)(short)param_1[7]);
      }
      break;
    case '\x16':
      sub_main_00181958(param_1[4],param_1[5],param_1[6] & 0xff);
      break;
    case '\x17':
      sub_main_00181A38(param_1[4],param_1[5],(int)(char)param_1[6],param_1[7]);
      break;
    case '\x18':
      sub_main_00181A08(param_1[4],param_1[5], 0, 0);
      break;
    case '\x19':
      sub_main_001819DC(param_1[4],param_1[5], 0, 0);
      break;
    case '\x1a':
      sub_main_00181940(param_1[4],param_1[5], 0, 0);
      break;
    case '\x1b':
      sub_main_00181C18(param_1[4],param_1[5], 0, 0);
      break;
    case '\x1c':
      sub_main_00181A20(param_1[4],param_1[5], 0, 0);
      break;
    case '\x1d':
      sub_main_00181ACC(param_1[4],param_1[5], 0, 0);
      break;
    case '\x1e':
      sub_main_00181C30(param_1[4],param_1[5],param_1[6]);
      break;
    case '\x1f':
      sub_main_00181AF8(param_1[4],param_1[5],param_1[6]);
      break;
    case ' ':
      sub_main_00181B94(param_1[4],param_1[5],(int)(char)param_1[6]);
      break;
    case '!':
      sub_main_00181CC0(param_1[4],param_1[5],(char)param_1[6]);
      break;
    case '\"':
      sub_main_00180CE8(param_1[4],param_1 + 5,param_1 + 8);
      break;
    case '#':
      sub_main_00180CA0(param_1[4],param_1 + 5,param_1 + 8);
      break;
    case '$':
      *(char *)(param_1[4] + 0x5e) = (char)param_1[5];
      break;
    case '%':
      *(char *)(param_1[4] + 0x5e) = (char)param_1[5];
      *(undefined1 *)(param_1[4] + 0x5d) = *(undefined1 *)((int)param_1 + 0x15);
      break;
    case '&':
      sub_main_00181678(param_1[4],param_1[5],param_1[6],(short)param_1[7],(int)param_1 + 0x1e,
                        *(undefined1 *)((int)param_1 + 0x52),(int)*(char *)((int)param_1 + 0x53),
                        param_1[0x15],param_1[0x16],(char)param_1[0x18],(int)param_1 + 0x61);
      break;
    case '\'':
      sub_main_00181810(param_1[4],param_1[5],param_1[6] & 0xff,param_1[7]);
      break;
    case '(':
      sub_main_00180EA4(param_1[4],(int)(char)param_1[5],param_1 + 6,(short)param_1[0xe]);
      break;
    case ')':
      sub_main_00181444(param_1[4],(int)(char)param_1[5],param_1[6],param_1[8],param_1[7],
                        param_1[0x11],param_1 + 9,param_1[0x12],(int)(char)param_1[0x13]);
      break;
    case '*':
      sub_main_001815B0(param_1[4],param_1[5]);
      break;
    case '+':
      sub_main_00181630(param_1[4],param_1[5],param_1[6]);
      break;
    case ',':
      sub_main_00181404(param_1[4],param_1[5], 0);
      break;
    case '-':
      sub_main_001815F0(param_1[4],param_1[5], 0);
      break;
    case '.':
      uVar2 = sub_main_00188224(0);
      sub_main_00181F54(uVar2,param_1[4],param_1[5]);
      break;
    case '/':
      uVar2 = sub_main_00188224(0);
      sub_main_00188278(uVar2,param_1[4]);
      break;
    case '0':
      uVar2 = sub_main_00188224(0);
      sub_main_0017A820(uVar2,param_1[4]);
      break;
    case '1':
      sub_main_00180C00(data_0017B3A8,(char)param_1[4],param_1[5]);
      break;
    case '2':
      sub_main_00180B38(data_0017B3A8,(char)param_1[4],param_1[5]);
      break;
    case '3':
      sub_main_00180B9C(data_0017B3A8,(char)param_1[4],param_1[5]);
      break;
    case '4':
      sub_main_00180998(data_0017B3A8,(char)param_1[4],param_1[5],param_1 + 6);
      break;
    case '5':
      sub_main_00180A68(data_0017B3A8,(char)param_1[4],param_1[5],param_1 + 6);
      break;
    case '6':
      sub_main_00180924(data_0017B3A8,(char)param_1[4],param_1[6]);
      break;
    case '7':
      uVar2 = sub_main_00188104(0);
      sub_main_00180E58(uVar2,param_1[4]);
    }
    param_1 = (int *)*param_1;
    if (param_1 == (int *)0x0) {
      return;
    }
  } while( true );
}

