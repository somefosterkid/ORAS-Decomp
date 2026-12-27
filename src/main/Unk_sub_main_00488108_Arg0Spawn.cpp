//@flags: fpreg
//~ 0x00487F88 sub_main_00487F88
#include "types.h"
#include "main/Unk_sub_main_00488108_Arg0.h"

//softfp-evidence: 0x00487E0C stores both floats to the stack before the call
extern "C" __softfp void sub_main_00482804(Unk_Entry_sub_main_00482D14 *entry, Unk_main_Heap *heap,
                                           Unk_DllField_4614_List *list, s32 a1, s32 index, s32 a3, f32 a4, f32 a5);
extern "C" void sub_main_00391028(Unk_main_SceneApply *scene, Unk_main_SceneApplyValue *value,
                                  Unk_main_Arg_00391028 *arg);

//softfp-evidence: 0x00487D84 reads both floats from the stack (vldr [sp,#0x30])
extern "C" __softfp Unk_Entry_sub_main_00482D14 *sub_main_00487F88(Unk_sub_main_00488108_Arg0 *self, s32 a1, s32 index,
                                                                   s32 a3, f32 a4, f32 a5) {
    const f32 f4 = a4;
    const f32 f5 = a5;
    Unk_Entry_sub_main_00482D14 *entry = self->FindFree();
    sub_main_00482804(entry, self->m_4, self->m_C, a1, index, a3, f4, f5);
    sub_main_00391028(self->m_10.m_0, entry->m_10, self->m_10.m_4);
    sub_main_00392BA4(self->m_10.m_0, index, entry->m_10);
    return entry;
}
