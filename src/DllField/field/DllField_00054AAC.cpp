//! DllField:0x00054AAC sub_DllField_00054AAC
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTrainerEye.h"

extern "C" s32 sub_DllField_00002408(FieldMoveActor *actor);
extern "C" void sub_DllField_00002560(FieldMoveActor *actor, s32 a, s32 b);
extern "C" s32 sub_DllField_00054AAC(FieldScriptVm *vm, FieldScriptArgs *args)
{
    u16 id = args->m_word[1];
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        if (!(sub_DllField_000013D0(actor) != 0x16)) {
            if (sub_DllField_00002408(actor) != 0) {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_00002560(actor, 0, 0x16);
            }
        } else {
            if (sub_DllField_00002408(actor) != 0x3E) {
                sub_DllField_00002560(actor, 0, 0);
            }
        }
    }
    return 0;
}
