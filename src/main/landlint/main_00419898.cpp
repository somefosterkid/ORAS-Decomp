//! 0x00419898 sub_main_00419898
#include "types.h"
#include "Unk_main_vtable_005DF938.h"
#include "main/sub_main_00117550.h"
#include "main/sub_main_004C86EC.h"
#include "main/sub_main_004C77D4.h"
#include "main/sub_main_004C810C.h"

extern "C" s32 sub_main_00419898(Unk_main_vtable_005DF938 *arg0) {
    Unk_main_vtable_005DF938 *arg0_s = arg0;
    const bool &no = false;
    if (arg0->m_d8 == 0) {
        if (arg0_s->m_d9 == 0) {
            if (arg0_s->m_da != 0) {
                arg0_s->m_da = no;
            } else if ((sub_main_004C86EC(sub_main_00117550(arg0_s->m_98, 0), 0x30, 0) == 0 || arg0_s->m_db == 0) && (arg0_s->m_dc == 0 || sub_main_004C77D4(sub_main_004C810C(arg0_s->m_98, 0)) == 0)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
