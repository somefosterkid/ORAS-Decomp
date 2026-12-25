//@flags: fpreg
//! 0x00400DA0 sub_main_00400DA0
#include "types.h"
#include "main/g6t4887_objs.h"
#include "main/Unk_main_struct_0010AE5C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "main/sub_main_003F1984.h"
#include "main/sub_main_003FE1CC.h"
#include "main/sub_main_00400620.h"

extern Unk_main_struct_0010AE5C *data_005F46FC;

extern "C" void sub_main_00400DA0(Unk_main_ItemSet_003FF4D0 *self, s32 id) {
    u32 i = 0;
    for (;;) {
        if (self->m_18[i] == id) {
            Unk_main_ItemSet_003FF4D0 *set = self;  // needed for the match
            Unk_main_Item_003FF4D0 *item;
            if ((item = self->m_40[i]) != 0) {
                u16 value = item->m_98;
                if (data_005F46FC == 0) {
                    sub_00126174(0, 0, 0);
                }
                sub_main_003FE1CC(data_005F46FC->m_2c, 1, value);
                Unk_main_Obj50 *obj;
                { Unk_main_Item_003FF4D0 *current = self->m_40[i]; obj = current->m_94; }  // needed for the match
                if (obj != 0) {
                    sub_main_003F1984(obj, 0x40);
                    sub_main_003F1984(obj, 0x40000);
                    obj->Set50(0xFFF0);
                } else {
                    sub_00126174(0, 0, 0);
                }
                Unk_main_ItemSet_003FF4D0 *target = set;  // needed for the match
                sub_main_00400620(target, i);
                return;
            }
            return;
        }
        i += 1;
        if (i >= 5U) {
            sub_main_0014EA9C(0, 0, 0);
            return;
        }
    }
}
