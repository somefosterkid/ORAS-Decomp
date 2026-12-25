//@flags: fpregO2
//! DllField:0x00016AE0 sub_DllField_00016AE0
#include "types.h"
#include "field/Position.h"
#include "DllField/sub_DllField_000916B0.h"
#include "DllField/sub_DllField_000009C8.h"

extern "C" int sub_DllField_00016AE0(field::GridVector *self, const field::PositionRecord *rec)
{
    int ret = 1;
    if (rec->m_type == field::POSITION_VECTOR) {
        self->m_c = *rec;
    } else {
        field::PositionContext ctx = self->m_4;
        field::GridRail rail(ctx, *rec);
        Vec3 pos;
        ret = sub_DllField_000916B0(&rail, &pos);
        if (ret != 0) {
            sub_DllField_000009C8(&pos, &self->m_c.m_pos);
        }
    }
    return ret;
}
