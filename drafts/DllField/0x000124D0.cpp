//@flags: fpreg
//! DllField:0x000124D0 sub_DllField_000124D0
#include "types.h"
#include "main/Unk_004E7698.h"
#include "DllField/Unk_sub_DllField_0009245C_Arg0_78.h"
#include "DllField/Unk_sub_DllField_0009245C_Arg0.h"
#include "DllField/Unk_DllField_000124D0_Text.h"

#include "DllField/Unk_DllField_000FCF74.h"
extern "C" s32 sub_DllField_00000518(Unk_sub_DllField_0009245C_Arg0 *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllField_00000640(s32 a0, int a1, Unk_DllField_000124D0_Text *a2, int a3, int a4);
extern "C" Unk_004E7698_Part *sub_DllField_00000688(Unk_004E7698 *a0);
extern "C" s32 sub_DllField_000006A8(Unk_004E7698 *a0);
extern "C" s32 sub_DllField_000006B0(Unk_DllField_000124D0_Text *a0, Unk_004E7698_Part *a1, s32 a2);
extern "C" s32 sub_DllField_000006B8(Unk_DllField_000124D0_Text *a0);
extern "C" void sub_DllField_00000830(Unk_sub_DllField_0009245C_Arg0 *a0, s32 a1, s32 a2, const void *a3);
extern "C" const u8 data_DllField_000FCFDC[];

extern "C" void sub_DllField_000124D0(Unk_sub_DllField_0009245C_Arg0 *self, s32 mode, Unk_004E7698 **list, u32 count, const u8 *flags)
{
    if (mode == 0) {
        sub_DllField_00000518(self, 0, 10, 0x7E);
        sub_DllField_00000518(self, 0, 0, 0x7B);
    } else if (mode == 1) {
        sub_DllField_00000518(self, 0, 10, 0x7D);
    }
    Unk_DllField_000124D0_Text text;
    Unk_DllField_IdPairs pairs = data_DllField_000FCF74.m_1C;
    for (u32 i = 0; i < 4; i++) {
        if (count > i) {
            if (list[i] == 0) {
                sub_DllField_00000518(self, 0, pairs.m_id[i][0], 0x154);
            } else {
                Unk_004E7698_Part *part = sub_DllField_00000688(list[i]);
                s32 kind = sub_DllField_000006A8(list[i]);
                sub_DllField_000006B0(&text, part, self->m_78->m_4);
                s32 index;
                if (kind == 0) {
                    index = 0;
                } else if (kind == 1) {
                    index = 1;
                } else {
                    index = 2;
                }
                sub_DllField_00000640(self->m_5c, 0, &text, index, 0);
                sub_DllField_000006B8(&text);
                sub_DllField_00000518(self, 0, pairs.m_id[i][0], 0x7F);
            }
            if (i == 0) {
                sub_DllField_00000518(self, 0, pairs.m_id[i][1], 0x80);
            } else {
                if (flags[i] != 0) {
                    sub_DllField_00000518(self, 0, pairs.m_id[i][1], 0x82);
                } else {
                    sub_DllField_00000518(self, 0, pairs.m_id[i][1], 0x81);
                }
            }
        } else {
            sub_DllField_00000830(self, 0, pairs.m_id[i][0], data_DllField_000FCFDC);
            sub_DllField_00000830(self, 0, pairs.m_id[i][1], data_DllField_000FCFDC);
        }
    }
}
