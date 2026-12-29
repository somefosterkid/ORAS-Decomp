//@flags: fpregO2
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldShareTbl.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00002AB0.h"
#include "DllField/sub_DllField_00002AC0.h"
#include "DllField/sub_DllField_000030E0.h"
#include "DllField/sub_DllField_000030E8.h"
#include "DllField/sub_DllField_0007E840.h"

//! DllField:0x0005C498 sub_DllField_0005C498
extern "C" u8 sub_DllField_0005C498(void *self, FieldScriptArgs *args)
{
    Unk_Row_00463F68 row;
    u32 kind = args->m_word[1];
    u32 index = (&args->m_word[1])[1];
    s32 flag = (&args->m_word[1])[2];
    Unk_Rows_00463F68 *rows = &sub_DllField_00001048()->m_sys0C->m_1c->m_work->m_1fff8rows;
    if (kind >= 2U) {
        sub_DllField_00000330(0, 0, 0);
        return 0xFF;
    }
    if (kind == 0) {
        if (index >= 5U) {
            sub_DllField_00000330(0, 0, 0);
            return 0xFF;
        }
        sub_DllField_000030E0(rows, (u8)index, row.m_0);
        if (row.m_23 == 0)
            return 0xFF;
    } else if (kind == 1) {
        if (index >= 0xFU) {
            sub_DllField_00000330(0, 0, 0);
            return 0xFF;
        }
        sub_DllField_000030E8(rows, (u8)index, row.m_0);
        if (row.m_23 == 0)
            return 0xFF;
    }
    if (flag == 0)
        return row.m_24;
    return 0xFF;
}
