//@flags: fpreg
//! DllField:0x00024AA8 sub_DllField_00024AA8
#include "types.h"
#include "DllField/Unk_DllField_00024140.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/sub_DllField_00090008.h"
#include "DllField/sub_DllField_000016A0.h"
#include "DllField/sub_DllField_000016A8.h"
#include "DllField/sub_DllField_00000C40.h"
#include "DllField/sub_DllField_00000CA8.h"

static __forceinline void Init(FieldMoveQuery *q, Unk_DllField_00024140_Self *self)
{
    FieldMoveMapData *f = self->m_10->m_10c;
    sub_DllField_0008F6EC(q, f->m_7C, f);
}
static __forceinline void Post(Unk_DllField_00024140_Self *self, s32 id, s8 v)
{
    sub_DllField_00000C40(self->m_4, id, 0, 0, 0, 0, 0)->m_28 = v;
}
extern "C" s32 sub_DllField_00024AA8(Unk_DllField_00024140_Self *self, s8 arg1)
{
    Unk_DllField_00024140_Field *map = self->m_10;
    Unk_DllField_00024140_Move *obj = self->m_14;
    FieldMoveActor *actor = obj->m_c;
    u32 flags;
    FieldMoveQuery q;
    {
        sub_DllField_0008F6EC(&q, map->m_10c->m_7C, map->m_10c);
        sub_DllField_00000DC0(actor, &q);
        sub_DllField_00000CB0(actor, &q, &flags);
    }
    if (sub_DllField_00090008(obj, arg1) == 0 && sub_DllField_000016A0(flags) != 0) {
        Post(self, 0x2759, arg1);
        return 1;
    }
    FieldMoveQuery q2;
    Init(&q2, self);
    sub_DllField_00000CA8(actor, arg1, &q2, 1);
    sub_DllField_00000CB0(actor, &q2, &flags);
    if (sub_DllField_00090008(obj, arg1) != 0) {
        Post(self, 0x2757, arg1);
        return 1;
    }
    if (sub_DllField_000016A8(flags) != 0) {
        Post(self, 0x2758, arg1);
        return 1;
    }
    return 0;
}
