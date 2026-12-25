//! 0x00504B9C sub_main_00504B9C
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" undefined8 sub_main_00300CDC(Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005DDC08 *, Unk_main_vtable_005DAE24 *);
extern int data_005A63FC;
extern "C" undefined4 sub_main_00504B9C(void)
{
  int iVar1;
  undefined4 uVar2;
  Unk_main_vtable_005DAE24 *pUVar3;
  Unk_main_vtable_005DDC08 *pUVar4;
  Unk_main_vtable_005DAE24 *pUVar5;
  Unk_main_vtable_005DAE24 *pUVar6;
  undefined4 *ua_r4;
  int ua_r5;
  Unk_main_vtable_005DAE24 *ua_r6;
  Unk_main_vtable_005DAE24 *ua_r7;
  int ua_r8;
  Unk_main_vtable_005DAE24 *ua_r10;
  undefined4 ua_r11;
  bool bVar7;
  Unk_main_vtable_005DAE24 *ist_0000000c;
  undefined4 ist_00000038;
  
  pUVar4 = (Unk_main_vtable_005DDC08 *)*ua_r4;
  if ((((int)ist_0000000c < (int)ua_r10) || ((int)ua_r7 <= (int)ist_0000000c)) &&
     (pUVar3 = *(Unk_main_vtable_005DAE24 **)(ua_r8 + 0x2c), ist_0000000c < pUVar3)) {
    pUVar5 = (Unk_main_vtable_005DAE24 *)(pUVar4->m_unk8 + (int)(ist_0000000c->unk_4 + -0xc));
    bVar7 = SBORROW4((int)pUVar5,(int)ua_r10);
    iVar1 = (int)pUVar5 - (int)ua_r10;
    pUVar6 = ua_r10;
    if ((int)ua_r10 < (int)pUVar5) {
      iVar1 = (int)ua_r7 - (int)pUVar5;
      bVar7 = SBORROW4((int)ua_r7,(int)pUVar5);
      pUVar6 = ua_r7;
    }
    if ((((pUVar5 == pUVar6 || iVar1 < 0 != bVar7) && (pUVar5 <= pUVar3)) &&
        (((int)ua_r6 < (int)ua_r10 || ((int)ua_r7 <= (int)ua_r6)))) &&
       (ua_r6 < pUVar3)) {
      pUVar6 = (Unk_main_vtable_005DAE24 *)(pUVar4->m_unk8 + (int)(ua_r6->unk_4 + -0xc));
      bVar7 = SBORROW4((int)pUVar6,(int)ua_r10);
      iVar1 = (int)pUVar6 - (int)ua_r10;
      if ((int)ua_r10 < (int)pUVar6) {
        bVar7 = SBORROW4((int)ua_r7,(int)pUVar6);
        iVar1 = (int)ua_r7 - (int)pUVar6;
        ua_r10 = ua_r7;
      }
      if ((pUVar6 == ua_r10 || iVar1 < 0 != bVar7) && (pUVar6 <= pUVar3)) {
        sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(ua_r6->unk_4 + ua_r5 + -4),
                          (Unk_main_vtable_005DAC48 *)(ist_0000000c->unk_4 + ua_r5 + -4),
                          pUVar4,pUVar6);
                    /* WARNING: Could not recover jumptable at 0x00504a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(&data_005A63FC + (ua_r4[1] & 0xffff) * 4))();
        return uVar2;
      }
    }
  }
  *(undefined4 *)(ua_r8 + 0x28) = ua_r11;
  *(undefined4 *)(ua_r8 + 0x20) = ist_00000038;
  return 5;
}

