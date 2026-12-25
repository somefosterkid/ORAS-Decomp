//! DllField:0x000DFF58 sub_DllField_000DFF58
#include "types.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/FieldEvActor.h"
extern "C" s32 sub_DllField_00002238(FieldEvActor *a);
extern "C" s32 sub_DllField_000666BC(FieldEvTable *obj, s32 id, FieldEvActor *a);
extern "C" void sub_DllField_0008DC1C(FieldEvTable *obj, s32 effect);

extern "C" void sub_DllField_000DFF58(void *self, void **sys) {
    FieldEvActor *actor = static_cast<FieldEvActor *>(*sys);
    sub_DllField_00000BD0(actor);
    FieldEvTable *obj = actor->m_8b4->m_36c0;
    if (obj != 0) {
        s32 effect;
        s32 none = 0xFFFF;
        switch (sub_DllField_00002238(actor)) {
        case 0:
            effect = sub_DllField_000666BC(obj, 9, actor);
            break;
        case 1:
            effect = sub_DllField_000666BC(obj, 0x19, actor);
            break;
        default:
            return;
        }
        if (effect != none) {
            sub_DllField_0008DC1C(obj, effect);
        }
    }
}
