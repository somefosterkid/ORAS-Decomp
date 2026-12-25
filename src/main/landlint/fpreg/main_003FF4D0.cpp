//@flags: fpreg
//! 0x003FF4D0 sub_main_003FF4D0
#include "types.h"
#include "main/g6t4887_objs.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_003FC97C.h"
#include "main/sub_main_003FCB64.h"
#include "main/sub_main_003FBE6C.h"
#include "main/sub_main_004E3870.h"
#include "main/sub_main_003FB1B4.h"

extern "C" void sub_main_003FF4D0(Unk_main_Script_003FF4D0 *self) {
    Unk_main_003FC424_Owner *owner = self->m_14;
    sub_main_003FC97C(owner);
    sub_main_003FCB64(owner, 0);
    sub_main_003FCB64(owner, 2);
    sub_main_003FCB64(owner, 3);
    sub_main_003FCB64(owner, 1);
    Unk_main_ItemSet_003FF4D0 *set = self->m_18;
    u32 i = 0;
    do {
        Unk_main_Item_003FF4D0 *item = set->m_40[i];
        if (item != 0) {
            item->vf5();
        }
        i += 1;
    } while (i < 5U);
    sub_main_003FBE6C(self->m_10->m_18);
    Unk_main_Requests_003FF4D0 *reqs = self->m_2c;
    s32 j = 0;
    do {
        Unk_main_Request_003FF4D0 *req = &reqs->m_8[j];
        if (req->m_8 != 0) {
            FieldRes *res = reqs->m_0;
            Unk_MoveModel_004E3FCC *model = sub_main_004E3870(res, req->m_4);
            if (model != 0) {
                sub_main_003FB1B4(model, req->m_a, req->m_c);
                req->m_8 = 0;
            } else {
                sub_00126174(0, 0, 0);
            }
        }
        j += 1;
    } while (j < 0xC);
}
