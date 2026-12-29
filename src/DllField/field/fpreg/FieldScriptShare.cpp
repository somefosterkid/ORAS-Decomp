//@flags: fpreg
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldShareTbl.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldMonMessage.h"
#include "DllUSGymEsper/Unk_DllUSGymEsper_vtable_00002158.h"
#include "DllField/sub_DllField_00000C18.h"
#include "DllField/sub_DllField_00000C28.h"
#include "proto/sub_DllField_00002940.h"
#include "DllField/sub_DllField_00003108.h"
#include "DllField/sub_DllField_00003170.h"

static inline Unk_main_vtable_005DF4C8 *StartEvent(void *events)
{
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    Unk_main_vtable_005DF4C8 *event = new (sub_DllField_00000C18(events)) Unk_main_vtable_005DF4C8(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, event);
    sub_DllField_00002940(work);
    return event;
}

//! DllField:0x0005C3D0 sub_DllField_0005C3D0
extern "C" s32 sub_DllField_0005C3D0(void *self, FieldScriptArgs *args)
{
    s32 a = args->m_word[1];
    s32 b = args->m_word[3];
    f32 c = args->m_float[2];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    f32 angle = sub_DllField_000013E0(work)->m_90f;
    void *events = work->m_sys0C->m_18;
    Unk_main_vtable_005DF4C8 *event = StartEvent(events);
    {
        Unk_Rec16_DllField_00003108 rec;
        rec.m_0 = angle;
        rec.m_4 = (s16)a;
        rec.m_8 = c;
        rec.m_C = b != 0;
        sub_DllField_00003108(event, &rec);
    }
    sub_DllField_00002940(work);
    return 0;
}

static inline Unk_DllUSGymEsper_vtable_00002158 *StartEsperEvent(void *events)
{
    Unk_DllUSGymEsper_vtable_00002158 *event = new (sub_DllField_00000C18(events)) Unk_DllUSGymEsper_vtable_00002158(sub_DllField_00000C18(events));
    sub_DllField_00000C28(events, event);
    return event;
}

//! DllField:0x0005D5B8 sub_DllField_0005D5B8
extern "C" s32 sub_DllField_0005D5B8(void)
{
    FieldMgr48 *world = sub_DllField_00001048()->m_sys0C->m_world48;
    Unk_DllUSGymEsper_vtable_00002158 *event = StartEsperEvent(world->m_60->m_18events);
    sub_DllField_00003170(event, world);
    return 0;
}

//! DllField:0x0005E388 sub_DllField_0005E388
extern "C" s32 sub_DllField_0005E388(void *self, FieldScriptArgs *args)
{
    u16 a = (u16)args->m_word[1];
    u16 b = (u16)args->m_word[2];
    if (data_DllField_00142288.m_0 == 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    FieldShareMoveTbl *t = data_DllField_00142288.m_0;
    void *target = sub_DllField_00001048()->m_sys0C->m_world48->m_24;
    if ((u32)a >= 6U) {
        sub_DllField_00000330(0, 0, 0);
    }
    if ((u32)b >= 2U) {
        sub_DllField_00000330(0, 0, 0);
    }
    t->m_84[a]->vf13(target, t->m_5c[b], 0, 0, -1, 0);
    t->m_84[a]->vf14(0, 0.0f);
    t->m_9c[a] = b;
    return 0;
}
