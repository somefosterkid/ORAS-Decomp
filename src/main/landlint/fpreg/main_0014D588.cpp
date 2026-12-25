//@flags: fpreg
//! 0x0014D588 sub_main_0014D588
#include "types.h"
#include "proto/sub_main_0014D588.h"
#include "main/Unk_main_Obj_0014D588.h"
static __forceinline void SetZeroFrame(Unk_main_Obj_0014D588 *p, u32 i, f32 v) {
    if (i < p->m_ac && p->m_a8[i].m_0 != '\0') {
        p->m_a8[i].m_8->m_10 = v;
    }
}
static __forceinline void Play(Unk_main_Entry_0014D588 *e, Unk_main_Owner_0014D588 *owner, bool z) {
    if (e->m_8 != 0) {
        e->m_3 = z;
        if (e->m_20 == '\0') {
            owner->m_10->vf24(e->m_8, z, 1);
        } else {
            e->m_28->vf24(e->m_8, z, 0);
        }
    }
}
static __forceinline void Body_0014D588(Unk_main_Obj_0014D588 *obj, u32 index) {
    Unk_main_Entry_0014D588 *e;
    if ((index < obj->m_ac) && (e = &obj->m_a8[index], e->m_0 != '\0')) {
        Play(e, obj->m_10, 0);
        SetZeroFrame(obj, index, 0.0f);
    }
    return;
}

extern "C" void sub_main_0014D588(void *self, u32 index) {
    Body_0014D588(static_cast<Unk_main_Obj_0014D588 *>(self), index);
}
