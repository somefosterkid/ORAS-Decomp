//! DllFieldEventTakinobori:0x000014E8 sub_DllFieldEventTakinobori_000014E8
#include "types.h"
#include "Unk_g6t4612_objects.h"
#include "proto/sub_DllFieldEventTakinobori_00000220.h"
#include "DllFieldEventTakinobori/sub_DllFieldEventTakinobori_000001B8.h"
#include "DllFieldEventTakinobori/sub_DllFieldEventTakinobori_00000288.h"
#include "DllFieldEventTakinobori/sub_DllFieldEventTakinobori_00000290.h"
#include "DllFieldEventTakinobori/sub_DllFieldEventTakinobori_00000218.h"
extern "C" void sub_DllFieldEventTakinobori_000014E8(Unk_DllFieldEventTakinobori_Obj *self) {
    Unk_DllFieldEventTakinobori_Pos pos;
    f32 y;
    void *actor = sub_DllFieldEventTakinobori_00000220(sub_DllFieldEventTakinobori_000001B8(self->m_18)->m_c);
    void *actor_s = actor;
    sub_DllFieldEventTakinobori_00000288(actor, 0);
    sub_DllFieldEventTakinobori_00000290(actor_s, 1, &pos);
    if (self->m_58 > 0.0f) {
        y = pos.m_4 + 2.0f;
    } else {
        y = pos.m_4 - 10.0f;
    }
    pos.m_4 = y;
    sub_DllFieldEventTakinobori_00000218(self->m_74, &pos);
}
