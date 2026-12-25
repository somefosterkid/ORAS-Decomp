//! 0x00456178 sub_main_00456178
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined4 sub_main_00123574(int, void *);
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" undefined4 sub_main_0012BCA4(int);
extern "C" int sub_main_0012FC50(int *, int);
extern "C" undefined4 sub_main_0012FC88(int *, int);
extern "C" undefined4 sub_main_0036DC68(int);
extern "C" int sub_main_00374310(int, int);
extern "C" void sub_main_00374768(...);
extern "C" bool sub_main_00374C80(...);
extern "C" undefined4 sub_main_00374E7C(void);
extern "C" void sub_main_003BFCBC(...);
extern "C" longlong sub_main_00458214(int);
extern "C" int sub_main_0048AF80(...);
extern "C" int sub_main_004C7224(int, int);
extern "C" int sub_main_004E7DBC(void);
extern "C" int sub_main_004E7F3C(void);
extern "C" int sub_main_0058EE66(...);
extern uint data_00000030;
extern undefined4 data_0045709C;
extern "C" void sub_main_00456178(int param_1)
{
  int sk_00000000;
  int sk_00000004;
  int sk_00000010;
  int sk_0000001c;
  int sk_00000020;
  int sk_00000040;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  void *uVar7;
  uint uVar8;
  int ua_r4;
  int ua_r5;
  undefined1 *puVar9;
  int *ua_r10;
  uint ir_r12;
  char cVar10;
  bool bVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  char cVar14;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined8 uVar15;
  undefined4 *ist_00000000;
  undefined4 ist_00000004;
  undefined4 ist_00000010;
  undefined4 ist_0000001c;
  uint ist_00000020;
  undefined4 ist_00000040;
  undefined4 uStack00000044;
  undefined4 ist_000001c8;
  
  if (param_1 == 2) {
    uStack00000044 = *(undefined4 *)(ua_r5 + 4);
  }
  else {
    uStack00000044 = 0;
  }
  if ((*(int *)(ua_r4 + 0x8c) == 0) || (*(char *)(*(int *)(ua_r4 + 0x8c) + 0x18) != '\x06')) {
    uVar2 = sub_main_0012BCA4(0xc);
    uVar8 = (uint)(char)(*(int **)(ua_r4 + 0x8c))[6];
    uVar7 = *(void * *)(**(int **)(ua_r4 + 0x8c) + 4);
    switch(uVar8) {
    case 1:
      while ((int)uVar8 < 0) {
code_r0x00456174:
        sub_main_00458214(ua_r4);
        *(char *)(*(int *)(ua_r4 + 0x8c) + 0x18) =
             *(char *)(*(int *)(ua_r4 + 0x8c) + 0x18) + '\x01';
code_r0x00456190:
        if (*(char *)(ua_r4 + 2) == '\0') {
          iVar3 = sub_main_004C7224(uStack00000044,ua_r4 + 8);
          if (iVar3 == 0) {
            return;
          }
          iVar3 = sub_main_001235A8(0x4c,uVar7);
          uVar2 = 0;
          if (iVar3 != 0) {
            uVar2 = sub_main_00374E7C();
          }
          *(undefined4 *)(ua_r4 + 0xc) = uVar2;
          sub_main_00374310(uVar2,*(undefined4 *)(ua_r4 + 8));
          if (*(char *)(ua_r4 + 4) != '\0') {
            ist_00000010 = 0x10000;
            ist_00000000 = (undefined4 *)**(undefined4 **)(ua_r4 + 0x8c);
            sub_main_00374768(*(undefined4 *)(ua_r4 + 0xc),ist_00000000,
                              (*(undefined4 **)(ua_r4 + 0x8c))[1],&sk_00000010);
          }
          ist_00000000 = (undefined4 *)0x1;
          sub_main_00374C80(*(undefined4 *)(ua_r4 + 0xc),**(undefined4 **)(ua_r4 + 0x8c),
                            (*(undefined4 **)(ua_r4 + 0x8c))[1],*(undefined4 *)(ua_r5 + 0x1c))
          ;
          for (;;) { }
        }
        if (*(char *)(ua_r4 + 2) != '\x01') {
          return;
        }
        iVar3 = *(int *)(ua_r4 + 0x8c);
        if (iVar3 != 0) {
          ua_r5 = *(int *)(iVar3 + 8);
        }
code_r0x004561b0:
        *(int *)(iVar3 * 2) = iVar3;
        uVar8 = 10;
      }
      break;
    case 2:
      goto code_r0x00456174;
    case 3:
      goto code_r0x00456190;
    case 4:
      iVar3 = sub_main_004C7224(uStack00000044,ua_r4 + 0x14);
      if (iVar3 == 0) {
        return;
      }
      ist_0000001c = *(undefined4 *)(ua_r4 + 0x14);
      ua_r5 = 0;
      iVar3 = sub_main_0012FC50(&sk_0000001c,0);
      if (iVar3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        for (;;) { }
      }
      if (*(int *)(ua_r4 + 0x38) != 0) {
        uVar5 = sub_main_00123574(8,uVar7);
        *(undefined4 *)(ua_r4 + 0x30) = uVar5;
        uVar5 = sub_main_00123574(8,uVar7);
        *(undefined4 *)(ua_r4 + 0x34) = uVar5;
        **(int * * *)(ua_r4 + 0x30) = ua_r10;
        **(int * * *)(ua_r4 + 0x34) = ua_r10;
        *(int **)(*(int *)(ua_r4 + 0x30) + 4) = ua_r10;
        *(int **)(*(int *)(ua_r4 + 0x34) + 4) = ua_r10;
        ist_00000020 = *(uint *)(ua_r4 + 0x38);
        iVar3 = 0;
        do {
          iVar4 = sub_main_0012FC50(&sk_00000020,iVar3);
          if (iVar4 != 0) {
            iVar3 = sub_main_001235A8(0x4c,uVar7);
            ua_r4 = 0;
            *(int *)(iVar3 * 2) = iVar3;
            iVar3 = 0;
            goto code_r0x004561b0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 2);
      }
      ist_00000000 = (undefined4 *)((u32)(((u32)((ulonglong)(ist_00000000) >> 8) & 0xffffff)) << 8 | (u32)(u8)(0x10));
      ist_00000004 = 0x85;
      uVar8 = 0;
      ir_r12 = ua_r4 + 0x18;
      ist_0000001c = 0x80;
      ist_00000010 = uVar2;
      ist_00000020 = ir_r12;
      sub_main_0036DC68(uStack00000044);
      *(char *)(*(int *)(ua_r4 + 0x8c) + 0x18) =
           *(char *)(*(int *)(ua_r4 + 0x8c) + 0x18) + '\x01';
    case 5:
      iVar3 = sub_main_004C7224(uStack00000044,ua_r4 + 0x18);
      if (iVar3 != 0) {
        ist_00000040 = *(undefined4 *)(ua_r4 + 0x18);
        iVar3 = 0;
        do {
          uVar15 = sub_main_0012FC50(&sk_00000040,iVar3);
          iVar4 = (int)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 != 0) {
            uVar2 = sub_main_0012FC88(&sk_00000040,iVar3);
            iVar4 = ua_r4 + iVar3 * 4;
            *(undefined4 *)(iVar4 + 0x3c) = uVar2;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 3);
        if (*(int *)(ua_r4 + 0x3c) == 0) {
          if (*(int *)(ua_r4 + 0x1c) == 0) {
            puVar6 = (undefined1 *)(int)*(char *)(ua_r4 + 3);
            iVar3 = 0x10;
            if (puVar6 == &Reset_1) {
              iVar3 = 0x3c;
            }
            else if (puVar6 == (undefined1 *)0x2) {
              iVar3 = 0x1c;
            }
            if (iVar3 != 0) {
              coprocessor_function(0,0xb,0,in_cr1,in_cr0,in_cr0);
              **(undefined2 **)(puVar6 + 4) = (short)ua_r4;
              _Reset = _Reset & 0xff;
                    /* WARNING: Bad instruction - Truncating control flow here */
              for (;;) { }
            }
            *(undefined4 *)(puVar6 + ua_r4) = 0;
            *(undefined4 *)(_Reset + 0x40) = 0;
            puVar9 = (undefined1 *)(uVar8 >> 9);
            puVar9[1] = (char)iVar4;
            uVar8 = (uint)data_00000030;
            cVar14 = SBORROW4((int)puVar6,0xe3);
            puVar9[1] = (char)data_00000030;
            uVar2 = data_0045709C;
            *puVar9 = (char)(puVar6 + -0xe3);
            uVar13 = ((int)uVar8 >> 1 & 1U) != 0;
            cVar10 = '\0';
            uVar12 = (int)uVar8 >> 2 == 0;
            if ((bool)uVar13 && !(bool)uVar12) {
              sub_main_0058EE66(puVar6 + -0xe3,uVar8,uVar2,(int)ua_r10 << 1);
            }
            if ((bool)uVar12 || cVar10 != cVar14) {
              uVar13 = (uint)&sk_00000000 >> 0x1a <= ir_r12;
              uVar12 = ir_r12 == (uint)&sk_00000000 >> 0x1a;
            }
            if ((bool)uVar13 && !(bool)uVar12) {
              if (!(bool)uVar13 || (bool)uVar12) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                for (;;) { }
              }
                    /* WARNING: Bad instruction - Truncating control flow here */
              for (;;) { }
            }
                    /* WARNING: Bad instruction - Truncating control flow here */
            for (;;) { }
          }
          bVar1 = *(byte *)(*(int *)(ua_r4 + 0x1c) + 0x48);
          *(ushort *)(bVar1 + 2) = (ushort)bVar1;
        }
        else {
          sub_main_001235A8(0x1a8,uVar7);
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        for (;;) { }
      }
    }
  }
  else {
    if (*(int *)(ua_r4 + 0x1c) != 0) {
      sub_main_003BFCBC();
    }
    bVar11 = *(int *)(ua_r4 + 0x2c) != 0;
    iVar3 = 0;
    if (bVar11) {
      iVar3 = *(int *)(ua_r4 + 0x1c);
    }
    if ((bVar11 && iVar3 != 0) &&
       (iVar3 = sub_main_004E7DBC(), *(int *)(*(int *)(ua_r4 + 0x2c) + iVar3 * 4) != 0)) {
      do {
        ist_00000004 = 0xffffffff;
        ist_00000000 = (undefined4 *)(&sk_00000004);
        iVar3 = sub_main_004E7F3C();
        if (ua_r10 != (int *)0x0) {
          (**(code **)(*ua_r10 + 0xcc))(ua_r10,ist_00000004);
        }
      } while (iVar3 != 0);
    }
    if (*(short *)(ua_r4 + 0x76) == 9) {
      if (0 < *(int *)(ua_r4 + 0x7c)) {
        *(int *)(ua_r4 + 0x7c) = *(int *)(ua_r4 + 0x7c) - *(int *)(ua_r4 + 0x88);
        return;
      }
      iVar3 = sub_main_0048AF80(*(int *)(ua_r4 + 0x84) << 1);
      iVar4 = *(int *)(ua_r4 + 0x34);
      *(int *)(ua_r4 + 0x7c) = (*(int *)(ua_r4 + 0x80) + *(int *)(ua_r4 + 0x84)) - iVar3;
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 4);
      }
      if (iVar4 != 0 && iVar3 != 0) {
        do {
          ist_00000004 = 0xffffffff;
          ist_00000000 = (undefined4 *)(&sk_00000004);
          iVar3 = sub_main_004E7F3C();
          if (ua_r10 != (int *)0x0) {
            (**(code **)(*ua_r10 + 0xcc))(ua_r10,ist_00000004);
            (**(code **)(*ua_r10 + 0xd4))(ua_r10,ist_00000004);
          }
        } while (iVar3 != 0);
      }
    }
  }
  return;
}

