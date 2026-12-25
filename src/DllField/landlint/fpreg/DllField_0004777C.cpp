//@flags: fpreg
//! DllField:0x0004777C sub_DllField_0004777C
#include "types.h"
#include "DllField/Unk_DllField_000DE968.h"
#include "DllField/sub_DllField_00080314.h"
#include "DllField/FieldMonMessage.h"

extern "C" Unk_DllField_Rec15C *sub_DllField_0004777C(Unk_DllField_000DE968_Ctx *ctx, u32 kind, u32 arg, u32 *index) {
    if (kind < 0x29) {
        Unk_DllField_Rec15C *record = sub_DllField_00080314(ctx, kind, index, 0);
        if (record != 0) {
            if (ctx->m_34[kind]->vf9(record, arg) != 0) {
                return record;
            }
            sub_DllField_00000330(0, 0, 0);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
