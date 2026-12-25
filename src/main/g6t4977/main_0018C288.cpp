//! 0x0018C288 sub_main_0018C288
#include "types.h"
#include "main/Objects_g6t4977.h"
#include "main/sub_main_0017A090.h"
#include "gdata/main.h"
extern "C" void sub_main_0018C288(Unk_main_Table_0018C288 *self, s32 index, Unk_main_Record_0018C288 *update) {
    if (update->m_0 & 1) {
        self->m_28[index].m_2 = update->m_2;
    }
    if (update->m_0 & 4) {
        self->m_28[index].m_6 = update->m_6;
        self->m_28[index].m_1c = update->m_1c;
        self->m_28[index].m_1e = update->m_1e;
        self->m_28[index].m_20 = update->m_20;
        self->m_28[index].m_22 = update->m_22;
        self->m_28[index].m_24 = update->m_24;
        self->m_28[index].m_26 = update->m_26;
        self->m_28[index].m_28 = update->m_28;
        self->m_28[index].m_2a = update->m_2a;
        self->m_28[index].m_2c = update->m_2c;
        self->m_28[index].m_2e = update->m_2e;
        self->m_28[index].m_30 = update->m_30;
        self->m_28[index].m_32 = update->m_32;
    }
    if (update->m_0 & 2) {
        {
            s32 *dst = self->m_28[index].m_8;
            {
                s32 *src = update->m_8;
                dst[0] = *src;
                dst[1] = update->m_8[1];
            }
        }
        self->m_28[index].m_10 = update->m_10;
        self->m_28[index].m_14 = update->m_14;
        self->m_28[index].m_18 = update->m_18;
    }
    sub_main_0017A090(data_0068A8EC, index, update);
}
