//@flags: fpreg
//! 0x001DE654 sub_main_001DE654
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00694628[];
extern "C" void sub_main_001C9E48(...);
extern "C" int * sub_main_001C9EA0(...);
extern "C" int sub_main_001D1FF8(...);
extern "C" int sub_main_001D5950(...);
extern "C" int sub_main_001D7D10(...);
extern "C" int sub_main_001DC080(...);
extern "C" int sub_main_001DC0CC(...);
extern "C" int sub_main_001DF7F0(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" undefined4 sub_main_001DE654(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6)
{
  undefined4 param_5_c = param_5;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  int *piStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  int *piStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iStack_a4 = 0;
  iStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_90 = 0;
  uStack_ac = 0;
  uStack_9c = 0;
  uStack_94 = 0;
  iStack_68 = 0;
  uStack_64 = 0;
  iStack_98 = 0;
  uStack_60 = 0;
  iStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  puStack_34 = param_1;
  piStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  iVar1 = sub_main_001DF7F0(&iStack_68);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = sub_main_001DF7F0(&iStack_98,uStack_28);
  iVar1 = iStack_98;
  if (iVar2 != 0) {
    iVar1 = sub_main_001DF7F0(&iStack_a4,param_6);
    if (iVar1 == 0) {
      uStack_90 = 0;
      uStack_94 = 0;
      iVar1 = 0;
      if (iStack_98 != 0) {
        sub_main_001C9E48();
        iStack_98 = 0;
        iVar1 = iStack_98;
      }
    }
    else {
      iVar1 = sub_main_001DF7F0(param_2,param_1);
      if (iVar1 == 0) {
        uStack_9c = 0;
        uStack_a0 = 0;
        if (iStack_a4 != 0) {
          sub_main_001C9E48();
          iStack_a4 = 0;
        }
        uStack_90 = 0;
        uStack_94 = 0;
        iVar1 = 0;
        if (iStack_98 != 0) {
          sub_main_001C9E48();
          iStack_98 = 0;
          iVar1 = iStack_98;
        }
      }
      else {
        iVar1 = sub_main_001DF7F0(uStack_28,uStack_2c);
        if (iVar1 == 0) {
          uStack_9c = 0;
          uStack_a0 = 0;
          if (iStack_a4 != 0) {
            sub_main_001C9E48();
            iStack_a4 = 0;
          }
          uStack_90 = 0;
          uStack_94 = 0;
          iVar1 = 0;
          if (iStack_98 != 0) {
            sub_main_001C9E48();
            iStack_98 = 0;
            iVar1 = iStack_98;
          }
        }
        else {
          iVar1 = sub_main_001DF7F0(param_6,param_5_c);
          if (iVar1 != 0) {
            if (*(int *)*param_2 == 0) {
              uStack_a8 = 0;
              uStack_ac = 0;
              if (iStack_b0 != 0) {
                sub_main_001C9E48();
                iStack_b0 = 0;
              }
              uStack_9c = 0;
              uStack_a0 = 0;
              if (iStack_a4 != 0) {
                sub_main_001C9E48();
                iStack_a4 = 0;
              }
              uStack_90 = 0;
              uStack_94 = 0;
              if (iStack_98 != 0) {
                sub_main_001C9E48();
                iStack_98 = 0;
              }
              uStack_60 = 0;
              uStack_64 = 0;
              if (iStack_68 != 0) {
                sub_main_001C9E48();
              }
            }
            else {
              iVar1 = sub_main_001DF7F0(param_1,&iStack_68);
              if (iVar1 == 0) {
                uStack_a8 = 0;
                uStack_ac = 0;
                if (iStack_b0 != 0) {
                  sub_main_001C9E48();
                  iStack_b0 = 0;
                }
                uStack_9c = 0;
                uStack_a0 = 0;
                if (iStack_a4 != 0) {
                  sub_main_001C9E48();
                  iStack_a4 = 0;
                }
                uStack_90 = 0;
                uStack_94 = 0;
                if (iStack_98 != 0) {
                  sub_main_001C9E48();
                  iStack_98 = 0;
                }
                uStack_60 = 0;
                uStack_64 = 0;
                if (iStack_68 != 0) {
                  sub_main_001C9E48();
                }
              }
              else {
                iVar1 = sub_main_001DC080(&iStack_80,0);
                if (iVar1 == 0) {
                  uStack_a8 = 0;
                  uStack_ac = 0;
                  if (iStack_b0 != 0) {
                    sub_main_001C9E48();
                    iStack_b0 = 0;
                  }
                  uStack_9c = 0;
                  uStack_a0 = 0;
                  if (iStack_a4 != 0) {
                    sub_main_001C9E48();
                    iStack_a4 = 0;
                  }
                  uStack_90 = 0;
                  uStack_94 = 0;
                  if (iStack_98 != 0) {
                    sub_main_001C9E48();
                    iStack_98 = 0;
                  }
                  uStack_60 = 0;
                  uStack_64 = 0;
                  if (iStack_68 != 0) {
                    sub_main_001C9E48();
                  }
                }
                else if ((*(int *)*param_2 == 0) ||
                        (iVar1 = *(int *)(((int)data_00694628) +
                                          (0xff - *(int *)(((int)data_00694628) + *(int *)*param_2 * 4 +
                                                          0x404)) * 4 + 4), iVar1 == -1)) {
                  uStack_a8 = 0;
                  uStack_ac = 0;
                  if (iStack_b0 != 0) {
                    sub_main_001C9E48();
                    iStack_b0 = 0;
                  }
                  uStack_9c = 0;
                  uStack_a0 = 0;
                  if (iStack_a4 != 0) {
                    sub_main_001C9E48();
                    iStack_a4 = 0;
                  }
                  uStack_90 = 0;
                  uStack_94 = 0;
                  if (iStack_98 != 0) {
                    sub_main_001C9E48();
                    iStack_98 = 0;
                  }
                  uStack_60 = 0;
                  uStack_64 = 0;
                  if (iStack_68 != 0) {
                    sub_main_001C9E48();
                  }
                }
                else {
                  while( true ) {
                    if ((param_1[1] + -1 < param_2[1] + -1) || (*(int *)*param_1 == 0)) break;
                    iVar2 = (param_1[1] + -1) - param_2[1];
                    piStack_88 = &iStack_80;
                    iVar3 = sub_main_001D5950(*(int *)*param_1,iVar1);
                    piStack_74 = (int *)0x0;
                    piStack_70 = (int *)0x0;
                    uStack_6c = 0;
                    iStack_54 = 0;
                    uStack_50 = 0;
                    uStack_4c = 0;
                    if (!(iVar2 + 1 < 0)) {
                      uVar7 = iVar2 + 0x21U & 0xffffffe0;
                      iStack_8c = uVar7 << 2;
                      piStack_58 = (int *)sub_main_001C9EA0();
                      if (piStack_58 == (int *)0x0) goto LAB_001dee9c;
                      sub_main_003016E0(piStack_58,iStack_8c);
                      piStack_70 = (int *)(iVar2 + 2);
                      uStack_6c = uVar7;
                      if (piStack_74 != (int *)0x0) {
                        sub_main_001C9E48();
                      }
                      piStack_74 = piStack_58;
                      *piStack_58 = iVar3;
                      iVar4 = sub_main_001DC0CC(&iStack_54,piStack_88,&piStack_74);
                      if (iVar4 == 0) {
                        uStack_6c = 0;
                        piStack_70 = (int *)0x0;
                        if (piStack_74 != (int *)0x0) {
                          sub_main_001C9E48();
                          piStack_74 = (int *)0x0;
                        }
                        goto LAB_001dee9c;
                      }
                      iVar4 = sub_main_001DF7F0(piStack_88,&iStack_54);
                      if (!(iVar4 == 0)) {
                        uStack_6c = 0;
                        piStack_70 = (int *)0x0;
                        if (piStack_74 != (int *)0x0) {
                          sub_main_001C9E48();
                          piStack_74 = (int *)0x0;
                        }
                        sub_main_001D1FF8();
                        if (!(iVar3 == 0)) {
                          piStack_58 = (int *)(param_2[1] + iVar2 + 1);
                          uStack_5c = (int)piStack_58 + 0x1fU & 0xffffffe0;
                          iVar2 = uStack_5c << 2;
                          piVar5 = (int *)sub_main_001C9EA0();
                          if (piVar5 == (int *)0x0) goto LAB_001dedec;
                          sub_main_003016E0(piVar5,iVar2);
                          iVar4 = ((int)0x80808081);
                          iVar2 = ((int)data_00694628);
                          iVar6 = 0;
                          if (0 < param_2[1]) {
                            iVar10 = ((int)data_00694628) + iVar3 * 4;
                            do {
                              iVar8 = *(int *)(*param_2 + iVar6 * 4);
                              iVar9 = *param_2;
                              if (iVar8 != 0) {
                                iVar9 = iVar3;
                              }
                              if (iVar8 != 0 && iVar3 != 0) {
                                if (iVar8 != 1) {
                                  iVar9 = iVar8;
                                }
                                if (iVar8 != 1 && iVar3 != 1) {
                                  uVar7 = *(int *)(iVar2 + iVar9 * 4 + 0x404) + *(int *)(iVar10 + 0x404)
                                  ;
                                  iVar9 = (int)((longlong)(int)uVar7 * (longlong)iVar4 +
                                                ((ulonglong)uVar7 << 0x20) >> 0x20);
                                  iVar9 = *(int *)(iVar2 + (((iVar9 >> 7) - (iVar9 >> 0x1f)) * -0xff +
                                                           uVar7) * 4 + 4);
                                }
                              }
                              else {
                                iVar9 = 0;
                              }
                              piVar5[iVar6] = iVar9;
                              iVar6 = iVar6 + 1;
                            } while (iVar6 < param_2[1]);
                          }
                          uStack_6c = uStack_5c;
                          piStack_70 = piStack_58;
                          if (piStack_74 != (int *)0x0) {
                            sub_main_001C9E48();
                          }
                        }
                        else {
                          iVar2 = sub_main_001DC080(&piStack_74,0);
                          piVar5 = piStack_74;
                          if (iVar2 == 0) {
    LAB_001dedec:
                            uStack_6c = 0;
                            piStack_70 = (int *)0x0;
                            piVar5 = (int *)0x0;
                            if (piStack_74 != (int *)0x0) {
                              sub_main_001C9E48();
                              piStack_74 = (int *)0x0;
                              piVar5 = piStack_74;
                            }
                            goto joined_r0x001dee1c;
                          }
                        }
                        piStack_74 = piVar5;
                        iVar2 = sub_main_001DC0CC(&iStack_54,param_1,&piStack_74);
                        if (iVar2 == 0) {
                          uStack_6c = 0;
                          piStack_70 = (int *)0x0;
                          piVar5 = piStack_74;
                          if (piStack_74 != (int *)0x0) {
                            sub_main_001C9E48();
                            piStack_74 = (int *)0x0;
                            piVar5 = piStack_74;
                          }
                          goto joined_r0x001dee1c;
                        }
                        iVar2 = sub_main_001DF7F0(param_1,&iStack_54);
                        if (iVar2 == 0) {
                          uStack_6c = 0;
                          piStack_70 = (int *)0x0;
                          piVar5 = piStack_74;
                          if (piStack_74 != (int *)0x0) {
                            sub_main_001C9E48();
                            piStack_74 = (int *)0x0;
                            piVar5 = piStack_74;
                          }
                          goto joined_r0x001dee1c;
                        }
                        uStack_6c = 0;
                        piStack_70 = (int *)0x0;
                        if (piStack_74 != (int *)0x0) {
                          sub_main_001C9E48();
                          piStack_74 = (int *)0x0;
                        }
                        uStack_4c = 0;
                        uStack_50 = 0;
                        if (iStack_54 != 0) {
                          sub_main_001C9E48();
                          iStack_54 = 0;
                        }
                      }
                      else {
                        uStack_6c = 0;
                        piStack_70 = (int *)0x0;
                        piVar5 = piStack_74;
                        if (piStack_74 != (int *)0x0) {
                          sub_main_001C9E48();
                          piStack_74 = (int *)0x0;
                          piVar5 = piStack_74;
                        }
  joined_r0x001dee1c:
                        piStack_74 = piVar5;
                        uStack_50 = 0;
                        uStack_4c = 0;
                        if (iStack_54 != 0) {
                          uStack_4c = 0;
                          uStack_50 = 0;
                          sub_main_001C9E48();
                          iStack_54 = 0;
                        }
                        goto LAB_001dee9c;
                      }
                    }
                    else {
LAB_001dee9c:
                      uStack_a8 = 0;
                      uStack_ac = 0;
                      if (iStack_b0 != 0) {
                        sub_main_001C9E48();
                        iStack_b0 = 0;
                      }
                      uStack_9c = 0;
                      uStack_a0 = 0;
                      if (iStack_a4 != 0) {
                        sub_main_001C9E48();
                        iStack_a4 = 0;
                      }
                      uStack_90 = 0;
                      uStack_94 = 0;
                      if (iStack_98 != 0) {
                        sub_main_001C9E48();
                        iStack_98 = 0;
                      }
                      uStack_60 = 0;
                      uStack_64 = 0;
                      if (iStack_68 != 0) {
                        sub_main_001C9E48();
                      }
                      goto joined_r0x001dea70;
                    }
                  }
                  iVar1 = sub_main_001D7D10(&iStack_b0,&iStack_80,uStack_28);
                  if (iVar1 == 0) {
                    uStack_a8 = 0;
                    uStack_ac = 0;
                    if (iStack_b0 != 0) {
                      sub_main_001C9E48();
                      iStack_b0 = 0;
                    }
                    uStack_9c = 0;
                    uStack_a0 = 0;
                    if (iStack_a4 != 0) {
                      sub_main_001C9E48();
                      iStack_a4 = 0;
                    }
                    uStack_90 = 0;
                    uStack_94 = 0;
                    if (iStack_98 != 0) {
                      sub_main_001C9E48();
                      iStack_98 = 0;
                    }
                    uStack_60 = 0;
                    uStack_64 = 0;
                    if (iStack_68 != 0) {
                      sub_main_001C9E48();
                    }
                  }
                  else {
                    iVar1 = sub_main_001DC0CC(uStack_2c,&iStack_b0,&iStack_98);
                    if (iVar1 == 0) {
                      uStack_a8 = 0;
                      uStack_ac = 0;
                      if (iStack_b0 != 0) {
                        sub_main_001C9E48();
                        iStack_b0 = 0;
                      }
                      uStack_9c = 0;
                      uStack_a0 = 0;
                      if (iStack_a4 != 0) {
                        sub_main_001C9E48();
                        iStack_a4 = 0;
                      }
                      uStack_90 = 0;
                      uStack_94 = 0;
                      if (iStack_98 != 0) {
                        sub_main_001C9E48();
                        iStack_98 = 0;
                      }
                      uStack_60 = 0;
                      uStack_64 = 0;
                      if (iStack_68 != 0) {
                        sub_main_001C9E48();
                      }
                    }
                    else {
                      iVar1 = sub_main_001D7D10(&iStack_b0,&iStack_80,param_6);
                      if (iVar1 == 0) {
                        uStack_a8 = 0;
                        uStack_ac = 0;
                        if (iStack_b0 != 0) {
                          sub_main_001C9E48();
                          iStack_b0 = 0;
                        }
                        uStack_9c = 0;
                        uStack_a0 = 0;
                        if (iStack_a4 != 0) {
                          sub_main_001C9E48();
                          iStack_a4 = 0;
                        }
                        uStack_90 = 0;
                        uStack_94 = 0;
                        if (iStack_98 != 0) {
                          sub_main_001C9E48();
                          iStack_98 = 0;
                        }
                        uStack_60 = 0;
                        uStack_64 = 0;
                        if (iStack_68 != 0) {
                          sub_main_001C9E48();
                        }
                      }
                      else {
                        iVar1 = sub_main_001DC0CC(param_5_c,&iStack_b0,&iStack_a4);
                        uStack_a8 = 0;
                        uStack_ac = 0;
                        if (iVar1 != 0) {
                          if (iStack_b0 != 0) {
                            sub_main_001C9E48();
                            iStack_b0 = 0;
                          }
                          uStack_9c = 0;
                          uStack_a0 = 0;
                          if (iStack_a4 != 0) {
                            sub_main_001C9E48();
                            iStack_a4 = 0;
                          }
                          uStack_90 = 0;
                          uStack_94 = 0;
                          if (iStack_98 != 0) {
                            sub_main_001C9E48();
                            iStack_98 = 0;
                          }
                          uStack_60 = 0;
                          uStack_64 = 0;
                          if (iStack_68 != 0) {
                            sub_main_001C9E48();
                            iStack_68 = 0;
                          }
                          uStack_78 = 0;
                          uStack_7c = 0;
                          if (iStack_80 != 0) {
                            sub_main_001C9E48();
                          }
                          return 1;
                        }
                        if (iStack_b0 != 0) {
                          sub_main_001C9E48();
                          iStack_b0 = 0;
                        }
                        uStack_9c = 0;
                        uStack_a0 = 0;
                        if (iStack_a4 != 0) {
                          sub_main_001C9E48();
                          iStack_a4 = 0;
                        }
                        uStack_90 = 0;
                        uStack_94 = 0;
                        if (iStack_98 != 0) {
                          sub_main_001C9E48();
                          iStack_98 = 0;
                        }
                        uStack_60 = 0;
                        uStack_64 = 0;
                        if (iStack_68 != 0) {
                          sub_main_001C9E48();
                        }
                      }
                    }
                  }
                }
              }
            }
joined_r0x001dea70:
            iStack_68 = 0;
            if (iStack_80 == 0) {
              return 0;
            }
            uStack_78 = 0;
            uStack_7c = 0;
            sub_main_001C9E48();
            return 0;
          }
          uStack_9c = 0;
          uStack_a0 = 0;
          if (iStack_a4 != 0) {
            sub_main_001C9E48();
            iStack_a4 = 0;
          }
          uStack_90 = 0;
          uStack_94 = 0;
          iVar1 = 0;
          if (iStack_98 != 0) {
            sub_main_001C9E48();
            iStack_98 = 0;
            iVar1 = iStack_98;
          }
        }
      }
    }
  }
  iStack_98 = iVar1;
  if (iStack_68 != 0) {
    uStack_60 = 0;
    uStack_64 = 0;
    sub_main_001C9E48();
  }
  return 0;
}

