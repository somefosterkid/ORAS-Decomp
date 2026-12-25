//! 0x002BA21C sub_main_002BA21C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002BA21C sub_main_002BA21C
extern "C" undefined4 sub_main_002BA21C(short *param_1,short *param_2,uint param_3)
{
  short*param_2_c = param_2;
  short sVar1;
  uint uVar5;
  short* psVar3;
  short* psVar2;
  uint uVar4;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  if (param_3 - 5 < 0xff) {
    sVar1 = *param_2_c;
    bVar8 = sVar1 == 0x2e;
    if (bVar8) {
      sVar1 = param_2_c[1];
    }
    if (bVar8 && sVar1 == 0x2a) {
      sVar1 = param_2_c[param_3 - 2];
      bVar8 = sVar1 == 0x2e;
      if (bVar8) {
        sVar1 = param_2_c[param_3 - 1];
      }
      if (bVar8 && sVar1 == 0x2a) {
        iVar7 = 0;
        if (param_3 != 4) {
          psVar3 = param_2_c + 1;
          psVar2 = param_1 + -1;
          if ((param_3 & 1) != 0) {
            psVar3 = param_2_c + 2;
            psVar2 = param_1;
            *param_1 = *psVar3;
            psVar2 = param_1;
          }
          {
              if ((uVar4 = param_3 - 4 >> 1) != 0) {
                  for (;;) {
                    psVar2[1] = psVar3[1];
                    psVar3 = psVar3 + 2;
                    psVar2 = psVar2 + 2;
                    *psVar2 = *psVar3;
                      uVar4 = uVar4 - 1;
                      if (!(uVar4 != 0)) break;
                  }
              }
          }
          iVar7 = param_3 - 4;
        }
        param_1[iVar7] = 0;
        return 1;
      }
    }
  }
  uVar4 = param_3 - 3;
  if (param_3 - 4 < 0xfd) {
    uVar5 = uVar4 >> 1;
    if (*param_2_c == 0x2e) {
      sVar1 = param_2_c[1];
      bVar8 = sVar1 == 0x2a;
      if (bVar8) {
        sVar1 = param_2[param_3 - 1];
      }
      if (bVar8 && sVar1 == 0x24) {
        uVar6 = 0;
        if (param_3 != 3) {
          psVar3 = param_2_c + 1;
          psVar2 = param_1 + -1;
          if (((param_3 ^ 0xfffffffd) & 1) != 0) {
            psVar3 = param_2_c + 2;
            *param_1 = *psVar3;
            psVar2 = param_1;
          }
          if (uVar6 = uVar4, uVar5 != 0) do {
            psVar2[1] = psVar3[1];
            psVar3 = psVar3 + 2;
            psVar2[2] = *psVar3;
            psVar2 = psVar2 + 2; uVar5 = uVar5 - 1; } while (uVar6 = uVar4, uVar5 != 0);
        }
        uint uVar6_t81 = uVar6;
        param_1 = param_1 + uVar6_t81;
        param_1[1] = 0x62;
        param_1[2] = 0;
        *param_1 = 0x5c;
        return 1;
      }
      goto LAB_002ba18c;
    }
    if (*param_2_c != 0x5e) goto LAB_002ba18c;
    sVar1 = param_2_c[param_3 - 2];
    bVar8 = sVar1 == 0x2e;
    if (bVar8) {
      sVar1 = param_2_c[param_3 - 1];
    }
    if (!bVar8 || sVar1 != 0x2a) goto LAB_002ba18c;
    *param_1 = 0x5c;
    param_1[1] = 0x62;
    uVar6 = 0;
    if (param_3 != 3) {
      psVar2 = param_1 + 1;
      if (((0xfffffffd ^ param_3) & 1) != 0) {
        param_2_c = param_2_c + 1;
        psVar2 = param_1 + 2;
        *psVar2 = *param_2_c;
      }
      if (uVar6 = uVar4, uVar5 != 0) do {
        psVar2[1] = param_2_c[1];
        param_2_c = param_2_c + 2;
        psVar2 = psVar2 + 2;
        *psVar2 = *param_2_c; uVar5 = uVar5 - 1; } while (uVar6 = uVar4, uVar5 != 0);
    }
LAB_002ba42c:
    param_1[uVar6 + 2] = 0;
  }
  else {
LAB_002ba18c:
    uVar5 = param_3 - 2 >> 1;
    if (uVar4 < 0xfb) {
      sVar1 = *param_2_c;
      bVar8 = sVar1 == 0x5e;
      if (bVar8) {
        sVar1 = param_2[param_3 - 1];
      }
      if (bVar8 && sVar1 == 0x24) {
        *param_1 = 0x5c;
        iVar7 = 0;
        param_1[1] = 0x62;
        if (param_3 != 2) {
          psVar2 = param_1 + 1;
          if ((param_3 & 1) != 0) {
            param_2_c = param_2_c + 1;
            psVar2 = param_1 + 2;
            *psVar2 = *param_2_c;
          }
          if (uVar5 != 0) {
              for (;;) {
                psVar2[1] = param_2_c[1];
                param_2_c = param_2_c + 2;
                psVar2 = psVar2 + 2;
                *psVar2 = *param_2_c;
                  uVar5 = uVar5 - 1;
                  if (!(uVar5 != 0)) break;
              }
          }
          iVar7 = param_3 - 2;
        }
        param_1[iVar7 + 3] = 0x62;
        param_1[iVar7 + 4] = 0;
        param_1[iVar7 + 2] = 0x5c;
        return 1;
      }
    }
    if (param_3 - 2 < 0xfb) {
      uVar6 = param_3 - 1 >> 1;
      if (*param_2_c != 0x5e) {
        if (param_2_c[param_3 - 1] != 0x24) goto LAB_002ba1d8;
        *param_1 = 0x5c;
        param_1[1] = 0x62;
        uVar4 = 0;
        if (param_3 != 1) {
          psVar2 = param_2_c + -1;
          psVar3 = param_1 + 1;
          psVar2 = param_2 + -1;
          if ((param_3 & 1) == 0) {
            psVar3 = param_1 + 2;
            *psVar3 = *param_2_c;
            psVar2 = param_2_c;
          }
          if (uVar6 != 0) {
              for (;;) {
                psVar3[1] = psVar2[1];
                psVar3 = psVar3 + 2;
                *psVar3 = psVar2[2];
                psVar2 = psVar2 + 2;
                  uVar6 = uVar6 - 1;
                  if (!(uVar6 != 0)) break;
              }
          }
          goto LAB_002ba3d0;
        }
      } else {
        *param_1 = 0x5c;
        param_1[1] = 0x62;
        uVar4 = 0;
        if (param_3 != 1) {
          psVar2 = param_1 + 1;
          if ((param_3 & 1) == 0) {
            param_2_c = param_2_c + 1;
            psVar2 = param_1 + 2;
            *psVar2 = *param_2_c;
          }
          if (uVar6 != 0) {
              for (;;) {
                psVar2[1] = param_2_c[1];
                param_2_c = param_2_c + 2;
                psVar2 = psVar2 + 2;
                uVar6 = uVar6 - 1;
                  *psVar2 = *param_2_c;
                  if (!(uVar6 != 0)) break;
              }
          }
LAB_002ba3d0:
          uVar4 = param_3 - 1;
        }
      }
    }
    else {
LAB_002ba1d8:
      if (uVar4 < 0xfd) {
        sVar1 = param_2_c[param_3 - 2];
        bVar8 = sVar1 == 0x2e;
        if (bVar8) {
          sVar1 = param_2_c[param_3 - 1];
        }
        if (bVar8 && sVar1 == 0x2a) {
          *param_1 = 0x5c;
          param_1[1] = 0x62;
          uVar6 = 0;
          if (param_3 != 2) {
            psVar2 = param_1 + 1;
            psVar3 = param_2_c + -1;
            if ((param_3 & 1) != 0) {
              psVar2 = param_1 + 2;
              *psVar2 = *param_2_c;
              psVar3 = param_2_c;
            }
            if (uVar5 != 0) {
                for (;;) {
                  psVar2[1] = psVar3[1];
                  psVar2 = psVar2 + 2;
                  *psVar2 = psVar3[2];
                  psVar3 = psVar3 + 2;
                    uVar5 = uVar5 - 1;
                    if (!(uVar5 != 0)) break;
                }
            }
            uVar6 = param_3 - 2;
          }
          goto LAB_002ba42c;
        }
        sVar1 = *param_2_c;
        bVar8 = sVar1 == 0x2e;
        if (bVar8) {
          sVar1 = param_2_c[1];
        }
        if (bVar8 && sVar1 == 0x2a) {
          iVar7 = 0;
          if (param_3 != 2) {
            psVar2 = param_2_c + 1;
            psVar3 = param_1 + -1;
            if ((param_3 & 1) != 0) {
              psVar2 = param_2_c + 2;
              *param_1 = *psVar2;
              psVar3 = param_1;
            }
            if (uVar5 != 0) {
                for (;;) {
                  psVar3[1] = psVar2[1];
                  psVar2 = psVar2 + 2;
                  psVar3[2] = *psVar2;
                  psVar3 = psVar3 + 2;
                    uVar5 = uVar5 - 1;
                    if (!(uVar5 != 0)) break;
                }
            }
            iVar7 = param_3 - 2;
          }
          param_1 = param_1 + iVar7;
          param_1[1] = 0x62;
          param_1[2] = 0;
          *param_1 = 0x5c;
          return 1;
        }
      }
      if (0xfb < param_3) {
        return 0;
      }
      *param_1 = 0x5c;
      param_1[1] = 0x62;
      uVar4 = 0;
      if (param_3 != 0) {
        psVar2 = param_2_c + -1;
        psVar3 = param_1 + 1;
        psVar2 = param_2 + -1;
        if ((param_3 & 1) != 0) {
          psVar3 = param_1 + 2;
          *psVar3 = *param_2_c;
          psVar2 = param_2_c;
        }
        uVar5 = param_3 >> 1; if (uVar4 = param_3, uVar5 != 0) do {
          psVar3[1] = psVar2[1];
          psVar2 = psVar2 + 2;
          psVar3 = psVar3 + 2;
          *psVar3 = *psVar2; uVar5 = uVar5 - 1; } while (uVar4 = param_3, uVar5 != 0);
      }
    }
    uint uVar4_t46 = uVar4;
    param_1[uVar4_t46 + 3] = 0x62;
    param_1[uVar4 + 4] = 0;
    param_1[uVar4 + 2] = 0x5c;
  }
  return 1;
}

