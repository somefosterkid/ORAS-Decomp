//! DllField:0x000694E4 sub_DllField_000694E4
// twin of DllField:0x000693CC sub_DllField_000693CC (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "Vec3.h"
#include "main/Vec2.h"
#include "DllField/FieldSlotPairs.h"
#include "DllField/Unk_DllField_00001300_Obj.h"


extern "C" void sub_DllField_000694E4(FieldSlotPairs* self, nw::lyt::Vec2 xy)
{
    Unk_DllField_00001300_Obj* obj = sub_DllField_00001300(self->m_98[0].m_00, 0x0);
    Vec3 pos = obj->m_28;
    pos.x = xy.x;
    pos.y = xy.y;
    sub_DllField_000735FC(obj, &pos);
}