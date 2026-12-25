//! DllField:0x000868A4 sub_DllField_000868A4
#include "types.h"
#include "field/Position.h"

extern "C" void sub_DllField_000009C8(const field::RailPlace *src, Vec3 *dst);
extern "C" s32 sub_DllField_000916B0(field::GridRail *rail, field::RailPlace *out);
extern "C" s32 sub_DllField_000917D4(field::GridRail *rail, field::PositionBase *src);

extern "C" s32 sub_DllField_000868A4(field::GridVector *self, field::PositionBase *src)
{
    s32 ret = 1;
    field::PositionRecord rec;
    src->vf9(&rec);
    if (src->vf16() == field::POSITION_VECTOR) {
        self->m_c.m_pos.x = (f32)((s32)rec.m_pos.x / 18);
        self->m_c.m_pos.y = (f32)((s32)rec.m_pos.y / 18);
        self->m_c.m_pos.z = (f32)((s32)rec.m_pos.z / 18);
    } else {
        field::GridRail rail(self->m_4);
        sub_DllField_000917D4(&rail, src);
        field::RailPlace place;
        ret = sub_DllField_000916B0(&rail, &place);
        if (ret) {
            sub_DllField_000009C8(&place, &self->m_c.m_pos);
        }
    }
    return ret;
}
