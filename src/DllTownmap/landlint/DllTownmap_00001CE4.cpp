//! DllTownmap:0x00001CE4 sub_DllTownmap_00001CE4
//@flags: O2
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F1A4.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"
#include "Vec3.h"
#include "DllTownmap/sub_DllTownmap_00000268.h"
#include "DllTownmap/sub_DllTownmap_00000270.h"
#include "DllTownmap/sub_DllTownmap_000076AC.h"
#include "DllTownmap/sub_DllTownmap_000075D4.h"

static inline void SetPos(Unk_DllTownmap_vtable_0000F4B4 *o, Vec3 v, s32 n) { o->m_ec = n; *static_cast<Vec3 *>(&o->m_9c) = v; }
static inline void Move(Unk_DllTownmap_vtable_0000F4B4 *o, s32 n) {
    Vec3 v;
    sub_DllTownmap_00000268(&v, o->m_5c, 0, n);
    sub_DllTownmap_00000270(o, 0, 0x10, &v);
    SetPos(o, v, n);
}
extern "C" void sub_DllTownmap_00001CE4(Unk_DllTownmap_vtable_0000F1A4 *object, s32 key) {
    Move(object->m_resa4, key);
    if ((object->m_cc != 2) && (object->m_cc != 3)) {
        return;
    }
    sub_DllTownmap_000076AC(object, key);
    sub_DllTownmap_000075D4(object, key);
}
