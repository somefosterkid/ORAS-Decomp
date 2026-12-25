//@flags: O2
//! DllField:0x00045784 sub_DllField_00045784
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllField/FieldMoveQueryMake.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_000020F8.h"
#include "DllField/sub_DllField_00000CA8.h"
#include "DllField/sub_DllField_00081D90.h"
#include "DllField/sub_DllField_00001A90.h"
#include "DllField/sub_DllField_00001A98.h"

extern "C" s32 sub_DllField_00045784(FieldEventState *s) {
    FieldMoveQuery ground;
    FieldMoveQuery seat;
    FieldEventSitStep *step = &s->m_sit;
    Unk_DllField_GroundActor_E38A0 *actor = static_cast<Unk_DllField_GroundActor_E38A0 *>(s->m_0);
    FieldMoveMapData *map = actor->m_8b4->m_18;
    sub_DllField_00001F00(actor, 0xA3);
    sub_DllField_000020F8(static_cast<field::mmodel::MoveModelBase *>(s->m_0), s->m_a);
    step->m_0 = 0;
    step->m_4 = 0.0f;
    sub_DllField_0008F6EC(&seat, map->m_7C, map);
    sub_DllField_00090314(&ground, map->m_7C, map);
    if (sub_DllField_00000CA8(s->m_0, s->m_a, &seat, 1) != 0 && sub_DllField_00081D90(&seat) == 0) {
        f32 base = sub_DllField_000013F8(static_cast<FieldMoveActor *>(s->m_0));
        sub_DllField_00001A90(&seat, &ground, base);
        if (sub_DllField_00001A98(s->m_0, &ground, &ground) != 0) {
            step->m_4 = ground.m_10 - base;
        }
    }
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    return 1;
}
