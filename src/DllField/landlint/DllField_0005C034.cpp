//! DllField:0x0005C034 sub_DllField_0005C034
#include "types.h"
#include "DllField/Unk_DllField_Rec_0005C034.h"
#include "DllField/Unk_DllField_vtable_00107754.h"
#include "DllField/Unk_sub_DllField_00052F64_Arg1.h"

#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "proto/sub_DllField_00002940.h"
extern "C" void sub_DllField_000030E0(Unk_FSPart *table, u8 index, Unk_DllField_Rec_0005C034 *out);
extern "C" void sub_DllField_000030E8(Unk_FSPart *table, u8 index, Unk_DllField_Rec_0005C034 *out);
extern "C" void sub_DllField_0002C7E0(Unk_DllField_vtable_00107754 *self, u32 a1);
extern "C" void sub_DllField_0002CD58(Unk_DllField_vtable_00107754 *param_1, int param_2, void *param_3);
extern "C" void sub_DllField_0007E790(Unk_DllField_vtable_00107754 *self, Unk_DllField_Msg_0005C034 *msg, s32 a2, s32 a3, s32 a4);
extern "C" Unk_DllField_vtable_00107754 *sub_DllField_0007E7C0(void *o);

extern "C" bool sub_DllField_0005C034(s32 arg0, Unk_sub_DllField_00052F64_Arg1 *args) {
    u32 type = args->m_4;
    u32 index = args->m_8;
    Unk_DllField_Ctx_0005C034 *ctx = (Unk_DllField_Ctx_0005C034 *)(sub_DllField_00001048());
    Unk_DllField_Sys2_0005C034 *sys = ctx->m_sys0C;
    Unk_FSPart *table = &sys->m_ref1C->m_world->m_part1FFF8;
    Unk_DllField_Rec_0005C034 rec;
    if (type >= 2) {
        sub_DllField_00000330(0, 0, 0);
        return false;
    }
    if (type == 0) {
        if (index >= 5) {
            sub_DllField_00000330(0, 0, 0);
            return false;
        }
        sub_DllField_000030E0(table, index, &rec);
        if (!rec.m_23) {
            return false;
        }
    } else if (type == 1) {
        if (index >= 0xF) {
            sub_DllField_00000330(0, 0, 0);
            return false;
        }
        sub_DllField_000030E8(table, index, &rec);
        if (!rec.m_23) {
            return false;
        }
    }
    s32 id;
    switch (rec.m_24) {
    case 0:
        id = 0x2D;
        break;
    case 1:
        id = 0x28;
        break;
    case 2:
        id = 0x2A;
        break;
    case 3:
        id = 0x29;
        break;
    case 4:
        id = 0x2C;
        break;
    default:
        id = 0x2D;
        break;
    }
    Unk_DllField_vtable_00107754 *obj = sub_DllField_0007E7C0(sys->m_18);
    Unk_DllField_Msg_0005C034 msg;
    msg.m_0 = rec.m_0;
    msg.m_2 = rec.m_2;
    msg.m_3 = rec.m_3;
    msg.m_4 = rec.m_22 != 0;
    msg.m_5 = 0;
    msg.m_8 = rec.m_4;
    sub_DllField_0007E790(obj, &msg, id, -1, -1);
    sub_DllField_0002C7E0(obj, 1);
    sub_DllField_0002CD58(obj, 0, rec.m_8);
    sub_DllField_00002940(ctx);
    return true;
}
