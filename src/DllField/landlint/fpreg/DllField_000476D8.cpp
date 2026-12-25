//@flags: fpreg
//! DllField:0x000476D8 sub_DllField_000476D8
#include "types.h"
#include "DllField/Unk_DllField_000DE968.h"
#include "DllField/sub_DllField_00080314.h"
#include "DllField/FieldMonMessage.h"

extern "C" s32 sub_DllField_000476D8(Unk_DllField_000DE968_Ctx *ctx, u32 kind, s32 value, s32 flag) {
    s32 found = 0;
    if (kind < 0x29) {
        for (u32 i = 0; ctx->GetCount() > i; i++) {
            u32 index = i;
            Unk_DllField_Rec15C *record = sub_DllField_00080314(ctx, kind, &index, flag);
            if (record != 0) {
                if (ctx->m_34[kind]->vf7(record, ctx, value) != -1) {
                    found = 1;
                }
            }
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return found;
}
