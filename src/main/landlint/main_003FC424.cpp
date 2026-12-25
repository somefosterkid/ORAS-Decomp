//! 0x003FC424 sub_main_003FC424
#include "types.h"
#include "main/Unk_main_003FC424.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "main/Unk_main_struct_0010AE5C_C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0019BF60.h"
#include "main/sub_main_004E3870.h"
#include "main/sub_main_003F1C20.h"
#include "main/sub_main_003FC97C.h"
#include "main/sub_main_003FCB64.h"

extern Unk_main_struct_0010AE5C *data_005F46FC;

extern "C" void sub_main_003FC424(Unk_main_003FC424_Owner *self) {
    if (self->m_8->vf6() == 0) {
        sub_00126174(0, 0, 0);
    }
    if (data_005F46FC == 0) {
        sub_00126174(0, 0, 0);
    }
    s32 i = 0;
    Unk_main_struct_0010AE5C_C_48 *field = data_005F46FC->m_c->m_48;
    do {
        Unk_main_003FC424_Entry *entry = self->m_c[i];
        s32 id;
        if ((entry != 0) && (id = entry->m_94, (id != 0xF0))) {
            Unk_MoveModel_004E3FCC *model = sub_main_004E3870(sub_main_0019BF60(field), id);
            if (model != 0) {
                sub_main_003F1C20(model, 0);
            } else {
                sub_00126174(0, 0, 0);
            }
        }
        i += 1;
    } while (i < 8);
    sub_main_003FC97C(self);
    sub_main_003FCB64(self, 0);
}
