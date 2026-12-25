//@flags: fpreg
//! 0x004BEBB0 sub_main_004BEBB0
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "main/Unk_StrmPrepare.h"
#include "main/sub_main_004C0540.h"
#include "main/Unk_sub_004C0540_Arg2.h"

extern "C" u32 sub_main_004BEBB0(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_sub_004C0540_Arg2 *info) {
    u32 result = sub_main_004C0540(archive->m_4, id, info);
    if (archive->m_8 != 0) {
        result |= archive->m_8->Replace14(id, info);
    }
    return result;
}
