//! DllField:0x0005537C sub_DllField_0005537C
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00001D50.h"
#include "DllField/sub_DllField_00000CD0.h"


//! DllField:0x0005537C sub_DllField_0005537C
extern "C" s32 sub_DllField_0005537C(void *self, const FieldScriptArgs *args)
{
    u16 actor = args->m_word[1];
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    FieldMoveActor *item = sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), actor);
    if (item != 0) {
        void *h = sys->m_48->Get164()->m_c;
        sub_DllField_00001D50(h, sub_DllField_00000CD0(sub_DllField_00000C30(item)));
    }
    return 0;
}
