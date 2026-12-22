//! DllDendouDemo:0x000019AC sub_DllDendouDemo_000019AC
#include "types.h"
#include "DllDendouDemo/sub_DllDendouDemo_000003E0.h"
#include "DllDendouDemo/Unk_DllDendouDemo_struct_00001698_A1.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004360.h"
#include "DllDendouDemo/Unk_DllDendouDemo_vtable_00004360.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "proto/sub_DllDendouDemo_00000288.h"
extern "C" u32 sub_DllDendouDemo_00000330(void *);
extern "C" u32 sub_DllDendouDemo_00000398(int, int, int, int, int, int);

extern "C" void *sub_DllDendouDemo_000003E8(void);
extern "C" int sub_DllDendouDemo_000003F0(void *, int, int, int, int);
extern "C" int sub_DllDendouDemo_000003F8(void *, float, float, float);
extern "C" int sub_DllDendouDemo_00000400(void *, float, float, float);
extern "C" int sub_DllDendouDemo_00000408(int, void *, int, int);
extern "C" void sub_DllDendouDemo_000019AC(Unk_DllDendouDemo_vtable_00004360 *param_1, u32 param_2, Unk_DllDendouDemo_struct_00001698_A1 *param_3) {
  u32 param_2_c = param_2;
  int iVar1;
  u32 uVar2;
  void *pVar3;
  u32 uStack_24[3];
  
  uStack_24[0] = 0x2010000;
  uStack_24[1] = 0x2010000;
  uStack_24[2] = 0x2010000;
  iVar1 = sub_DllDendouDemo_00000288(0x40,param_3->m_4);
  if (iVar1 != 0) {
    iVar1 = sub_DllDendouDemo_00000398(iVar1,0,0,0,1,0);
  }
  param_1->m_64 = iVar1;
  sub_DllDendouDemo_000003E0(iVar1,param_3->m_10,param_2_c,4,uStack_24,2,1);
  iVar1 = sub_DllDendouDemo_00000288(0x90,param_3->m_4);
  if (iVar1 != 0) {
    pVar3 = sub_DllDendouDemo_000003E8();
  } else {
    pVar3 = 0;
  }
  param_1->m_60 = pVar3;
  sub_DllDendouDemo_000003F0
            (pVar3,param_3->m_c,param_3->m_10,
             param_1->m_64,0);
  sub_DllDendouDemo_000003F8(param_1->m_60, 0.0f, 0.0f, 0.0f);
  sub_DllDendouDemo_00000400(param_1->m_60, 1.0f, 1.0f, 1.0f);
  uVar2 = sub_DllDendouDemo_00000330(param_1->m_8);
  sub_DllDendouDemo_00000408(uVar2,param_1->m_60,0,4);
  return;
}
