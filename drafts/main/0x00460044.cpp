//@flags: fpregO2
//! 0x00460044 sub_main_00460044
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001235A8(int);
extern "C" undefined4 *sub_main_0012B7B4(int *);
extern "C" int *sub_main_0012BF74(void);
extern "C" bool sub_main_0012FE04(void);
extern "C" bool sub_main_0012FE30(void);
extern "C" int sub_main_0014E278(int *, int, int);
extern "C" void sub_main_001687C0(int *, int, int);
extern "C" int sub_main_00168D68(void);
extern "C" int sub_main_0016B6D4(int *, int);
extern "C" int *sub_main_003A5F30(int, int);
extern "C" int sub_main_003A7708(int *, int);
extern "C" undefined8 sub_main_003B303C(void);
extern "C" int sub_main_003B42A0(void);
extern "C" void sub_main_003B43EC(void);
extern "C" void sub_main_003B4A78(void);
extern "C" undefined4 sub_main_003B4BC8(void);
extern "C" undefined4 sub_main_003B5084(void);
extern "C" undefined8 sub_main_003B5764(void);
extern "C" void sub_main_0046973C(int, int);
extern "C" void sub_main_004D14E8(void);
extern "C" int sub_main_004D22E8(void);
extern "C" uint sub_main_004D2900(void);
extern "C" void sub_main_00460044(void)
{
  int sk_00000080;
  int sk_00000090;
  int sk_00000096;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int ua_r4;
  int ua_r6;
  bool in_ZR;
  undefined4 ist_00000090;
  undefined1 ist_00000094;
  
  if (!in_ZR) {
    iVar1 = sub_main_001235A8(0x10);
    if (iVar1 == 0) {
      sub_main_003B43EC();
    }
    else {
      piVar2 = (int *)sub_main_003A5F30(iVar1,ua_r4 + 0x1e);
      sub_main_003B43EC();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
    }
  }
  sub_main_003B5764();
  sub_main_003B5764();
  sub_main_003B5764();
  sub_main_003B5764();
  sub_main_003B303C();
  sub_main_003B303C();
  sub_main_003B303C();
  sub_main_003B303C();
  if (*(int *)(ua_r4 + 4) == 0) {
    sub_main_00168D68();
  }
  else {
    sub_main_00168D68();
  }
  if (*(char *)(ua_r4 + 0x69) != '\0') {
    iVar1 = sub_main_001235A8(0xc);
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      piVar2 = (int *)sub_main_0012BF74();
    }
    sub_main_001687C0(piVar2,*(undefined2 *)(ua_r4 + 0x1a),0);
    sub_main_0016B6D4(piVar2,0x15);
    sub_main_003B4A78();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  sub_main_0012FE30();
  iVar1 = sub_main_004D22E8();
  if ((iVar1 == *(int *)(ua_r6 + 8)) &&
     (uVar3 = sub_main_004D2900(), uVar3 == *(byte *)(ua_r6 + 0xd))) {
    sub_main_004D14E8();
    iVar1 = sub_main_003A7708(&sk_00000090,ua_r6 + 0x50);
    if (iVar1 != 0) {
      sub_main_0012FE04();
      goto LAB_00460088;
    }
  }
  sub_main_0012FE04();
  sub_main_003B42A0();
  sub_main_003B42A0();
  sub_main_003B42A0();
  sub_main_003B42A0();
LAB_00460088:
  sub_main_003B5084();
  if (*(char *)(ua_r4 + 0x69) == '\0') {
    ist_00000090 = *(undefined4 *)(ua_r6 + 8);
    ist_00000094 = *(undefined1 *)(ua_r6 + 0xd);
    sub_main_0014E278(&sk_00000096,ua_r6 + 0x50,0xd);
    sub_main_003B4BC8();
  }
  sub_main_0046973C(3,9);
  sub_main_0012B7B4(&sk_00000080);
  return;
}

