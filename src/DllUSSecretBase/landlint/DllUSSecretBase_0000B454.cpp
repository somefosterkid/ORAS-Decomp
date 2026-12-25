//! DllUSSecretBase:0x0000B454 sub_DllUSSecretBase_0000B454
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_0001339C.h"
#include "DllUSSecretBase/SecretBaseEvent.h"

extern "C" void sub_DllUSSecretBase_0000B454(Unk_DllUSSecretBase_vtable_0001339C *self) {
    u8 state = self->m_10;
    if (state != 0 && state != 3) {
        u32 i = 0;
        SBGoodsSetView *list = self->m_2c;
        SBItem *item = list->m_4.m_0;
        while (list->m_4.m_4 > i) {
            SBGoodsObj *entry = item->m_4;
            if (entry != 0 && item->m_0 == 0) {
                entry->m_4->vf4();
            }
            i += 1;
            item++;
        }
    }
}
