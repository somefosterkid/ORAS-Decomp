//! 0x00320898 sub_main_00320898
#include "types.h"
#include "main/Unk_main_g6t5032.h"
#include "Unk_DListOwner.h"
#include "Unk_main_vtable_005DCAFC.h"
#include "Unk_main_vtable_005DBEA4.h"
#include "main/sub_main_0014B8C8.h"
extern "C" Unk_main_005DBDFC_Sub30 *sub_main_00320898(Unk_main_005DBDFC_Sub30 *sub30) {
    Unk_FontNode *fontNode;
    void *ptr;
    Unk_main_vtable_005DCAFC *object;

    Unk_main_005DBDFC_Sub30 *sub302 = sub30;  // needed for the match
    Unk_main_005DBDFC_Sub30 *sub303 = sub302;  // needed for the match
    Unk_main_005DBDFC_Sub30 *sub304 = sub303;  // needed for the match
    Unk_main_005DBDFC_Sub30 *sub305 = sub304;  // needed for the match

    if (sub305->m_list.m_count != 0) {
        do {
            fontNode = static_cast<Unk_FontNode *>(sub305->m_head.m_prev);
            f_main_0017A828(&sub30->m_list, fontNode);
            if (fontNode != 0) {
                if (fontNode->m_88.m_owned != 0) {
                    if ((fontNode->m_88.m_0 != 0) && (ptr = fontNode->m_88.m_0->m_c, (ptr != 0))) {
                        sub_main_0014B8C8(fontNode->m_88.m_0, 0);
                        sub_00166864(ptr);
                    }
                    object = fontNode->m_88.m_0;
                    if (object != 0) {
                        object->~Unk_main_vtable_005DCAFC();
                        sub_00166864(object);
                    }
                    fontNode->m_88.m_0 = 0;
                }
                sub_00166864(fontNode);
            }
        } while (sub30->m_list.m_count != 0);
    }
    return sub30;
}
