//! DllField:0x0004CA70 sub_DllField_0004CA70
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_00001D30.h"
#include "DllField/sub_DllField_00001AA0.h"

extern "C" s32 sub_DllField_0004CA70(AMX *amx, const cell *params) {
    FieldMoveActor *obj;
    u16 value;
    u16 id;

    id = (u16) params[1];
    value = (u16) params[2];
    if ((obj = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_sys0C->m_world48), id)) != 0) {
        if (value != 0) {
            sub_DllField_00001D30(obj, 4);
            sub_DllField_00001D30(obj, 0x100);
            sub_DllField_00001D30(obj, 0x01000000);
        } else {
            sub_DllField_00001AA0(obj, 4);
            sub_DllField_00001AA0(obj, 0x100);
            sub_DllField_00001AA0(obj, 0x01000000);
        }
    }
    return 0;
}
