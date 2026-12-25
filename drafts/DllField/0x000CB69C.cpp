//! DllField:0x000CB69C sub_DllField_000CB69C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN15FieldPlainOwnedD1Ev(...);
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" int sub_DllField_000006B8(...);
extern "C" int sub_DllField_00001220(...);
extern "C" int sub_DllField_00001238(...);
extern "C" undefined4 sub_DllField_000012A8(...);
extern "C" int sub_DllField_000012B0(...);
extern "C" int sub_DllField_00001A28(...);
extern "C" int sub_DllField_00002C80(...);
extern "C" int sub_DllField_00003E10(...);

template <int N>
static inline void EmitPair(Unk_DllField_vtable_0010B094 *self, int id, undefined1 (&buf)[N])
{
  undefined4 uVar2 = sub_DllField_000012A8(*(undefined4 *)&self->m_70, id);
  sub_DllField_000012B0(uVar2, buf, 0xffffffff);
}

extern "C" void sub_DllField_000CB69C(Unk_DllField_vtable_0010B094 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];
  
  iVar3 = *(int *)(*(int *)(param_1->m_value1C + 0x60) + 0x4c);
  iVar1 = sub_DllField_00001A28(0x28,*(undefined4 *)&param_1->m_38,1);
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)sub_DllField_00001220
                              (iVar1,*(undefined4 *)(iVar3 + 0x94),
                               *(undefined4 *)&param_1->m_38);
  }
  iVar2 = sub_DllField_00001A28(0x28,*(undefined4 *)&param_1->m_38,1);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_DllField_00003E10(iVar2,*(undefined4 *)&param_1->m_38);
  }
  sub_DllField_00000290(auStack_28,0x80,*(undefined4 *)&param_1->m_38);
  sub_DllField_00000290(auStack_38,0x80,*(undefined4 *)&param_1->m_38);
  sub_DllField_000002B8(piVar4,0,auStack_38);
  EmitPair(param_1, 0xc, auStack_38);
  EmitPair(param_1, 0xb1, auStack_38);
  sub_DllField_000002B8(piVar4,1,auStack_38);
  EmitPair(param_1, 0xe, auStack_38);
  EmitPair(param_1, 0xbf, auStack_38);
  sub_DllField_000002B8(piVar4,2,auStack_38);
  EmitPair(param_1, 0x10, auStack_38);
  EmitPair(param_1, 0xbb, auStack_38);
  sub_DllField_000002B8(piVar4,3,auStack_38);
  sub_DllField_00002C80(iVar1,0,**(int **)(*(int *)(param_1->m_value1C + 0x60) + 0x1c) + 0x129a0);
  sub_DllField_00001238(iVar1,auStack_28,auStack_38);
  EmitPair(param_1, 0x12, auStack_28);
  EmitPair(param_1, 0xc1, auStack_28);
  sub_DllField_000002B8(piVar4,4,auStack_38);
  EmitPair(param_1, 0x14, auStack_38);
  EmitPair(param_1, 0xbd, auStack_38);
  sub_DllField_000002B8(piVar4,5,auStack_38);
  EmitPair(param_1, 0x16, auStack_38);
  EmitPair(param_1, 0xc3, auStack_38);
  if (iVar1 != 0) {
    _ZN15FieldPlainOwnedD1Ev(iVar1);
    _ZdlPv();
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  sub_DllField_000006B8(auStack_38);
  sub_DllField_000006B8(auStack_28);
  return;
}
