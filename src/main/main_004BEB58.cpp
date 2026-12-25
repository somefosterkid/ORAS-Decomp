//@flags: fpreg
//! 0x004BEB58 sub_main_004BEB58
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "main/Unk_StrmPrepare.h"
#include "main/sub_main_004C04B4.h"
#include "main/Unk_ItemInfo_004BFF8C.h"

extern "C" u32 sub_main_004BEB58(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_ItemInfoD_004BFF8C *info) {
    u32 result = sub_main_004C04B4(archive->m_4, id, info);
    if (archive->m_8 != 0) {
        result |= archive->m_8->Replace10(id, info);
    }
    return result;
}
