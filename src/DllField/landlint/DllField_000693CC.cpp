//! DllField:0x000693CC sub_DllField_000693CC
#include "types.h"
#include "Vec3.h"
#include "main/Vec2.h"
#include "DllField/FieldSlotPairs.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
extern "C" void sub_DllField_000693CC(FieldSlotPairs* self, nw::lyt::Vec2 xy)
{
    Unk_DllField_00001300_Obj* obj = sub_DllField_00001300(self->m_98[0].m_00, 0x1a);
    Vec3 pos = obj->m_28;
    pos.x = xy.x;
    pos.y = xy.y;
    sub_DllField_000735FC(obj, &pos);
}
