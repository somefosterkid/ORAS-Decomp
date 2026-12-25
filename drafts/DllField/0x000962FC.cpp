//@flags: fpreg
//! DllField:0x000962FC sub_DllField_000962FC
#include "types.h"
#include "DllField/Unk_0008C078.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldPoint.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int _ZnajP17Unk_DllField_Heap(...);
extern "C" int sub_DllField_000001F8(...);
extern "C" int * sub_DllField_00000278(...);
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00000530(...);
extern "C" int sub_DllField_00000DC0(...);
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_00001FB8(...);
extern "C" __softfp int sub_DllField_00001FC8(int, int, int, int, int, float, int, int, float, int);
extern "C" int sub_DllField_00001FD0(...);
extern "C" int sub_DllField_000022B8(...);
extern "C" int sub_DllField_00002ED0(...);
extern "C" void *sub_DllField_00002ED8(...);
extern "C" int sub_DllField_00003810(...);
extern "C" void sub_DllField_0008A7D8(...);
extern "C" uint sub_DllField_0008C078(...);
extern "C" undefined4 * sub_DllField_0008F6EC(...);
//! DllField:0x000962FC sub_DllField_000962FC
extern "C" undefined4 sub_DllField_000962FC(undefined4 param_1, FieldCellRequest *param_2)
{
  uint uVar9;
  FieldCellRequest *param_2_c = param_2;
  int iVar1;
  
  
  
  
  
  
  
  
  
  

  FieldPoint ids = param_2_c->m_ids;
  float f16, f17;
  f17 = param_2_c->m_c;
  f16 = param_2_c->m_14;
  uVar9 = (u16)ids.x;
  u16 uVar6 = (u16)ids.y;
  iVar1 = sub_DllField_00001048();
  Unk_0008C078 * self = *(Unk_0008C078 **)(*(int *)(iVar1 + 0xc) + 0x48);
  uint uVar2 = sub_DllField_0008C078(self);
  int iVar8 = *(int *)(self[2].unk_0 + 0x44);
  uint uVar7 = *(undefined4 *)(iVar8 + 0x7c);
  int * piVar3 = (int *)sub_DllField_00000278(8);
  int iVar4 = sub_DllField_000022B8(uVar2,uVar9);
  if (iVar4 != 0) {
    FieldPoint size;
    FieldPoint size_c;
    Unk_F36Pair34 UStack_78;
    sub_DllField_0008F6EC(&UStack_78,uVar7,iVar8);
    sub_DllField_00000DC0(iVar4,&UStack_78);
    int out[2];
    sub_DllField_0008A7D8(&UStack_78,&out[0],&out[1]);
    size = FieldPoint(3, 3);
    size_c = size;
    int o0 = out[0];
    int o1 = out[1];
    FieldPoint last(o0 - 1, o1 - 1);
    if ((**(code **)(*piVar3 + 0x18))(piVar3) == 0) {
      sub_DllField_00000330(0,0, 0);
    }
    iVar4 = _ZnajP17Unk_DllField_Heap(size_c.x * size_c.y,piVar3);
    if ((**(code **)(*piVar3 + 0x18))(piVar3) == 0) {
      sub_DllField_00000330(0,0, 0);
    }
    sub_DllField_00001FB8(uVar2,iVar8,&size_c,&last,uVar9,0,iVar4);
    iVar8 = sub_DllField_000001F8(0x3c,piVar3);
    iVar8 = (iVar8 == 0) ? 0 : sub_DllField_00002ED0(iVar8,piVar3,size_c.x,size_c.y);
    sub_DllField_00001FC8(iVar8,size_c.x,size_c.y,last.x,last.y, f17, o0, o1,f16,iVar4);
    int iVar5 = sub_DllField_00001FD0(iVar8,1, 1);
    if (iVar8 != 0) {
      _ZdlPv(sub_DllField_00002ED8(iVar8));
    }
    if (iVar4 != 0) {
      sub_DllField_00000530(iVar4);
    }
    if (iVar5 != 9) {
      { undefined4 ld0 = *(undefined4 *)(0x2c + iVar1); sub_DllField_00003810(ld0,2,uVar9,uVar6,iVar5);
       }return 1;
    }
  }
  return 0;
}
