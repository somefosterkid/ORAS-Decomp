//! DllField:0x000B7160 sub_DllField_000B7160
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AAA4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(...);
extern "C" int sub_DllField_000001F8(int, int);
extern "C" undefined4 sub_DllField_00000278(int);
extern "C" int sub_DllField_00000550(void);
extern "C" int sub_DllField_00000568(int, int, int, s32);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" int sub_DllField_00003AF0(...);
extern "C" int sub_DllField_00003BA8(...);
extern "C" int sub_DllField_00003BB0(...);
extern "C" int sub_DllField_00003CB8(...);
extern "C" int sub_DllField_00003D88(s32);
extern "C" int sub_DllField_00003DF0(...);
extern "C" int sub_DllField_00003DF8(...);
extern "C" int sub_DllField_00005138(int);
extern "C" int sub_DllField_00005140(int);
extern "C" int sub_DllField_00005148(s32);
extern "C" int sub_DllField_00005158(int);
extern "C" int sub_DllField_000051E8(...);
extern "C" int sub_DllField_000051F8(...);
extern "C" undefined4 sub_DllField_00005210(int, int, s32);
extern "C" int sub_DllField_00005248(...);
extern "C" int sub_DllField_00005250(...);
extern "C" void sub_DllField_000704D8(Unk_DllField_vtable_0010AAA4 *);
extern "C" uint sub_DllField_00070880(byte *);
extern "C" void sub_DllField_00071098(Unk_DllField_vtable_0010AAA4 *);
extern "C" void sub_DllField_000B6558(Unk_DllField_vtable_0010AAA4 *, int);
extern "C" void sub_DllField_000B6638(Unk_DllField_vtable_0010AAA4 *);
extern "C" undefined4 sub_DllField_000B6940(Unk_DllField_vtable_0010AAA4 *);
extern "C" uint sub_DllField_000B6BE8(...);
extern "C" int sub_DllField_000B6CD0(Unk_DllField_vtable_0010AAA4 *);
extern "C" int sub_DllField_000B6E44(Unk_DllField_vtable_0010AAA4 *);
static int sub_DllField_000B7160_body(Unk_DllField_vtable_0010AAA4 *param_1, s32 k0) {
  bool bVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  iVar9 = k0;
  bVar10 = false;
  switch(param_1->m_39) {
  case 0:
    uVar5 = sub_DllField_00070880((byte *)param_1);
    goto joined_r0x000b71e4;
  case 1:
    uVar5 = sub_DllField_00070880((byte *)param_1);
    if (uVar5 != 0) {
      return 0;
    }
    pvVar3 = param_1->m_28;
    if (param_1->unk_30[8] == 2) {
      *(bool *)((int)pvVar3 + 0x19) = *(char *)((int)pvVar3 + 0x19) == '\0';
    }
    if (*(char *)((int)pvVar3 + 0x19) != '\0') {
      bVar1 = true;
      if (param_1->unk_48[0x18] != 0xc && param_1->unk_48[0x18] != 0xe) {
        iVar9 = sub_DllField_00003CB8(**(int **)(*(int *)(param_1->unk_14 + 4) + 0x1c) + 0x14f68, k0);
        if (iVar9 == 0) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      if (param_1->unk_48[0xc] != 0) {
        sub_DllField_000704D8(param_1);
        return 0;
      }
      if (bVar1) {
        sub_DllField_000B6558(param_1,k0);
        return 0;
      }
      uVar5 = sub_DllField_000B6BE8(param_1);
      goto joined_r0x000b71e4;
    }
    goto code_r0x000b7390;
  case 2:
    piVar6 = (int *)param_1->m_20;
    if ((piVar6 != (int *)0x0) &&
       (iVar8 = (**(code **)(*piVar6 + 0xc))(piVar6,param_1->m_1c), iVar8 != 0)) {
      _Z17f_DllField_000708C4PvS_(param_1,&param_1->m_20);
    }
    iVar8 = sub_DllField_00005250(*(undefined4 *)param_1->unk_24);
    if (iVar8 != 0) {
      param_1->unk_48[0xe] = k0;
      param_1->m_39 = 3;
    }
    break;
  case 3:
    iVar8 = sub_DllField_00003DF0(*(undefined4 *)param_1->unk_48);
    piVar6 = (int *)param_1->m_20;
    if ((piVar6 != (int *)0x0) &&
       (iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6,param_1->m_1c), iVar4 != 0)) {
      _Z17f_DllField_000708C4PvS_(param_1,&param_1->m_20);
    }
    switch (iVar8) {
    case 1:
        {
      if (param_1->unk_48[0xe] == 0) {
        sub_DllField_00000568(1,4,1,k0);
        bVar2 = 1;
      }
      else {
        iVar8 = sub_DllField_000051E8(**(int **)(*(int *)(param_1->unk_14 + 4) + 0x1c) + 0x129a0);
        if (iVar8 != 0) {
          sub_DllField_000B6638(param_1);
          param_1->unk_48[0xe] = k0;
          return 0;
        }
        sub_DllField_000B6558(param_1,1);
        bVar2 = k0;
      }
      param_1->unk_48[0xe] = bVar2;
        }
        break;
    case 2:
        {
      param_1->m_39 = 10;
      sub_DllField_00003DF8(param_1->m_20);
        }
        break;
    }
    break;
  case 5:
    uVar5 = sub_DllField_00070880((byte *)param_1);
    if (uVar5 != 0) {
      return 0;
    }
    if (*(char *)((int)param_1->m_28 + 0x14) == '\0') {
      if (param_1->unk_48[0xd] == 0) {
        sub_DllField_000051F8(**(int **)(*(int *)(param_1->unk_14 + 4) + 0x1c) + 0x129a0);
        uVar7 = sub_DllField_00000278(0xd);
        if (*(int *)param_1->unk_48 != 0) {
          sub_DllField_00003D88(k0);
          if (*(int **)param_1->unk_48 != (int *)0x0) {
            (**(code **)(**(int **)param_1->unk_48 + 8))(*(int **)param_1->unk_48);
            param_1->unk_48[0] = k0;
            param_1->unk_48[1] = k0;
            param_1->unk_48[2] = k0;
            param_1->unk_48[3] = k0;
          }
        }
        iVar9 = sub_DllField_000001F8(0x50,uVar7);
        if (iVar9 != 0) {
          uVar7 = sub_DllField_00005210(iVar9,2,k0);
        } else {
          uVar7 = k0;
        }
        *(undefined4 *)param_1->unk_48 = uVar7;
        sub_DllField_000704D8(param_1);
        return 0;
      }
      goto code_r0x000b7390;
    }
    if (param_1->unk_48[0xd] == 0) {
      sub_DllField_000B6638(param_1);
      return 0;
    }
    uVar5 = sub_DllField_000B6BE8(k0);
joined_r0x000b71e4:
    if (uVar5 != 0) {
      return 0;
    }
code_r0x000b7390:
    iVar9 = 0x2a;
    goto LAB_000b7640;
  case 4:
    sub_DllField_00071098(param_1);
    break;
  case 6:
    sub_DllField_000B6940(param_1);
    break;
  case 7:
    piVar6 = (int *)param_1->m_20;
    if ((piVar6 != (int *)0x0) &&
       (iVar9 = (**(code **)(*piVar6 + 0xc))(piVar6,param_1->m_1c), iVar9 != 0)) {
      _Z17f_DllField_000708C4PvS_(param_1,&param_1->m_20);
    }
    if ((param_1->m_20 != 0) && (iVar9 = sub_DllField_00005248(param_1->m_20,1), iVar9 == 0)) {
      return 0;
    }
    sub_DllField_00003BA8(*(undefined4 *)param_1->unk_14,7);
    sub_DllField_00003BB0(*(undefined4 *)param_1->unk_14,7);
    bVar2 = param_1->unk_48[0x18];
    if (bVar2 == 0xf) {
code_r0x000b7514:
      sub_DllField_00000568(2,k0,4, k0);
code_r0x000b7528:
      iVar9 = k0;
      param_1->m_39 = 9;
    }
    else {
      if (bVar2 <= 0xF) {
        if ((bVar2 == 0xc || bVar2 == 0xd) || bVar2 == 0xe) goto code_r0x000b7514;
      }
      else if (bVar2 == 0x18 || bVar2 == 0x19) goto code_r0x000b7528;
      _Z17f_DllField_000708C4PvS_(param_1,&param_1->m_20);
      iVar9 = 0x30;
    }
    goto code_r0x000b7620;
  case 9:
    uVar7 = sub_DllField_000005C8(*(undefined4 *)(*(int *)(param_1->m_1c + 0x14) + 0x38));
    iVar9 = sub_DllField_00000550();
    if (iVar9 == 0) {
      return 0;
    }
    bVar2 = param_1->unk_48[0x18];
    switch (bVar2) {
    case 0xc:
        {
      bVar10 = true;
      sub_DllField_00005138(uVar7);
      sub_DllField_00003AF0(*(undefined4 *)param_1->unk_24,1);
      iVar9 = 0x31;
        }
        break;
    case 0xd:
        {
      bVar10 = true;
      sub_DllField_00005158(uVar7);
      sub_DllField_00003AF0(*(undefined4 *)param_1->unk_24,1);
      iVar9 = 0x32;
        }
        break;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    default:
        {
      bVar10 = bVar2 == 0xf;
      if (bVar10) {
        iVar9 = 0x34;
      }
      else if (bVar2 == 0xe) {
        bVar10 = true;
        sub_DllField_00005140(uVar7);
        sub_DllField_00003AF0(*(undefined4 *)param_1->unk_24,1);
        iVar9 = 0x33;
      }
      else if (bVar2 == 0x18) {
        iVar9 = 0x3a;
      }
      else {
        if (bVar2 != 0x19) {
          return 0;
        }
        iVar9 = 0x3b;
      }
        }
        break;
    }
    goto code_r0x000b76d0;
  case 8:
    iVar9 = sub_DllField_000B6E44(param_1);
    goto code_r0x000b7620;
  default:
    iVar9 = sub_DllField_000B6CD0(param_1);
code_r0x000b7620:
    if (iVar9 == 0x2a) {
LAB_000b7640:
      switch(param_1->unk_48[0x18]) {
      case 0xc:
      case 0xf:
        iVar9 = 0x2c;
        break;
      case 0xd:
      case 0xe:
        iVar9 = 0x2b;
        break;
      default:
        goto LAB_000b76c8;
      case 0x18:
      case 0x1d:
        iVar9 = 0x2d;
        break;
      case 0x19:
      case 0x1c:
      case 0x1e:
        iVar9 = 0x2f;
        break;
      case 0x1a:
      case 0x1b:
        iVar9 = 0x2e;
      }
    }
    else {
LAB_000b76c8:
      if (iVar9 == 0) {
        return 0;
      }
    }
code_r0x000b76d0:
    iVar8 = (int)bVar10;
    if (iVar8 == 0) {
      iVar8 = sub_DllField_00005148(k0);
    }
    if (iVar9 != 0) {
      iVar8 = *(int *)param_1->unk_48;
    }
    if (iVar9 != 0 && iVar8 != 0) {
      sub_DllField_00003D88(k0);
      if (*(int **)param_1->unk_48 != (int *)0x0) {
        (**(code **)(**(int **)param_1->unk_48 + 8))(*(int **)param_1->unk_48);
        param_1->unk_48[0] = k0;
        param_1->unk_48[1] = k0;
        param_1->unk_48[2] = k0;
        param_1->unk_48[3] = k0;
      }
    }
    break;
  }
  return iVar9;
}

extern "C" int sub_DllField_000B7160(Unk_DllField_vtable_0010AAA4 *param_1) {
    return sub_DllField_000B7160_body(param_1, 0);
}

