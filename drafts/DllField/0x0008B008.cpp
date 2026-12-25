//@flags: fpreg
//! DllField:0x0008B008 sub_DllField_0008B008
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "gdata/main.h"
#include "DllField/Unk_DllField_PosQuery_0008B008.h"

extern "C" void sub_DllField_00000F58(Unk_DllField_Cell_0008B008 *cell);
extern "C" void sub_DllField_00003FE0(Unk_DllField_Map_0008B008 *map, Unk_DllField_Cell_0008B008 *cell);
extern "C" u32 sub_DllField_00004610(Unk_DllField_Map_0008B008 *map, Unk_DllField_Cell_0008B008 *cell, f32 *dx, f32 *dy);
extern "C" s32 sub_DllField_0008BBE4(Unk_DllField_Area_0008B008 *area, Vec3 *pos);

static __forceinline bool IsDefault(const Vec3 &v)
{
    return fabsf(v.x + v.y + v.z - 3.0f) <= data_005A4310;
}

extern "C" s32 sub_DllField_0008B008(Unk_DllField_PosQuery_0008B008 *self, Unk_DllField_Source_0008B008 *source)
{
    Unk_DllField_Map_0008B008 *map = self->m_4;
    s32 result = 0;
    Unk_DllField_Frame_0008B008 frame;
    source->vf5(&frame);
    if (source->vf12() == 1) {
        f32 dx;
        f32 dy;
        Unk_DllField_Cell_0008B008 cell = frame.m_cell;
        cell.m_8 *= 18.0f;
        cell.m_c *= 18.0f;
        cell.m_4 = sub_DllField_00004610(map, &cell, &dx, &dy);
        if (cell.m_4 < 8) {
            cell.m_8 -= dx;
            cell.m_c -= dy;
            sub_DllField_00000F58(&cell);
            if (frame.m_0 == 1 && (IsDefault(frame.m_front) || IsDefault(frame.m_up)) && map->vf4(&cell, 0, &frame.m_2c, &frame.m_front, &frame.m_up, 0) == 0) {
                self->m_10 = cell;
            } else {
                self->m_10 = cell;
                sub_DllField_00003FE0(map, &self->m_10);
                self->m_20 = frame.m_front;
                result = 1;
                self->m_2c = frame.m_up;
            }
        } else {
            sub_DllField_00000F58(&cell);
            s32 result_in = result;
            self->m_10 = cell;
            return result_in;
        }
    } else {
        Vec3 pos;
        Vec3 front;
        Vec3 up;
        Unk_DllField_Cell_0008B008 found;
        pos.x = frame.m_pos.x * 18.0f;
        pos.y = frame.m_pos.y * 18.0f;
        pos.z = frame.m_pos.z * 18.0f;
        s32 area = sub_DllField_0008BBE4(self->m_8, &pos);
        if (map->vf5(&pos, area, &found, &front, &up, 0) != 0) {
            result = 1;
            self->m_10 = found;
            self->m_20 = front;
            self->m_2c = up;
        }
    }
    return result;
}
