//@flags: fpreg
//! 0x00374C80 sub_main_00374C80
#include "types.h"
#include "Unk_Registry.h"
#include "main/ModelSlotOwners.h"
#include "main/Unk_sub_00374E7C.h"

extern "C" void sub_main_00374B3C(Unk_sub_00374E7C *res, Unk_SBOwner0 *a1, Unk_SBOwner1 *a2);
extern "C" void sub_main_00374D20(Unk_sub_00374E7C *res);
extern "C" void sub_main_00374DC8(Unk_sub_00374E7C *res, void *file);

extern "C" bool sub_main_00374C80(Unk_sub_00374E7C *res, Unk_SBOwner0 *a1, Unk_SBOwner1 *a2, void *a3, s32 a4)
{
    bool ok = false;
    sub_main_00374B3C(res, a1, a2);
    sub_main_00374D20(res);
    sub_main_00374DC8(res, a3);
    if (a4 & 1) {
        Unk_main_0039DE78Obj *file;
        if (data_0062F82C->m_fileFlags & 0x10) {
            file = data_0062F82C->m_file5C;
        } else {
            Unk_RegistryFileNode *node = data_0062F82C->m_fileNodes;
            int type = 5;
            file = 0;
            while (node != 0) {
                Unk_RegistryFileNode *next = node->m_next;
                if (node->m_type == type) {
                    file = node->m_file;
                    break;
                }
                node = next;
            }
        }
        sub_main_00374DC8(res, file);
    }
    if (res->m_44 & 4) {
        ok = true;
    }
    return ok;
}
