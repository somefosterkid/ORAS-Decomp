//! DllGift:0x00001C0C sub_DllGift_00001C0C
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"
#include "DllGift/Unk_DllGiftVtable_0000AAD8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_00000198(...);
extern "C" int sub_DllGift_000001B0(...);
extern "C" int sub_DllGift_000002A0(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_00000308(...);
extern "C" int sub_DllGift_00000310(...);
extern "C" int sub_DllGift_00000318(...);
extern "C" int sub_DllGift_00000320(...);
extern "C" int sub_DllGift_00000328(...);
extern "C" int sub_DllGift_00000330(...);
extern "C" void sub_DllGift_00004DB0(...);
extern "C" uint sub_DllGift_00001C0C(Unk_DllGiftVtable_0000AA00 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(Unk_DllGiftVtable_0000AAD8 **)(((u8 *)param_1) + 0x48) != (Unk_DllGiftVtable_0000AAD8 *)0x0) {
    sub_DllGift_00004DB0(*(Unk_DllGiftVtable_0000AAD8 **)(((u8 *)param_1) + 0x48),5);
  }
  iVar1 = sub_DllGift_00000308(1);
  if (iVar1 != 0) {
    sub_DllGift_00000310(1);
  }
  if ((*(char *)&param_1->m_c8) != '\x01') {
    if ((*(char *)&param_1->m_4b0) != '\0') {
      param_1->m_4b0 = 0;
      iVar1 = (*(int *)&param_1->m_44);
      *(undefined4 *)(iVar1 + 200) = 0;
      *(undefined4 *)(iVar1 + 0xbc) = 0;
      *(undefined1 *)(((u8 *)param_1) + 0x4b3) = 0;
      uVar4 = (uint)*(char *)(*(int *)(((u8 *)param_1) + (uint)param_1->m_61 * 4 + 100) + 0xa004
                             );
      if (uVar4 == 0x15) {
        iVar1 = sub_DllGift_000002C8();
        iVar1 = sub_DllGift_00000320(**(int **)(iVar1 + 0x1c) + 0x1a420);
        if (iVar1 == 0x18) {
          uVar4 = 0;
          do {
            iVar1 = sub_DllGift_000002C8();
            iVar1 = sub_DllGift_00000328(**(int **)(iVar1 + 0x1c) + 0x1a420,uVar4);
            if (iVar1 != 0) {
              *(undefined1 *)(((u8 *)param_1) + 0xc9) = 0x16;
              *(undefined1 *)(((u8 *)param_1) + 0xca) = 0;
              param_1->m_cb = 0xb;
              *(undefined1 *)(((u8 *)param_1) + 0x4b2) = 1;
              param_1->m_d4 = 0x19;
              param_1->m_d8 = 7;
              *(undefined4 *)(((u8 *)param_1) + 0x80) = 0;
              return 0x15;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x18);
          param_1->m_d4 = 0x17;
          param_1->m_d8 = 0;
          return 0x16;
        }
        *(undefined4 *)(((u8 *)param_1) + 0x68) = 0;
        *(undefined1 *)(((u8 *)param_1) + 0xc9) = 1;
        *(undefined1 *)(((u8 *)param_1) + 0xca) = 0;
        param_1->m_cb = 0;
      }
      *(undefined4 *)(((u8 *)param_1) + uVar4 * 4 + 100) = 0;
      *(undefined1 *)(((u8 *)param_1) + 0x4b2) = 0;
      sub_DllGift_000001B0();
      sub_DllGift_00000318();
      return uVar4;
    }
    if ((*(char *)&param_1->m_c8) != '\x02') {
      return 0;
    }
    *(undefined4 *)(((u8 *)param_1) + (uint)param_1->m_61 * 4 + 100) = 3;
    sub_DllGift_000002A0(0x60003,0,0xffffffff);
    uVar2 = sub_DllGift_00000198((*(undefined4 *)&param_1->m_44));
    uVar3 = 0xc1;
    goto LAB_00001e68;
  }
  uVar2 = 0x60001;
  uVar3 = 0;
  iVar1 = *(int *)(((u8 *)param_1) + (uint)param_1->m_61 * 4 + 100);
  switch (iVar1) {
  case 0: {
    uVar3 = 0xc4;
LAB_00001d58:
    sub_DllGift_000002A0(uVar2,0,0xffffffff);
    break;
  }
  case 1: {
    uVar3 = 0xc3;
    sub_DllGift_000002A0(0x60001,0,0xffffffff);
    break;
  }
  case 2: {
    uVar3 = 0xc2;
    sub_DllGift_000002A0(0x60001,0,0xffffffff);
    break;
  }
  case 3: {
    uVar3 = 0xc1;
    uVar2 = 0x60003;
    goto LAB_00001d58;
    break;
  }
  }
  uVar2 = sub_DllGift_00000198((*(undefined4 *)&param_1->m_44));
LAB_00001e68:
  sub_DllGift_00000330(uVar2,uVar3);
  return 0;
}

