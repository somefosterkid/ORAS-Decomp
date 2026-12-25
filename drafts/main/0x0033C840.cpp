//@flags: fpreg
//! 0x0033C840 sub_main_0033C840
#include "types.h"
#include "main/Unk_sub_main_00362248_Arg2.h"
#include "main/Unk_sub_0033C840_Tables.h"

extern "C" void sub_main_00362248(Unk_sub_main_00362248_Arg0 *param_1, int param_2, Unk_sub_main_00362248_Arg2 *param_3, u32 param_4);

// Sets the five texture ids of every requested item; the ids of one kind of texture follow each other, 0xb is the first.
extern "C" void sub_main_0033C840(Unk_sub_0033C840_Arg0 *self, const Unk_Rec8_0033C840 *requests, u32 num)
{
    u32 texBase[5];
    texBase[0] = 0xb;
    texBase[1] = num + 0xb;
    texBase[2] = num * 2 + 0xb;
    texBase[3] = num * 3 + 0xb;
    texBase[4] = num * 4 + 0xb;
    for (u32 i = 0; i < num; i++) {
        u8 id = requests[i].m_0;
        if (id == 0x20 || id == 0x21 || id == 0x22 || id == 0x23) {
            continue;
        }
        id = data_0057C21C[id].m_0;
        const Unk_Rec20_0033C840 *row = &data_00580400[id];
        const Unk_Rec20b_0033C840 *tex = &data_00580798[row->m_10];

        Unk_sub_main_00362248_Arg2 rec0;
        rec0.m_0 = texBase[0] + i;
        rec0.m_4 = 1;
        rec0.m_8 = data_0057D268[tex->m_0];
        rec0.m_c = row->m_c;
        rec0.m_10 = row->m_0;
        sub_main_00362248(self->m_5c, 0, &rec0, 1);

        Unk_sub_main_00362248_Arg2 rec1;
        rec1.m_0 = texBase[1] + i;
        rec1.m_4 = 1;
        rec1.m_8 = data_0057D268[tex->m_4];
        rec1.m_c = row->m_c;
        rec1.m_10 = row->m_0;
        sub_main_00362248(self->m_5c, 0, &rec1, 1);

        Unk_sub_main_00362248_Arg2 rec2;
        rec2.m_0 = texBase[2] + i;
        rec2.m_4 = 1;
        rec2.m_8 = data_0057D268[tex->m_8];
        rec2.m_c = row->m_c;
        rec2.m_10 = row->m_0;
        sub_main_00362248(self->m_5c, 0, &rec2, 1);

        Unk_sub_main_00362248_Arg2 rec3;
        rec3.m_0 = texBase[3] + i;
        rec3.m_4 = 1;
        rec3.m_8 = data_0057D268[tex->m_c];
        rec3.m_c = row->m_c;
        rec3.m_10 = row->m_0;
        sub_main_00362248(self->m_5c, 0, &rec3, 1);

        Unk_sub_main_00362248_Arg2 rec4;
        rec4.m_0 = texBase[4] + i;
        rec4.m_4 = 1;
        rec4.m_8 = data_0057D268[tex->m_10];
        rec4.m_c = row->m_c;
        rec4.m_10 = row->m_0;
        sub_main_00362248(self->m_5c, 0, &rec4, 1);
    }
}
