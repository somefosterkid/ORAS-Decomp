//@flags: fpreg
//! 0x004BECA8 sub_main_004BECA8
#include "types.h"
#include "Unk_main_vtable_005DC1FC.h"
#include "main/Unk_StrmPrepare.h"
#include "main/sub_main_004C083C.h"
#include "main/Unk_sub_0016B390_Arg2.h"

extern "C" u32 sub_main_004BECA8(Unk_main_vtable_005DC1FC *archive, u32 id, Unk_sub_0016B390_Arg2 *info) {
    u32 result = sub_main_004C083C(archive->m_4, id, info);
    if (archive->m_8 != 0) {
        result |= archive->m_8->Replace17(id, info);
    }
    return result;
}
