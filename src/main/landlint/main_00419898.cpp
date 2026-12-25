//! 0x00419898 sub_main_00419898
#include "types.h"
#include "Unk_main_vtable_005DF938.h"
#include "main/sub_main_00117550.h"
#include "main/sub_main_004C86EC.h"
#include "main/sub_main_004C77D4.h"
#include "main/sub_main_004C810C.h"

extern "C" s32 sub_main_00419898(Unk_main_vtable_005DF938 *object) {
    Unk_main_vtable_005DF938 *object2 = object;  // needed for the match
    const bool &no = false;
    if (object->m_d8 == 0) {
        if (object2->m_d9 == 0) {
            if (object2->m_da != 0) {
                object2->m_da = no;
            } else if ((sub_main_004C86EC(sub_main_00117550(object2->m_98, 0), 0x30, 0) == 0 || object2->m_db == 0) && (object2->m_dc == 0 || sub_main_004C77D4(sub_main_004C810C(object2->m_98, 0)) == 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
