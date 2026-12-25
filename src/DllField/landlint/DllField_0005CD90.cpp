//! DllField:0x0005CD90 sub_DllField_0005CD90
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_FieldScript.h"
#include "DllField/FieldScriptArgs.h"
#include "main/sub_00454004.h"
#include "main/sub_00450E64.h"

extern "C" u32 sub_DllField_0005CD90(void *self, FieldScriptArgs *args)
{
    u32 slot = args->m_word[1];
    u16 id = args->m_word[2];
    if (slot >= 8) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        Unk_FSRec18 rec;
        sub_00454004(sub_0012BCA4(8), id, &rec);
        sub_00450E64(sub_DllField_00001048()->m_park1C->m_00, slot, rec.m_h2);
    }
    return 0;
}
