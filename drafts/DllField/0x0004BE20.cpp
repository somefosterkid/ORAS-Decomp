//! DllField:0x0004BE20 sub_DllField_0004BE20
#include "types.h"
#include "DllField/Unk_0007F2E8.h"
#include "DllField/Unk_DllField_this_0007F258.h"
#include "DllField/FieldSysChain.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000BD0(...);
extern "C" int sub_DllField_00001048(void);
extern "C" int sub_DllField_00001C38(...);
extern "C" int sub_DllField_000022E0(int, int);
extern "C" u32 sub_DllField_0007F2E8(FieldMgr164 *);
extern "C" undefined4 sub_DllField_0007F300(int param_1,int param_2);

// small same-module accessors that armcc inlines into the caller (external linkage, defined before use)
__inline FieldMgr100 *Field_GetSubA(FieldMgr48 *self)
{
  return self->Get100();
}

__inline FieldMgr164 *Field_GetSubB(FieldMgr48 *self)
{
  return self->Get164();
}

__inline u32 Field_FindEntry(FieldMgr164 *obj, u32 idx)
{
  return 0;
}

static __forceinline uint Step1(uint uVar3, FieldMgr100 *a100, FieldMgr48 *iVar5_in) {
    uint uVar4;
    uVar4 = Field_FindEntry(Field_GetSubB(iVar5_in), uVar3);
        if (uVar4 != 0) {
            sub_DllField_0007F300((int)(*(Unk_DllField_this_0007F258 **)((u8 *)a100 + 0xb7c)), (int)uVar4);
        }
    return uVar4;
}
extern "C" undefined4 sub_DllField_0004BE20(void)
{
    int iVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    int iVar4;
    FieldMgr48 *iVar5;
    FieldMgr100 *a100;
    FieldMgr100 *a100_c;
    bool bVar6;
    iVar1 = sub_DllField_00001048();
    iVar4 = *(int *)(iVar1 + 0xc);
    iVar5 = *(FieldMgr48 **)(iVar4 + 0x48);
    a100 = Field_GetSubA(iVar5);
    a100_c = a100;
    {
        int rc = sub_DllField_00000BD0(Field_GetSubB(iVar5)->m_c);
        iVar2 = rc;
    }
    bVar6 = iVar2 == 0;
    if (!bVar6) {
        iVar2 = iVar2 + 500;
        bVar6 = iVar2 == 0;
    }
    if (bVar6) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (*(char *)(iVar2 + 4) != '\x02') {
        sub_DllField_0007F300((int)(*(Unk_DllField_this_0007F258 **)((u8 *)a100_c + 0xb7c)),*(int *)(iVar2 + 8));
    }
    FieldMgr48 *iVar5_in = iVar5;
    for (uVar3 = 0; uVar3 < sub_DllField_0007F2E8(Field_GetSubB(iVar5_in)); uVar3++) {
        uVar4 = Step1(uVar3, a100_c, iVar5_in);
    }
    iVar1 = sub_DllField_00001C38(*(undefined4 *)(*(int *)(iVar4 + 0x1c) + 0x28));
    if (iVar1 == 3) {
        sub_DllField_000022E0(*(undefined4 *)((u8 *)iVar5 + 0x1a0),0xffffffff);
    }
    return 0;
}
