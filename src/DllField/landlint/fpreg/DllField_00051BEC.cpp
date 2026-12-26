//! DllField:0x00051BEC sub_DllField_00051BEC
#include "types.h"
#include "DllField/Unk_DllField_51BEC.h"
#include "DllField/Unk_DllField_Msg_00051BEC.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldTurnStep.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00002920.h"

extern "C" s32 sub_DllField_00051BEC(Unk_DllField_51BEC_Owner *owner, Unk_DllField_Msg_00051BEC *msg) {
    Unk_DllField_51BEC_Obj *obj;
    u16 kind = (u16) msg->m_4.m_0;
    s32 on = msg->m_10;
    Unk_DllField_51BEC_Mid *m44 = owner->m_44;
    u16 c = (u16) msg->m_4.m_8;
    u8 b = (u8) msg->m_4.m_4;
    Unk_DllField_EffectWork *ctx = sub_DllField_00001048();
    obj = m44->m_90;
    if (on != 0) {
        u16 id = obj->m_1c;
        FieldMoveActor *p = sub_DllField_000022B8(sub_DllField_0008C078(ctx->m_0c->m_48), id);
        if (p != 0 && sub_DllField_00002918(p) != 0 && sub_DllField_00000C30(p) != b) {
            if (kind == 5) {
                kind = 0xFB;
            } else if (kind == 6) {
                kind = 0xFA;
            }
        }
    }
    sub_DllField_00002920(obj, kind, b, (u8) c);
    return 0;
}
