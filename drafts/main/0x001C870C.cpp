//! 0x001C870C sub_main_001C870C
#include "types.h"
#include "main/Unk_DllBattle_0005BA4C_004F2E5C.h"
#include "main/Unk_DllBattle_000D3B34_004F2E44.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
#include "main/Unk_sub_001D3604_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBB0(void*, Unk_main_vtable_005D66D0 *, u32);
extern "C" undefined4 * sub_main_0015EBE0(void* p, Unk_main_vtable_005D66D0 *);
extern "C" void sub_main_001C8EB0(char param_1,int param_2);
extern "C" Unk_main_vtable_005DAE24 * sub_main_001C9CE8(Unk_main_vtable_005DDC08 *);
extern "C" int sub_main_001D356C(int param_1,int *param_2,uint *param_3,uint *param_4);
extern "C" uint sub_main_001D3604(int, Unk_sub_001D3604_Arg1 *);
extern "C" int sub_main_004F2E44(...);
extern "C" int sub_main_004F2E5C(...);
extern "C" undefined4 sub_main_001C870C(uint param_1,int param_2,int param_3,int *param_4)
{
  byte bVar1;
  uint uVar2;
  int iVar3; Unk_main_vtable_005DAE24 *iVar3_p;
  Unk_main_vtable_005DAE24 *pUVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *pcVar11;
  Unk_sub_001D3604_Arg1 aUStack_1c8 [2];
  Unk_sub_001D3604_Arg1 aUStack_1c0 [5];
  int iStack_1ac;
  int aiStack_1a8 [46];
  int aiStack_f0 [46];
  int iStack_38;
  uint uStack_34;
  int iStack_28;
  
  iVar10 = 0;
  iVar8 = 0;
  uVar9 = 7;
  aUStack_1c0[0].m_0 = 0;
  sub_main_001C8EB0(0,1);
  uStack_34 = param_1;
  uVar2 = sub_main_001D3604(param_1,aUStack_1c0);
  if (uVar2 != 0) {
    iVar3_p = sub_main_001C9CE8((Unk_main_vtable_005DDC08 *)(aUStack_1c0[0].m_0 << 2));
    *(Unk_main_vtable_005DAE24 * *)param_4 = iVar3_p;
    if (0 < (int)aUStack_1c0[0].m_0) {
      do {
        pUVar4 = (Unk_main_vtable_005DAE24 *)
                 sub_main_001C9CE8((Unk_main_vtable_005DDC08 *)aUStack_1c0[0].m_0);
        *(Unk_main_vtable_005DAE24 **)(*param_4 + iVar10 * 4) = pUVar4;
        sub_main_0015EBE0(pUVar4,(Unk_main_vtable_005D66D0 *)aUStack_1c0[0].m_0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)aUStack_1c0[0].m_0);
    }
    iVar10 = 0;
    uVar2 = sub_main_001D3604(uStack_34,aUStack_1c8);
    if (uVar2 != 0) {
      do {
        sub_main_004F2E5C(*(Unk_DllBattle_0005BA4C_004F2E5C **)(*param_4 + iVar10 * 4),0x80);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 8);
      iVar10 = 0;
      do {
        iVar3 = 4;
        puVar5 = (undefined1 *)(*(int *)(*param_4 + iVar10 * 4) + aUStack_1c8[0].m_0);
        do {
          iVar3 = iVar3 + -1;
          puVar5[-1] = 0x80;
          puVar5 = puVar5 + -2;
          *puVar5 = 0x80;
        } while (iVar3 != 0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 8);
      iVar10 = 0;
      iVar3 = 0;
      do {
        sub_main_004F2E5C(*(Unk_DllBattle_0005BA4C_004F2E5C **)
                           (*param_4 + (iVar10 + aUStack_1c8[0].m_0) * 4 + -4),0x80);
        iVar3 = iVar3 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar3 < 8);
      iStack_38 = 0;
      iStack_1ac = 0;
      iVar10 = sub_main_001D356C(uStack_34,&iStack_38,(uint *)aiStack_1a8,(uint *)aiStack_f0);
      if (iVar10 == 0) {
        sub_main_001C8EB0(7,1);
      }
      else if (0 < iStack_38) {
        do {
          iVar3 = aiStack_f0[iStack_1ac] + 3;
          iVar10 = aiStack_f0[iStack_1ac] + -2;
          if (iVar10 < iVar3) {
            iStack_28 = aiStack_1a8[iStack_1ac] + -2;
            do {
              sub_main_004F2E44((Unk_DllBattle_000D3B34_004F2E44 *)
                                (*(int *)(*param_4 + iVar10 * 4) + iStack_28),0x80);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar3);
          }
          iStack_1ac = iStack_1ac + 1;
        } while (iStack_1ac < iStack_38);
      }
      if (6 < (int)uStack_34) {
        iVar10 = 0;
        do {
          *(undefined1 *)(*(int *)(*param_4 + iVar10 * 4) + (aUStack_1c8[0].m_0 - 9)) = 0x80;
          *(undefined1 *)(*(int *)(*param_4 + iVar10 * 4) + (aUStack_1c8[0].m_0 - 10)) = 0x80;
          iVar3 = iVar10 * 4;
          iVar10 = iVar10 + 1;
          *(undefined1 *)(*(int *)(*param_4 + iVar3) + (aUStack_1c8[0].m_0 - 0xb)) = 0x80;
        } while (iVar10 < 6);
        sub_main_0015EBB0(*(Unk_main_vtable_005DAE24 **)(*param_4 + aUStack_1c8[0].m_0 * 4 + -0x24),
                          (Unk_main_vtable_005D66D0 *)0x6,0x80);
        sub_main_0015EBB0(*(Unk_main_vtable_005DAE24 **)(*param_4 + aUStack_1c8[0].m_0 * 4 + -0x28),
                          (Unk_main_vtable_005D66D0 *)0x6,0x80);
        sub_main_0015EBB0(*(Unk_main_vtable_005DAE24 **)(*param_4 + aUStack_1c8[0].m_0 * 4 + -0x2c),
                          (Unk_main_vtable_005D66D0 *)0x6,0x80);
      }
      iVar10 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 2;
        iVar6 = iVar10 + 1;
        *(undefined1 *)(*(int *)(*param_4 + iVar10 * 4) + 8) = 0x80;
        iVar10 = iVar10 + 2;
        *(undefined1 *)(*(int *)(*param_4 + iVar6 * 4) + 8) = 0x80;
      } while (iVar3 < 8);
      sub_main_0015EBB0(*(Unk_main_vtable_005DAE24 **)(*param_4 + 0x20),
                        (Unk_main_vtable_005D66D0 *)0x9,0x80);
      iVar10 = 0;
      iVar3 = 8;
      puVar5 = (undefined1 *)(*(int *)(*param_4 + 0x20) + (aUStack_1c8[0].m_0 - 1));
      do {
        iVar3 = iVar3 + -1;
        iVar6 = aUStack_1c8[0].m_0 + iVar10;
        iVar10 = iVar10 + -1;
        *(undefined1 *)(*(int *)(*param_4 + iVar6 * 4 + -4) + 8) = 0x80;
        *puVar5 = 0x80;
        puVar5 = puVar5 + -1;
      } while (iVar3 != 0);
      if (0 < (int)aUStack_1c8[0].m_0) {
        iVar10 = 0;
        puVar5 = *(undefined1 **)(*param_4 + 0x18);
        do {
          aUStack_1c8[0].m_0 = aUStack_1c8[0].m_0 - 1;
          iVar3 = iVar10 * 4;
          iVar10 = iVar10 + 1;
          *(undefined1 *)(*(int *)(*param_4 + iVar3) + 6) = 0x80;
          *puVar5 = 0x80;
          puVar5 = puVar5 + 1;
        } while (aUStack_1c8[0].m_0 != 0);
      }
      puVar5 = (undefined1 *)(aUStack_1c0[0].m_0 - 1);
      if ((int)puVar5 < 1) {
        return 1;
      }
      do {
        puVar7 = (undefined1 *)(aUStack_1c0[0].m_0 - 1);
        while ((0 < (int)puVar7 && (iVar8 != param_2))) {
          if ((int)puVar5 < 7) {
            if ((int)puVar7 < 7) {
              pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4 + -4) + -1;
              if (*pcVar11 != -0x80) {
                bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
joined_r0x001c8c54:
                if ((bVar1 & 1) == 0) goto LAB_001c8b7c;
LAB_001c8adc:
                *pcVar11 = -1;
LAB_001c8b84:
                uVar9 = (uint)(short)((short)uVar9 + -1);
              }
            }
            else {
              pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4) + -1;
              if (*pcVar11 != -0x80) {
                bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
                goto joined_r0x001c8c54;
              }
            }
          }
          else if ((int)puVar7 < 7) {
            pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4 + -4);
            if (*pcVar11 != -0x80) {
              if ((*(byte *)(param_3 + iVar8) >> (uVar9 & 0xff) & 1) != 0) goto LAB_001c8adc;
LAB_001c8b7c:
              *pcVar11 = '\0';
              goto LAB_001c8b84;
            }
          }
          else {
            pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4);
            if (*pcVar11 != -0x80) {
              bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
              goto joined_r0x001c8c54;
            }
          }
          if (uVar9 == 0xffffffff) {
            uVar9 = 7;
            iVar8 = iVar8 + 1;
          }
          if (iVar8 == param_2) break;
          if ((int)puVar5 < 7) {
            if ((int)puVar7 < 7) {
              pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4 + -4) + -2;
              if (*pcVar11 != -0x80) {
                bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
joined_r0x001c8d04:
                if ((bVar1 & 1) == 0) goto LAB_001c8c5c;
LAB_001c8bd8:
                *pcVar11 = -1;
LAB_001c8c64:
                uVar9 = (uint)(short)((short)uVar9 + -1);
              }
            }
            else {
              pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4) + -2;
              if (*pcVar11 != -0x80) {
                bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
                goto joined_r0x001c8d04;
              }
            }
          }
          else if ((int)puVar7 < 7) {
            pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4 + -4) + -1;
            if (*pcVar11 != -0x80) {
              if ((*(byte *)(param_3 + iVar8) >> (uVar9 & 0xff) & 1) != 0) goto LAB_001c8bd8;
LAB_001c8c5c:
              *pcVar11 = '\0';
              goto LAB_001c8c64;
            }
          }
          else {
            pcVar11 = puVar5 + *(int *)(*param_4 + (int)puVar7 * 4) + -1;
            if (*pcVar11 != -0x80) {
              bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
              goto joined_r0x001c8d04;
            }
          }
          if (uVar9 == 0xffffffff) {
            uVar9 = 7;
            iVar8 = iVar8 + 1;
          }
          puVar7 = puVar7 + -1;
        }
        iVar10 = 0;
        puVar7 = puVar5;
        while( true ) {
          puVar5 = puVar7 + -2;
          if ((int)puVar5 < 1) {
            return 1;
          }
          if (iVar10 == -1) break;
          iVar10 = 1;
          if (1 < (int)aUStack_1c0[0].m_0) {
            do {
              if (iVar8 == param_2) break;
              if ((int)puVar5 < 7) {
                if (iVar10 < 7) {
                  pcVar11 = puVar7 + *(int *)(*param_4 + iVar10 * 4 + -4) + -3;
                  if (*pcVar11 != -0x80) {
                    bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
joined_r0x001c8de4:
                    if ((bVar1 & 1) == 0) goto LAB_001c8d0c;
LAB_001c8b74:
                    *pcVar11 = -1;
LAB_001c8d14:
                    uVar9 = (uint)(short)((short)uVar9 + -1);
                  }
                }
                else {
                  pcVar11 = puVar7 + *(int *)(*param_4 + iVar10 * 4) + -3;
                  if (*pcVar11 != -0x80) {
                    bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
                    goto joined_r0x001c8de4;
                  }
                }
              }
              else if (iVar10 < 7) {
                pcVar11 = puVar5 + *(int *)(*param_4 + iVar10 * 4 + -4);
                if (*pcVar11 != -0x80) {
                  if ((*(byte *)(param_3 + iVar8) >> (uVar9 & 0xff) & 1) != 0) goto LAB_001c8b74;
LAB_001c8d0c:
                  *pcVar11 = '\0';
                  goto LAB_001c8d14;
                }
              }
              else {
                pcVar11 = puVar5 + *(int *)(*param_4 + iVar10 * 4);
                if (*pcVar11 != -0x80) {
                  bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
                  goto joined_r0x001c8de4;
                }
              }
              if (uVar9 == 0xffffffff) {
                uVar9 = 7;
                iVar8 = iVar8 + 1;
              }
              if (iVar8 == param_2) break;
              if ((int)puVar5 < 7) {
                if (iVar10 < 7) {
                  pcVar11 = puVar7 + *(int *)(*param_4 + iVar10 * 4 + -4) + -4;
                  if (*pcVar11 != -0x80) {
                    bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
joined_r0x001c8ea8:
                    if ((bVar1 & 1) == 0) goto LAB_001c8dec;
LAB_001c8d68:
                    *pcVar11 = -1;
LAB_001c8df4:
                    uVar9 = (uint)(short)((short)uVar9 + -1);
                  }
                }
                else {
                  pcVar11 = puVar7 + *(int *)(*param_4 + iVar10 * 4) + -4;
                  if (*pcVar11 != -0x80) {
                    bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
                    goto joined_r0x001c8ea8;
                  }
                }
              }
              else if (iVar10 < 7) {
                pcVar11 = puVar7 + *(int *)(*param_4 + iVar10 * 4 + -4) + -3;
                if (*pcVar11 != -0x80) {
                  if ((*(byte *)(param_3 + iVar8) >> (uVar9 & 0xff) & 1) != 0) goto LAB_001c8d68;
LAB_001c8dec:
                  *pcVar11 = '\0';
                  goto LAB_001c8df4;
                }
              }
              else {
                pcVar11 = puVar7 + *(int *)(*param_4 + iVar10 * 4) + -3;
                if (*pcVar11 != -0x80) {
                  bVar1 = *(byte *)(param_3 + iVar8) >> (uVar9 & 0xff);
                  goto joined_r0x001c8ea8;
                }
              }
              if (uVar9 == 0xffffffff) {
                uVar9 = 7;
                iVar8 = iVar8 + 1;
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)aUStack_1c0[0].m_0);
          }
          iVar10 = -1;
          puVar7 = puVar5;
        }
      } while( true );
    }
    sub_main_001C8EB0(7,1);
  }
  return 0;
}

