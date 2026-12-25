//@flags: fpreg
//! 0x0050A9C0 sub_main_0050A9C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 *data_0061E3E0;
extern u32 *data_0061E3E0;
extern int data_0050AE4C;
extern int data_0050AE50;
extern undefined4 * data_0050AE58;
extern undefined4 data_0061E0C0[];
extern uint data_0061E0BC;
extern "C" void sub_main_0050A9C0(int param_1,int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  
  uVar3 = data_0061E0BC;
  puVar2 = data_0061E0C0;
  puVar1 = data_0050AE58;
  iVar8 = *data_0061E3E0;
  iVar11 = 0;
  iVar5 = 0;
  iVar6 = 0;
  iVar9 = *(int *)(iVar8 + 0x618);
  iVar7 = 0;
  bVar13 = iVar9 == param_1;
  if (bVar13) {
    iVar9 = *(int *)(iVar8 + 0x620);
  }
  if (bVar13 && iVar9 == param_2) {
    iVar9 = *(int *)(iVar8 + 0x61c);
    bVar13 = iVar9 == param_1;
    if (bVar13) {
      iVar9 = *(int *)(iVar8 + 0x624);
    }
    if (bVar13 && iVar9 == param_2) {
      bVar14 = *(char *)(iVar8 + 0xc) == '\0';
    } else {
      bVar14 = bVar13 && iVar9 == param_2;
    }
    if (bVar14) {
      return;
    }
  }
  iVar9 = data_0050AE4C + -4;
  iVar10 = param_1 - data_0050AE4C;
  if (param_1 == data_0050AE4C) {
    iVar11 = 9;
  }
  else if (param_1 < data_0050AE4C) {
    if (param_1 == iVar9) {
      iVar11 = 3;
    }
    else if (param_1 < iVar9) {
      if (param_1 != 0) {
        if (param_1 == 1) {
          iVar11 = 1;
        }
        else {
          if (param_1 != 0x300) {
            return;
          }
          iVar11 = 2;
        }
      }
    }
    else if (param_1 == 0x302) {
      iVar11 = 6;
    }
    else if (param_1 == 0x303) {
      iVar11 = 7;
    }
    else {
      if (param_1 != 0x304) {
        return;
      }
      iVar11 = 8;
    }
  }
  else if (iVar10 == data_0050AE50) {
    iVar11 = 10;
  }
  else if (iVar10 < data_0050AE50) {
    if (iVar10 == 1) {
      iVar11 = 4;
    }
    else if (iVar10 == 2) {
      iVar11 = 5;
    }
    else {
      if (iVar10 != 3) {
        return;
      }
      iVar11 = 0xe;
    }
  }
  else if (iVar10 == 0x7cfd) {
    iVar11 = 0xb;
  }
  else if (iVar10 == 0x7cfe) {
    iVar11 = 0xc;
  }
  else {
    if (iVar10 != 31999) {
      return;
    }
    iVar11 = 0xd;
  }
  iVar10 = param_2 + -0x305;
  if (param_2 == data_0050AE4C) {
    iVar5 = 9;
  }
  else if (param_2 < data_0050AE4C) {
    if (param_2 == iVar9) {
      iVar5 = 3;
    }
    else if (param_2 < iVar9) {
      if (param_2 != 0) {
        if (param_2 == 1) {
          iVar5 = 1;
        }
        else {
          if (param_2 != 0x300) {
            return;
          }
          iVar5 = 2;
        }
      }
    }
    else if (param_2 == 0x302) {
      iVar5 = 6;
    }
    else if (param_2 == 0x303) {
      iVar5 = 7;
    }
    else {
      if (param_2 != 0x304) {
        return;
      }
      iVar5 = 8;
    }
  }
  else if (iVar10 == data_0050AE50) {
    iVar5 = 10;
  }
  else if (iVar10 < data_0050AE50) {
    if (iVar10 == 1) {
      iVar5 = 4;
    }
    else if (iVar10 == 2) {
      iVar5 = 5;
    }
    else {
      if (iVar10 != 3) {
        return;
      }
      iVar5 = 0xe;
    }
  }
  else if (param_2 == 0x8002) {
    iVar5 = 0xb;
  }
  else if (param_2 == 0x8003) {
    iVar5 = 0xc;
  }
  else {
    if (param_2 != 0x8004) {
      return;
    }
    iVar5 = 0xd;
  }
  iVar10 = param_1 + -0x305;
  if (param_1 == data_0050AE4C) {
    iVar6 = 9;
  }
  else if (param_1 < data_0050AE4C) {
    if (param_1 == iVar9) {
      iVar6 = 3;
    }
    else if (param_1 < iVar9) {
      if (param_1 != 0) {
        if (param_1 == 1) {
          iVar6 = 1;
        }
        else {
          if (param_1 != 0x300) {
            return;
          }
          iVar6 = 2;
        }
      }
    }
    else if (param_1 == 0x302) {
      iVar6 = 6;
    }
    else if (param_1 == 0x303) {
      iVar6 = 7;
    }
    else {
      if (param_1 != 0x304) {
        return;
      }
      iVar6 = 8;
    }
  }
  else if (iVar10 == data_0050AE50) {
    iVar6 = 10;
  }
  else if (iVar10 < data_0050AE50) {
    if (iVar10 == 1) {
      iVar6 = 4;
    }
    else if (iVar10 == 2) {
      iVar6 = 5;
    }
    else {
      if (iVar10 != 3) {
        return;
      }
      iVar6 = 0xe;
    }
  }
  else if (param_1 == 0x8002) {
    iVar6 = 0xb;
  }
  else if (param_1 == 0x8003) {
    iVar6 = 0xc;
  }
  else {
    if (param_1 != 0x8004) {
      return;
    }
    iVar6 = 0xd;
  }
  iVar10 = param_2 + -0x305;
  if (param_2 == data_0050AE4C) {
    iVar7 = 9;
  }
  else if (param_2 < data_0050AE4C) {
    if (param_2 == iVar9) {
      iVar7 = 3;
    }
    else if (param_2 < iVar9) {
      if (param_2 != 0) {
        if (param_2 == 1) {
          iVar7 = 1;
        }
        else {
          if (param_2 != 0x300) {
            return;
          }
          iVar7 = 2;
        }
      }
    }
    else if (param_2 == 0x302) {
      iVar7 = 6;
    }
    else if (param_2 == 0x303) {
      iVar7 = 7;
    }
    else {
      if (param_2 != 0x304) {
        return;
      }
      iVar7 = 8;
    }
  }
  else if (iVar10 == data_0050AE50) {
    iVar7 = 10;
  }
  else if (iVar10 < data_0050AE50) {
    if (iVar10 == 1) {
      iVar7 = 4;
    }
    else if (iVar10 == 2) {
      iVar7 = 5;
    }
    else {
      if (iVar10 != 3) {
        return;
      }
      iVar7 = 0xe;
    }
  }
  else if (param_2 == 0x8002) {
    iVar7 = 0xb;
  }
  else if (param_2 == 0x8003) {
    iVar7 = 0xc;
  }
  else {
    if (param_2 != 0x8004) {
      return;
    }
    iVar7 = 0xd;
  }
  uVar12 = *data_0061E3E0 & 0xffff | iVar11 << 0x10 | iVar5 << 0x14 | iVar6 << 0x18 | iVar7 << 0x1c;
  *data_0061E3E0 = uVar12;
  *(int *)(iVar8 + 0x618) = param_1;
  *(int *)(iVar8 + 0x61c) = param_1;
  *(int *)(iVar8 + 0x620) = param_2;
  *(int *)(iVar8 + 0x624) = param_2;
  puVar4 = (uint *)*puVar1;
  if ((*(char *)(iVar8 + 0x64c) == '\0') || (*(char *)(iVar8 + 0x64d) != '\0')) {
    if (*(char *)(iVar8 + 0xc) != '\0' && puVar4 < (uint *)*puVar2) {
      *(uint * *)puVar4 = ((uint *)0x1010000U);
      puVar4[1] = uVar3;
      *(uint * *)puVar1 = puVar4 + 2;
      return;
    }
  }
  else if (puVar4 < (uint *)*puVar2) {
    *puVar4 = uVar12;
    puVar4[1] = uVar3;
    *(uint * *)puVar1 = puVar4 + 2;
    return;
  }
  return;
}

