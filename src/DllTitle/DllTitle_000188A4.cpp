//@flags: fpregO2
//! DllTitle:0x000188A4 sub_DllTitle_000188A4
#include "types.h"
#include "main/Unk_001EBD94.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F320.h"
#include "DllTitle/Unk_DllTitle_000188A4.h"
#include "proto/sub_DllTitle_000005A8.h"

extern "C" s32 sub_DllTitle_000188A4(Unk_DllTitle_vtable_0001F320 *object)
{
    Unk_001EBD94_Game *game = static_cast<Unk_001EBD94_Game *>(sub_DllTitle_000005A8());
    Unk_001EBD94_Holder *flags = game->m_1c;
    flags->m_1fc = 0;
    flags->m_1fe = 0;
    Unk_001EBD94_Holder *flags2 = game->m_1c;
    flags2->m_1fd = 0;
    flags2->m_1fe = 0;
    delete static_cast<Unk_DllTitle_Owned_000188A4 *>(object->m_20);
    return 1;
}
