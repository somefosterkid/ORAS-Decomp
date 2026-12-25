//@flags: fpreg
//! 0x004BEC50 sub_main_004BEC50
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "main/Unk_StrmPrepare.h"
#include "main/sub_main_004C05C8.h"

extern "C" u32 sub_main_004BEC50(Unk_main_vtable_005DC1FC *archive, u32 id, u16 *info) {
    u32 result = sub_main_004C05C8(archive->m_4, id, info);
    if (archive->m_8 != 0) {
        result |= archive->m_8->Replace16(id, info);
    }
    return result;
}
