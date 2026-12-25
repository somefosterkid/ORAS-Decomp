//@flags: fpreg
//! 0x00416594 sub_main_00416594
#include "types.h"
#include "gdata/main.h"
#include "main/Unk_List_0062ACA8.h"
#include "main/Unk_main_finder_0056B920.h"
#include "main/sub_main_004E62DC.h"
#include "main/sub_main_004E62EC.h"
#include "main/sub_main_004E5624.h"
#include "main/sub_main_004E5DB4.h"
#include "main/sub_main_00416594.h"

extern "C" void sub_main_00416594(Unk_sub_main_00410C78_Arg0 *out, s32 index) {
    s32 index2 = index;
    if ((sub_main_004E62DC(data_0062ACA8) > 0) && (index2 >= 0) && (sub_main_004E62DC(data_0062ACA8) > index2)) {
        Unk_main_vtable_005DF6F4 *source = data_0062F84C;  // needed for the match
        Unk_Entry_0056B920 *entry = sub_main_004E5624(source, sub_main_004E62EC(data_0062ACA8, index2));
        if (entry != 0) {
            sub_main_004E5DB4(out, &entry->GetRecord()->m_14);
            return;
        }
    }
    out->m_0 = 0;
}
