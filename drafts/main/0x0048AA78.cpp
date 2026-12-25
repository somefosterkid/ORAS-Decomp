//@flags: fpreg
//! 0x0048AA78 sub_main_0048AA78
#include "main/Unk_main_0048AA78.h"

extern "C" Unk_main_0039DE78Obj *sub_main_0048AA78(Unk_main_0039DE78Obj *arg0, Unk_main_0039D3A8Src *arg1, Unk_main_00395220Env *arg2) {
    Unk_main_0039DE78Obj *obj = sub_main_0039DE78(arg0, 0, 0, 0, 1, 0);
    void *cell = sub_main_0010018C((u8 *)obj + 0x40, data_00484DC8, 0x28, 6);
    obj = (Unk_main_0039DE78Obj *)((u8 *)cell - 0x40);
    sub_main_0039D3A8(obj, arg2, arg1, 0, 0);
    sub_main_0039DBC4(obj, arg2, 0, 0);
    Unk_main_0048AA78_Ids ids = data_0057C578.m_ids;
    {
        
        for (u32 i = 0; i < 6U; i++) {
            Unk_main_0048AA78_Cell *slot = &static_cast<Unk_main_0048AA78_Obj *>(obj)->m_40[i];
            s32 id = sub_main_004CE728(obj, ids.m_id[i]);
            if (id != -1) {
                sub_main_004CE4D8(obj, 5, id, slot);
                s32 mode = sub_main_004CCD24(slot);
                slot->m_24 = (s8)mode;
                if (mode == 0) {
                    slot->m_25 = (s8)sub_main_004CCA8C(slot, data_0057C620);
                    slot->m_26 = (s8)sub_main_004CCA8C(slot, data_0057C604);
                    slot->m_27 = (s8)sub_main_004CCA8C(slot, data_0057C5F0);
                } else if (mode == 2) {
                    slot->m_25 = (s8)sub_main_004CCA8C(slot, data_0057C620);
                    slot->m_26 = (s8)sub_main_004CCA8C(slot, data_0057C62C);
                } else {
                    sub_00126174(0, 0, 0);
                }
            }
        }
    }
    return obj;
}
