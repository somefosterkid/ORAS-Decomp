//@flags: fpreg
//! 0x0045C230 sub_main_0045C230
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_0045C230(Unk_main_SavePositions_0045C230 *obj, int index, const Vec3 *pos)
{
    if (index < 0x54) {
        if (obj->m_4[index].x == -1.0f && obj->m_4[index].y == -1.0f && obj->m_4[index].z == -1.0f) {
            obj->m_4[index] = *pos;
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}
