//! DllField:0x0002D6C0 sub_DllField_0002D6C0
#include "types.h"
#include "Vec3f.h"
#include "Vec2f.h"
#include "DllField/Unk_DllField_GridAreaSet.h"
#include "DllField/FieldMonMessage.h"
static __forceinline s32 Abs(s32 a) { return a < 0 ? -a : a; }
static __forceinline bool HeightReach(u16 on, s16 height, s32 y)
{ if (on != 0 && Abs(y - height) >= 9) return false; return true; }
extern "C" bool sub_DllField_0002D6C0(Unk_DllField_GridAreaSet *set, s32 x, s32 z, s32 y, s32 index, s32 prev, const Unk_DllField_GridAreaRect *rect)
{
    if (rect->m_zMin <= z && z <= rect->m_zMax && rect->m_xMin <= x && x <= rect->m_xMax) {
        if (!HeightReach(rect->m_heightOn, rect->m_height, y)) {
            return false;
        }
        u32 rule = rect->m_rule & 0xff;
        if (rule == 0 || rule == 1 || rule == 2 || rule == 7 || index == prev) {
            return true;
        }
        switch (rule) {
        case 3:
            return rect->m_zMax == z;
        case 4:
            return rect->m_zMin == z;
        case 5:
            return rect->m_xMax == x;
        case 6:
            return rect->m_xMin == x;
        default:
            sub_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return false;
}
