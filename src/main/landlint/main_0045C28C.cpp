//@flags: fpreg
//! 0x0045C28C sub_main_0045C28C
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_0045C28C(Unk_main_SavePositions_0045C230 *obj, s32 index)
{
    if (index < 0x54) {
        return obj->m_4[index].x == -1.0f && obj->m_4[index].y == -1.0f && obj->m_4[index].z == -1.0f;
    }
    sub_00126174(0, 0, 0);
    return 0;
}
