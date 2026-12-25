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
    Unk_sub_main_00410C78_Arg0 *out_l = out;
    s32 index_l = index;
    if ((sub_main_004E62DC(data_0062ACA8) > 0) && (index_l >= 0) && (sub_main_004E62DC(data_0062ACA8) > index_l)) {
        Unk_main_vtable_005DF6F4 *source = data_0062F84C;
        Unk_Entry_0056B920 *entry = sub_main_004E5624(source, sub_main_004E62EC(data_0062ACA8, index_l));
        if (entry != 0) {
            sub_main_004E5DB4(out_l, &entry->GetRecord()->m_14);
            return;
        }
    }
    out_l->m_0 = 0;
}
