//! 0x003FCCA4 sub_main_003FCCA4
#include "types.h"
#include "main/Unk_main_003FC424.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_0019BF60.h"
#include "main/sub_main_004E3870.h"
#include "main/sub_main_003F4C64.h"
#include "main/sub_main_003FE0C0.h"
#include "main/sub_main_003FE1CC.h"

extern Unk_main_struct_0010AE5C *data_005F46FC;

extern "C" void sub_main_003FCCA4(Unk_main_003FC424_Entry *entry, s32 from, s32 to) {
    Unk_main_003FC424_Entry *entry2 = entry;  // needed for the match
    s32 from2 = from;  // needed for the match
    s32 to2 = to;  // needed for the match
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    Unk_main_struct_0010AE5C_2C *obj = data_005F46FC->m_2c;
    if (from2 != 3) {
        if (to2 == 3) {
            sub_main_003FE0C0(obj, 2, entry2->m_94);
        }
    } else if (to2 != 3) {
        sub_main_003FE1CC(obj, 2, entry2->m_94);
        s32 id = entry2->m_94;
        if (data_005F46FC == 0) {
            sub_00126174(0, 0, 0);
        }
        Unk_main_struct_0010AE5C_C_48 *field = data_005F46FC->m_c->m_48;
        if ((field != 0) && (id != 0xF0)) {
            Unk_MoveModel_004E3FCC *model = sub_main_004E3870(sub_main_0019BF60(field), id);
            if (model != 0) {
                sub_main_003F4C64(model, 0xFFF0);
                return;
            }
            sub_main_0014EA9C(0, 0, 0);
        }
    }
}
