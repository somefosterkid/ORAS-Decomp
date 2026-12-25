//@flags: fpreg
//! 0x00140A38 sub_main_00140A38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 *data_00616D84;
extern u8 *data_00616D9C;
extern u8 data_0061E3DC[];
extern "C" int sub_main_0015DB94(...);
extern "C" int sub_main_0015DC5C(...);
extern "C" void sub_main_0016D26C(...);
extern "C" void sub_main_0016E584(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" void sub_main_00140A38(int param_1,uint param_2,undefined4 param_3,int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar9;
  uint *puVar10;
  code *pcVar12;
  int iStack_28;
  
  puVar2 = ((undefined4 *)data_00616D84);
  piVar1 = ((int *)data_00616D9C);
  iVar3 = *((int *)data_00616D9C) + (param_2 & 0x1ff) * 4;
  iVar4 = param_1 - ((int)0x661F);
  pcVar12 = (code *)*((undefined4 *)data_00616D84);
  puVar10 = (uint *)*((u32 *)data_0061E3DC);
  piVar9 = (int *)0x0;
  iStack_28 = param_4;
  if (param_1 != ((int)0x661F)) {
    if (param_1 < ((int)0x661F)) {
      if (param_1 != ((int)0x6616)) {
        int iVar7;
        if (((int)0x6616) <= param_1) {
          switch(param_1 - ((int)0x6616)) {
          default:
            goto LAB_00140594;
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
            goto LAB_00140af4;
          }
        }
        iVar7 = ((int)0x6616) + -4;
        iVar4 = param_1 - iVar7;
        if (param_1 != iVar7) {
          if (param_1 < iVar7) {
            if (param_1 == 0xde1) {
              uint uVar5;
              if (puVar10[puVar10[0x16] + 0x17] == param_2) {
                return;
              }
              if (param_2 != 0) {
                for (piVar9 = *(int **)(iVar3 + 0x10); piVar9 != (int *)0x0;
                    piVar9 = (int *)piVar9[3]) {
                  if (piVar9[2] == param_2) {
                    if (piVar9 != (int *)0x0) {
                      if (*piVar9 == 0) {
                        iVar3 = sub_main_0015DC5C(param_2);
                        *piVar9 = iVar3;
                        piVar9[1] = 0;
                      }
                      goto LAB_001406ac;
                    }
                    break;
                  }
                }
                if (pcVar12 == (code *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)(*pcVar12)(0x10000,0x100,0,0x10);
                }
                iVar3 = sub_main_0015DC5C(param_2);
                *piVar9 = iVar3;
                piVar9[1] = 0;
                piVar9[2] = param_2;
                piVar9[3] = 0;
                sub_main_0016E584(piVar9,param_2);
              }
LAB_001406ac:
              iVar3 = *piVar1;
              if (*(int **)(iVar3 + 0x8a8) == (int *)0x0) {
                *(uint *)(*(int *)(iVar3 + 8) + puVar10[0x16] * 4 + 4) = param_2;
              }
              else {
                *(uint *)(**(int **)(iVar3 + 0x8a8) + puVar10[0x16] * 4 + 4) = param_2;
              }
              puVar10[puVar10[0x16] + 0x17] = param_2;
              *(int **)(iVar3 + puVar10[0x16] * 4 + 0x810) = piVar9;
              uVar5 = puVar10[0x16] + 10 >> 5;
              puVar10[uVar5] = puVar10[uVar5] | 1 << (puVar10[0x16] + 10 & 0x1f);
              return;
            }
            if (param_1 == 0x6600) {
              bool bVar13;
              if (puVar10[0x3d] == param_2) {
                return;
              }
              if (param_2 != 0) {
                uint *puVar11;
                for (piVar9 = *(int **)(iVar3 + 0x10); piVar9 != (int *)0x0;
                    piVar9 = (int *)piVar9[3]) {
                  if (piVar9[2] == param_2) {
                    if (piVar9 != (int *)0x0) {
                      if (*piVar9 == 0) {
                        if (pcVar12 == (code *)0x0) {
                          puVar11 = (uint *)0x0;
                        }
                        else {
                          puVar11 = (uint *)(*pcVar12)(0x10000,0x100,0,0x9c);
                          if (puVar11 != (uint *)0x0) {
                            sub_main_003016E0(puVar11,0x9c);
                            *puVar11 = param_2;
                          }
                        }
                        piVar9[1] = 2;
                        *piVar9 = (int)puVar11;
                      }
                      goto LAB_00140914;
                    }
                    break;
                  }
                }
                if (pcVar12 == (code *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)(*pcVar12)(0x10000,0x100,0,0x10);
                }
                pcVar12 = (code *)*puVar2;
                if (pcVar12 == (code *)0x0) {
                  puVar11 = (uint *)0x0;
                }
                else {
                  puVar11 = (uint *)(*pcVar12)(0x10000,0x100,0,0x9c);
                  if (puVar11 != (uint *)0x0) {
                    sub_main_003016E0(puVar11,0x9c);
                    *puVar11 = param_2;
                  }
                }
                *piVar9 = (int)puVar11;
                piVar9[1] = 2;
                piVar9[2] = param_2;
                piVar9[3] = 0;
                sub_main_0016E584(piVar9,param_2);
              }
LAB_00140914:
              iVar4 = *piVar1;
              bVar13 = false;
              iVar3 = 0;
              do {
                uint uVar5;
                if (param_2 == 0) {
                  iVar7 = *(int *)(iVar4 + 8);
                }
                else {
                  iVar7 = *piVar9;
                }
                uVar5 = *(uint *)(iVar7 + iVar3 * 4 + 0x1c);
                if (puVar10[iVar3 + 0x1d] != uVar5) {
                  puVar10[iVar3 + 0x1d] = uVar5;
                  if (uVar5 == 0) {
                    *(undefined4 *)(iVar4 + iVar3 * 4 + 0x828) = 0;
                  }
                  else {
                    iVar7 = *(int *)(iVar4 + (uVar5 & 0x1ff) * 4 + 0x10);
                    if (iVar7 != 0) {
                      do {
                        bVar13 = *(uint *)(iVar7 + 8) != uVar5;
                        if (bVar13) {
                          iVar7 = *(int *)(iVar7 + 0xc);
                        }
                      } while (bVar13 && iVar7 != 0);
                    }
                    *(int *)(iVar4 + iVar3 * 4 + 0x828) = iVar7;
                  }
                  bVar13 = true;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x20);
              if (bVar13) {
                *puVar10 = *puVar10 | 0x4000;
              }
              iVar3 = 0;
              do {
                uint uVar8;
                uint uVar6;
                uint uVar5;
                if (param_2 == 0) {
                  uVar8 = *(uint *)(*(int *)(iVar4 + 8) + iVar3 * 4 + 4);
                  uVar5 = *(uint *)(*(int *)(iVar4 + 8) + iVar3 * 4 + 0x10);
                }
                else {
                  uVar8 = *(uint *)(*piVar9 + iVar3 * 4 + 4);
                  uVar5 = *(uint *)(*piVar9 + iVar3 * 4 + 0x10);
                }
                uVar6 = puVar10[iVar3 + 0x17];
                bVar13 = uVar6 == uVar8;
                if (bVar13) {
                  uVar6 = puVar10[iVar3 + 0x1a];
                }
                if (!bVar13 || uVar6 != uVar5) {
                  if (uVar8 == 0) {
                    uVar6 = iVar4 + iVar3 * 4;
                  }
                  puVar10[iVar3 + 0x17] = uVar8;
                  if (uVar8 == 0) {
                    *(undefined4 *)(uVar6 + 0x810) = 0;
                  }
                  else {
                    uVar6 = *(uint *)(iVar4 + (uVar8 & 0x1ff) * 4 + 0x10);
                    if (uVar6 != 0) {
                      do {
                        bVar13 = *(uint *)(uVar6 + 8) != uVar8;
                        if (bVar13) {
                          uVar6 = *(uint *)(uVar6 + 0xc);
                        }
                      } while (bVar13 && uVar6 != 0);
                    }
                    *(uint *)(iVar4 + iVar3 * 4 + 0x810) = uVar6;
                  }
                  if (uVar5 == 0) {
                    uVar6 = iVar4 + iVar3 * 4;
                  }
                  puVar10[iVar3 + 0x1a] = uVar5;
                  if (uVar5 == 0) {
                    *(undefined4 *)(uVar6 + 0x81c) = 0;
                  }
                  else {
                    iVar7 = *(int *)(iVar4 + (uVar5 & 0x1ff) * 4 + 0x10);
                    if (iVar7 != 0) {
                      do {
                        bVar13 = *(uint *)(iVar7 + 8) != uVar5;
                        if (bVar13) {
                          iVar7 = *(int *)(iVar7 + 0xc);
                        }
                      } while (bVar13 && iVar7 != 0);
                    }
                    *(int *)(iVar4 + iVar3 * 4 + 0x81c) = iVar7;
                  }
                  iVar7 = (int)(iVar3 + 10U) >> 5;
                  puVar10[iVar7] = puVar10[iVar7] | 1 << (iVar3 + 10U & 0x1f);
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 3);
              puVar10[0x3d] = param_2;
              *(int **)(iVar4 + 0x8a8) = piVar9;
              piVar9 = ((int *)data_00616D9C);
              iStack_28 = *(int *)(iVar4 + 0xc);
              if (iStack_28 == 0) {
                return;
              }
              sub_main_0016D26C(1,&iStack_28);
              *(undefined4 *)(*piVar9 + 0xc) = 0;
              return;
            }
            if (param_1 != 0x6610 && param_1 != 0x6611) {
              return;
            }
          }
          else if ((iVar4 != 1 && iVar4 != 2) && iVar4 != 3) {
            return;
          }
        }
      }
    }
    else if (iVar4 != 9) {
      if (iVar4 < 9) {
        switch(iVar4) {
        default:
          goto LAB_00140594;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
          goto LAB_00140af4;
        }
      }
      if (iVar4 != 0xe) {
        if (iVar4 < 0xe) {
          if ((iVar4 != 10 && iVar4 != 0xb) && (iVar4 != 0xc && iVar4 != 0xd)) {
            return;
          }
        }
        else if (iVar4 != 0xf && iVar4 != 0x10) {
          uint uVar5;
          if (iVar4 != 0x1ef4) {
            return;
          }
          if (puVar10[puVar10[0x16] + 0x1a] == param_2) {
            return;
          }
          if (param_2 != 0) {
            for (piVar9 = *(int **)(iVar3 + 0x10); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[3])
            {
              if (piVar9[2] == param_2) {
                if (piVar9 != (int *)0x0) {
                  if (*piVar9 == 0) {
                    iVar3 = sub_main_0015DB94(param_2);
                    *piVar9 = iVar3;
                    piVar9[1] = 1;
                  }
                  goto LAB_00140794;
                }
                break;
              }
            }
            if (pcVar12 == (code *)0x0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)(*pcVar12)(0x10000,0x100,0,0x10);
            }
            iVar3 = sub_main_0015DB94(param_2);
            *piVar9 = iVar3;
            piVar9[1] = 1;
            piVar9[2] = param_2;
            piVar9[3] = 0;
            sub_main_0016E584(piVar9,param_2);
          }
LAB_00140794:
          iVar3 = *piVar1;
          if (*(int **)(iVar3 + 0x8a8) == (int *)0x0) {
            *(uint *)(*(int *)(iVar3 + 8) + puVar10[0x16] * 4 + 0x10) = param_2;
          }
          else {
            *(uint *)(**(int **)(iVar3 + 0x8a8) + puVar10[0x16] * 4 + 0x10) = param_2;
          }
          puVar10[puVar10[0x16] + 0x1a] = param_2;
          *(int **)(iVar3 + puVar10[0x16] * 4 + 0x81c) = piVar9;
          uVar5 = puVar10[0x16] + 10 >> 5;
          puVar10[uVar5] = puVar10[uVar5] | 1 << (puVar10[0x16] + 10 & 0x1f);
          return;
        }
      }
    }
  }
LAB_00140af4:
  if (puVar10[param_1 + -0x65f3] != param_2) {
    if (param_2 != 0) {
      uint *puVar11;
      for (piVar9 = *(int **)(iVar3 + 0x10); piVar9 != (int *)0x0; piVar9 = (int *)piVar9[3]) {
        if (piVar9[2] == param_2) {
          if (piVar9 != (int *)0x0) {
            if (*piVar9 == 0) {
              puVar11 = (uint *)0x0;
              if ((pcVar12 != (code *)0x0) &&
                 (puVar11 = (uint *)(*pcVar12)(0x10000,0x100,0,0x820), puVar11 != (uint *)0x0)) {
                sub_main_003016E0(puVar11,0x820);
                puVar11[0x207] = 0xffffffff;
                *puVar11 = param_2;
              }
              piVar9[1] = 3;
              *piVar9 = (int)puVar11;
            }
            goto LAB_00140c2c;
          }
          break;
        }
      }
      if (pcVar12 == (code *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(*pcVar12)(0x10000,0x100,0,0x10);
      }
      pcVar12 = (code *)*puVar2;
      if (pcVar12 == (code *)0x0) {
        puVar11 = (uint *)0x0;
      }
      else {
        puVar11 = (uint *)(*pcVar12)(0x10000,0x100,0,0x820);
        if (puVar11 != (uint *)0x0) {
          sub_main_003016E0(puVar11,0x820);
          puVar11[0x207] = 0xffffffff;
          *puVar11 = param_2;
        }
      }
      *piVar9 = (int)puVar11;
      piVar9[1] = 3;
      piVar9[2] = param_2;
      piVar9[3] = 0;
      sub_main_0016E584(piVar9,param_2);
    }
LAB_00140c2c:
    iVar3 = *piVar1;
    if (*(int **)(iVar3 + 0x8a8) == (int *)0x0) {
      iVar4 = *(int *)(iVar3 + 8);
    }
    else {
      iVar4 = **(int **)(iVar3 + 0x8a8);
    }
    *(uint *)(iVar4 + ((int)0xFFFE67DC) + param_1 * 4) = param_2;
    puVar10[param_1 + -0x65f3] = param_2;
    *(int **)(iVar3 + param_1 * 4 + -0x19018) = piVar9;
    *puVar10 = *puVar10 | 0x4000;
    return;
  }
LAB_00140594:
  return;
}

