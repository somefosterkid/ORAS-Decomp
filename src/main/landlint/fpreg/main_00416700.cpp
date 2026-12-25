//@flags: fpreg
//! 0x00416700 sub_main_00416700
#include "types.h"
#include "gdata/main.h"
#include "main/Unk_List_0062ACA8.h"
#include "main/Unk_main_finder_0056B920.h"
#include "main/sub_main_004E62DC.h"
#include "main/sub_main_004E62EC.h"
#include "main/sub_main_004E5624.h"
#include "main/sub_main_00416700.h"

extern "C" s32 sub_main_00416700(s32 index) {
    if ((sub_main_004E62DC(data_0062ACA8) > 0) && (index >= 0) && (sub_main_004E62DC(data_0062ACA8) > index)) {
        Unk_main_vtable_005DF6F4 *source = data_0062F84C;  // needed for the match
        Unk_Entry_0056B920 *entry = sub_main_004E5624(source, sub_main_004E62EC(data_0062ACA8, index));
        if (entry != 0) {
            return entry->GetRecord()->m_24;
        }
    }
    return 0;
}
