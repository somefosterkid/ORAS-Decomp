//@flags: fpreg
//! 0x0041753C sub_main_0041753C
#include "types.h"
#include "main/sub_main_0041753C.h"
#include "Unk_ResNameSet_g6t1366.h"
static __forceinline char Up(int c) { if (c >= 'a' && c <= 'z') c -= 0x20; return c; }
extern "C" void sub_main_0041753C(void *a0, s32 a1, void *a2)
{
  char *param_1 = static_cast<char *>(a0);
  u32 param_2 = a1;
  const char *param_3 = static_cast<const char *>(a2);
  u32 uVar1;
  int iVar2;
  char cVar3;
  char *iVar4;
  bool bVar5;

  sub_main_002FF220(param_3);
  if (!((int)param_2 <= 0)) {
    uVar1 = param_2 & 1;
    for (iVar2 = 0; iVar2 < (int)uVar1; iVar2 = iVar2 + 1) {
        int iVar2_t12 = iVar2;
        cVar3 = param_3[iVar2_t12];
        cVar3 = Up(cVar3);
        param_1[iVar2] = cVar3;
        if (cVar3 == '\0') {
          return;
        }
    }
  } else {
    uVar1 = 0;
  }
  if ((int)uVar1 < (int)param_2) {
    do {
      cVar3 = param_3[uVar1];
      cVar3 = Up(cVar3);
      param_1[uVar1] = cVar3;
      if (cVar3 == '\0') {
        return;
      }
      cVar3 = param_3[uVar1 + 1];
      cVar3 = Up(cVar3);
      iVar4 = param_1 + uVar1;
      bVar5 = cVar3 != '\0';
      iVar2 = 0;
      if (bVar5) {
        uVar1 = uVar1 + 2;
        iVar2 = param_2 - uVar1;
      }
      { char *at_2 = iVar4 + 1; *at_2 = cVar3; }
        } while (cVar3 != '\0' && (int)param_2 > (int)uVar1);
  }
  return;
}
