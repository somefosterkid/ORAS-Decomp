//! 0x0045C2EC sub_main_0045C2EC
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"

extern "C" int sub_main_0045C2EC(const Unk_main_SavePositions_0045C230 *obj, const Vec3 *pos)
{
    for (int i = 0; i < 0x54; i += 2) {
        if (obj->m_4[i].x == pos->x && obj->m_4[i].y == pos->y && obj->m_4[i].z == pos->z)
            return i;
        if (obj->m_4[i + 1].x == pos->x && obj->m_4[i + 1].y == pos->y && obj->m_4[i + 1].z == pos->z)
            return i + 1;
    }
    return -1;
}
