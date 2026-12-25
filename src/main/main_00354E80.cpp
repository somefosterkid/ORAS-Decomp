//@flags: fpregO2
//! 0x00354E80 sub_main_00354E80
#include "types.h"
#include "main/Unk_main_00354D34.h"
#include "main/Unk_ImageDst_g6t4843.h"
#include "main/sub_main_00149D7C.h"
#include "main/sub_main_0034FC18.h"
#include "main/sub_main_00346D40.h"

extern "C" bool sub_main_00354E80(Unk_main_00354D34_List *self, Unk_ImageDst34 *pos, s32 index)
{
    s32 index2 = index;  // needed for the match
    s32 ok = sub_main_00346D40(self->m_4[index2]);
    if (ok != 0) {
        u8 *data = self->m_4[index]->m_20.m_data;
        u32 size = self->m_4[index]->m_20.m_size;
        void *image[3];
        image[0] = 0;
        image[1] = 0;
        image[2] = 0;
        sub_main_00149D7C(image, data, size);
        sub_main_0034FC18(image, pos->m_dst, pos->m_size);
    }
    return ok != 0;
}
