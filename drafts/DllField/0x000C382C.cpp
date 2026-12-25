//@flags: fpregNoai
//! DllField:0x000C382C sub_DllField_000C382C
#include "types.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/Unk_DllField_000C382C.h"

// kept for its caller
namespace u_000C3CB4 {
// fuzzy twin of DllField:0x00070290 sub_DllField_00070290 (tools/g6/fuzzytwin.py, similarity 1.000)

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllField_00003C78(int);
extern "C" void sub_DllField_000C3CB4(u8 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[1] = *(undefined4 *)(param_1 + 0x2c);
  puVar2[2] = *(undefined4 *)(param_1 + 0x60);
  puVar2[3] = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)(puVar2 + 4) = 3;
  puVar2[10] = 0xAB;
  *puVar2 = *(undefined4 *)(param_1 + 0x54);
  *(undefined1 *)(puVar2 + 0xb) = 0;
  *(undefined1 *)((int)puVar2 + 0x2d) = 0;
  piVar1 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c));
  *(int **)(param_1 + 0x20) = piVar1;
                    /* WARNING: Could not recover jumptable at 0x00070284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(param_1 + 0x1c));
  return;
}
}
using ::u_000C3CB4::sub_DllField_000C3CB4;

void f_DllField_000708C4(void*, void*);
extern "C" {
s32 sub_DllField_00000568(int, int, int, int);
Unk_FieldUnit_0016BD7C* sub_DllField_000005E8(Unk_FieldUnitSet_00441A7C* set, Unk_Key16_0016BD7C* key);
s32 sub_DllField_00000600(Unk_DllField_000C382C_Target* target);
s32 sub_DllField_000007E8(void);
Unk_DllField_000C382C_Session* sub_DllField_00003D60(void);
s32 sub_DllField_00003D68(Unk_DllField_000C382C_Session* session);
Unk_DllField_000C382C_Proc* sub_DllField_00003A98(Unk_DllField_000C382C_Heap* heap, Unk_DllField_000C382C_Arg* arg);
s32 sub_DllField_00005248(Unk_DllField_000C382C_Proc* proc, int);
Unk_Key16_0016BD7C sub_DllField_00005290(Unk_DllField_000C382C_List* list);
s32 sub_DllField_0006F780(Unk_DllField_000C382C_View* view, Unk_FieldUnitSet_00441A7C* set);
s32 sub_DllField_00070460(Unk_DllField_000C382C* self, u32 limit);
u32 sub_DllField_00070880(Unk_DllField_000C382C* self);
void sub_DllField_000B7A7C(Unk_DllField_000C382C_View* view, Unk_FieldUnitSet_00441A7C* set);
s32 sub_DllField_000B7E4C(Unk_DllField_000C382C_View* view, Unk_FieldUnitSet_00441A7C* set);
void sub_DllField_000C3CB4(Unk_DllField_000C382C* self);
}
static __forceinline s32 Unk_000C382C_Close(Unk_DllField_000C382C* self) {
    f_DllField_000708C4(self, &self->m_20);
    sub_DllField_000C3CB4(self);
    return 7;
}
static __forceinline void Unk_000C382C_Clear(Unk_DllField_000C382C_Arg* arg) {
    arg->m_0 = 0;
    arg->m_4 = 0;
    arg->m_8 = 0;
    arg->m_C = 0;
    arg->m_10 = 0;
    arg->m_14 = 0;
    arg->m_18 = 0;
}
static __forceinline s32 Unk_000C382C_Find(Unk_DllField_000C382C_View* view, Unk_FieldUnitSet_00441A7C* set, const Unk_Key16_0016BD7C& key) {
    Unk_FieldUnit_0016BD7C* unit = sub_DllField_00000878(set, key);
    if (unit && sub_DllField_000005B0(unit)) {
        return sub_DllField_000B7E4C(view, set);
    }
    return -1;
}
extern "C" s32 sub_DllField_000C382C(Unk_DllField_000C382C* self) {
    s32 found = sub_DllField_00005248(self->m_20, 0);
    if (found && sub_DllField_0006F780(&self->m_38, self->m_58)) {
        return 0xA;
    }
    Unk_FieldUnitSet_00441A7C* set = self->m_58;
    Unk_DllField_000C382C_View* view = &self->m_38;
    s32 found_in = found;
    Unk_Key16_0016BD7C key = self->m_38.m_8->v_00();
    s32 index = Unk_000C382C_Find(view, set, key);
    if (index >= 0) {
        if (!view->m_8->v_18()) {
            if (view->m_8->v_0C() > view->m_8->v_08()) {
                sub_DllField_000B7A7C(view, set);
            }
        }
        if (self->m_38.m_8->v_0C() == index) {
            key = sub_DllField_00005290(self->m_38.m_8);
            Unk_FieldUnit_0016BD7C* other = sub_DllField_000005E8(self->m_58, &key);
            if (other) {
                sub_DllField_00000890(other);
                if (found_in) {
                    sub_DllField_00000568(2, 0, 4, 0);
                    return 8;
                }
            } else if (found_in) {
                return Unk_000C382C_Close(self);
            }
        }
    } else if (found_in) {
        return Unk_000C382C_Close(self);
    }
    if (!sub_DllField_00070880(self)) {
        Unk_DllField_000C382C_Arg* arg = self->m_28;
        Unk_000C382C_Clear(arg);
        arg->m_0 = self->m_2C;
        arg->m_4 = self->m_60;
        arg->m_8 = self->m_64;
        arg->m_C = 0xA2;
        self->m_20 = sub_DllField_00003A98(self->m_1C, arg);
        self->m_20->v_08(self->m_1C);
        return 6;
    }
    if (found_in) {
        if (!sub_DllField_000007E8()) {
            return 0xA;
        }
        if (sub_DllField_00003D68(sub_DllField_00003D60())) {
            return 0xA;
        }
        if (self->m_30 && !sub_DllField_00000600(self->m_18->m_24)) {
            return 0xA;
        }
    }
    if (sub_DllField_00070460(self, 0x15F90) && found_in) {
        return Unk_000C382C_Close(self);
    }
    return 5;
}
