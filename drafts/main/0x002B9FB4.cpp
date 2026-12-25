//! 0x002B9FB4 sub_main_002B9FB4
#include "types.h"

extern "C" s32 sub_main_0010EFD0(void);
extern "C" s32 sub_main_0010F1EC(void *a0, u8 *a1, s32 *a2, s32 a3);

extern "C" void sub_main_002B9FB4(void *param_1, u8 *param_2, s32 *param_3, s32 param_4)
{
  u8 uVar1;
  s32 iVar2;
  s32 uVar3;

  *param_3 = 1;
  iVar2 = sub_main_0010F1EC(param_1, param_2, param_3, param_4);
  switch(iVar2) {
  case 0:
    iVar2 = sub_main_0010EFD0();
    if (iVar2 == 0) {
      *param_2 = 0;
      return;
    }
    break;
  case 1:
    switch (sub_main_0010EFD0()) {
    case 1:
      *param_2 = 1;
      return;
    case 2:
      *param_2 = 2;
      param_2[1] = 1;
      *param_3 = *param_3 + 1;
      return;
    case 5:
      *param_2 = 3;
      param_2[1] = 1;
      *param_3 = *param_3 + 1;
      return;
    case 9:
      *param_2 = 0xe;
      param_2[1] = 1;
      *param_3 = *param_3 + 1;
      return;
    }
    break;
  case 2:
    uVar3 = sub_main_0010EFD0();
    switch(uVar3) {
    case 1:
      *param_2 = 4;
      return;
    case 2:
      *param_2 = 5;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    case 5:
      *param_2 = 8;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    case 3:
      *param_2 = 6;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    case 4:
      *param_2 = 7;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    case 9:
      *param_2 = 0xc;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    case 10:
      *param_2 = 0xd;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    case 8:
      *param_2 = 9;
      param_2[1] = 4;
      *param_3 = *param_3 + 1;
      return;
    }
    break;
  case 4:
    iVar2 = sub_main_0010EFD0();
    if (iVar2 == 6) {
      uVar1 = 0xb;
      { *param_2 = uVar1; return; }
    }
    break;
  case 5:
    iVar2 = sub_main_0010EFD0();
    if (iVar2 == 7) {
      uVar1 = 10;
      { *param_2 = uVar1; return; }
    }
    break;
  case 6:
    iVar2 = sub_main_0010EFD0();
    if (iVar2 == 1) {
      uVar1 = 0x10;
    }
    else {
      if (iVar2 != 0xb) break;
      uVar1 = 0xf;
    }
    *param_2 = uVar1;
    return;
  }
  *param_3 = 0;
  return;
}

