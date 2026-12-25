//! DllField:0x00059328 sub_DllField_00059328
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00000C68.h"

extern "C" s32 sub_DllField_00059328(FieldScriptVm *vm, FieldScriptArgs *args)
{
    u16 id = (u16) args->m_word[1];
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        Vec3 pos;
        pos.Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00000C68(actor, &pos);
    }
    return 0;
}
