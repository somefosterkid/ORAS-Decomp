//! 0x0015D930 sub_main_0015D930
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00158448(...);
extern "C" int sub_main_0015845C(...);
extern "C" int sub_main_0015847C(...);
extern "C" int sub_main_0015849C(...);
extern "C" void sub_main_00164900(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4);
extern int data_0015DB90;
extern "C" void sub_main_0015D930(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  iVar1 = data_0015DB90;
  if (*(char *)(data_0015DB90 + 0x18) != '\x01') {
    iVar9 = *(int *)(data_0015DB90 + 0xa0);
    if ((iVar2 = *(int *)(iVar9 + 0x24)) < *(int *)(iVar9 + 0x20)) {
      do {
        if (*(int *)(iVar1 + 0x14) + *(int *)(iVar9 + 0x28) <= iVar2) {
          return;
        }
        puVar8 = (undefined1 *)(*(int *)(iVar9 + 0x18) + iVar2 * 0x1c);
        switch(*puVar8) {
        case 0:
          sub_main_00158448(*(undefined4 *)(puVar8 + 8),*(undefined4 *)(puVar8 + 4),
                            *(undefined4 *)(puVar8 + 0xc),~*(uint *)(puVar8 + 0x10) & 1);
          break;
        case 1:
          sub_main_00164900(*(undefined4 *)(puVar8 + 4),*(undefined4 *)(puVar8 + 8),
                            ~(*(uint *)(puVar8 + 0xc) >> 2) & 1,*(uint *)(puVar8 + 0xc) & 1);
          break;
        case 2:
          sub_main_0015847C(*(int *)(puVar8 + 4),
                            *(int *)(puVar8 + 4) + (*(uint *)(puVar8 + 0xc) & 0x7fffff),
                            *(undefined4 *)(puVar8 + 8),*(uint *)(puVar8 + 0xc) >> 0xf & 0x300 | 1,
                            *(int *)(puVar8 + 0x10),
                            (*(uint *)(puVar8 + 0x18) & 0x7fffff) + *(int *)(puVar8 + 0x10),
                            *(undefined4 *)(puVar8 + 0x14),
                            *(uint *)(puVar8 + 0x18) >> 0xf & 0x300 | 1);
          break;
        case 3:
          uVar3 = *(uint *)(puVar8 + 0x14);
          uVar5 = *(uint *)(puVar8 + 0xc);
          uVar6 = *(uint *)(puVar8 + 0x10);
          uVar7 = uVar3 << 0x19;
          uVar10 = uVar6 & 0xffff;
          bVar11 = (uVar5 & 0xffff) <= uVar10;
          uVar4 = (uVar3 & 0x7f) >> 6;
          if (bVar11) {
            uVar7 = uVar6 >> 0x10;
          }
          if (!bVar11 || uVar7 < uVar5 >> 0x10) {
            uVar4 = uVar4 | 4;
          }
          sub_main_0015845C(*(undefined4 *)(puVar8 + 4),uVar5 & 0xffff,uVar5 >> 0x10,
                            *(undefined4 *)(puVar8 + 8),uVar10,uVar6 >> 0x10,
                            uVar3 >> 6 & 0x20 |
                            (uVar3 & 0x200) << 7 |
                            (uVar3 & 0x180) << 0x11 | uVar4 | (uVar3 & 7) << 8 | (uVar3 & 0x38) << 9
                            | uVar3 >> 9 & 2);
          break;
        case 4:
          uVar7 = *(uint *)(puVar8 + 0x10);
          if (((uVar7 & 0xffff) != 0) || (uVar4 = 0, (*(uint *)(puVar8 + 0x14) & 0xffff) != 0)) {
            uVar4 = 4;
          }
          sub_main_0015849C(*(undefined4 *)(puVar8 + 4),*(undefined4 *)(puVar8 + 8),
                            *(undefined4 *)(puVar8 + 0xc),uVar7 >> 0x10,uVar7 & 0xffff,
                            *(uint *)(puVar8 + 0x14) >> 0x10,*(uint *)(puVar8 + 0x14) & 0xffff,
                            uVar4 | 8);
        }
        iVar2 = *(int *)(iVar9 + 0x24) + 1;
        *(int *)(iVar9 + 0x24) = iVar2;
        if (puVar8[2] == '\x01') {
          *(undefined1 *)(iVar1 + 0x18) = 1;
          return;
        }
      } while (iVar2 < *(int *)(iVar9 + 0x20));
    }
  }
  return;
}

