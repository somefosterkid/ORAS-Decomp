//! DllGift:0x00001F18 sub_DllGift_00001F18
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined8 sub_DllGift_00000190(...);
extern "C" int sub_DllGift_00000260(...);
extern "C" int sub_DllGift_000002A0(...);
extern "C" int sub_DllGift_0000489C(...);
extern "C" int sub_DllGift_0000493C(...);
extern "C" undefined4 sub_DllGift_00001F18(Unk_DllGiftVtable_0000AA00 *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lStack_28;
  
  if ((*(char *)&param_1->m_c8) == '\x01') {
    if (((*(int *)((*(int *)&param_1->m_44) + 0xa4) == 0) ||
        (*(char *)((*(int *)&param_1->m_44) + 0xa8) != '\0')) &&
       (*(char *)(((u8 *)param_1) + 0x4b1) != '\0')) {
      sub_DllGift_000002A0(0x60001,0,0xffffffff, 0);
      sub_DllGift_0000493C((*(undefined4 *)&param_1->m_44));
      return 0;
    }
  }
  uVar5 = sub_DllGift_00000190();
  uVar3 = (uint)uVar5 - *(uint *)(((u8 *)param_1) + 0xe0);
  uVar1 = (int)((ulonglong)uVar5 >> 0x20) -
          (*(int *)(((u8 *)param_1) + 0xe4) + (uint)((uint)uVar5 < *(uint *)(((u8 *)param_1) + 0xe0)));
  lStack_28 = (ulonglong)uVar3 * 3 +
              ((ulonglong)
               (uint)(((int)uVar1 >> 0x1f) * -0x452cb512 +
                     (int)((ulonglong)uVar1 * 0xbad34aee >> 0x20)) << 0x20 |
              (ulonglong)uVar1 * 0xbad34aee & 0xffffffff) +
              ((ulonglong)(uVar1 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar3 * 0xbad34aee >> 0x20)));
  uVar5 = sub_DllGift_0000489C
                    (&lStack_28,(int)((ulonglong)lStack_28 >> 0x20),0xd7b634db,0x431bde82,0x12);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  bVar4 = 4000 < (uint)uVar5;
  if ((int)-(iVar2 + (uint)bVar4) < 0 != (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar4))) {
    sub_DllGift_00000260(*(undefined4 *)((*(int *)&param_1->m_44) + 0x5c),0,0x111, 1);
    *(undefined1 *)(((u8 *)param_1) + 0x4b1) = 1;
  }
  return 5;
}

