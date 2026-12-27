//@flags: fpreg
//! 0x00498444 sub_main_00498444
#include "types.h"
#include "main/Unk_main_DressUpPartTable.h"

extern "C" void sub_00126174(int, int, int);

static __forceinline void ClearList(Unk_main_DressUpPartList *out)
{
    out->m_0 = 0;
    for (s32 i = 0; i < 8; i++) {
        out->m_2[i] = -1;
        out->m_12[i] = -1;
        out->m_22[i] = -1;
    }
}

extern "C" void sub_main_00498444(Unk_main_DressUpPartTable *table, const u8 *data, s32 start, s32 end,
                                  Unk_main_DressUpPartList *out)
{
    Unk_main_DressUpPartList * out_l = out;
    s32 end_l = end;
    Unk_main_DressUpPartTable * h0 = table;
    ClearList(out_l);
    {
        s16 size = end_l - start;
        if (size - 2 >= 0) {
            const u16 *p = (const u16 *)(data + start);
            s16 count = 0;
            s16 num = (size - 2) / 2;
            u16 kinds = *p++;
            const s16 *ids = (const s16 *)p;
            s32 second = 0;
            s32 third = 0;
            for (s16 i = 0; i < 8; i++) {
                if (i >= num) {
                    continue;
                }
                Unk_main_DressUpPartList * h1 = out_l;
                u16 h3 = kinds;
                if (second) {
                    second = 0;
                    s16 id = ids[i];
                    if (table->m_4 == 0) {
                        id += 0x1B2;
                        h1->m_12[count] = id;
                    } else {
                        id += 0x1EF;
                        out_l->m_12[count] = id;
                    }
                    if (!third) {
                        count++;
                    }
                } else if (third) {
                    s16 id = ids[i];
                    if (table->m_4 == 0) {
                        id += 0x1B2;
                    } else {
                        id += 0x1EF;
                    }
                    out_l->m_22[count] = id;
                    count++;
                    third = 0;
                } else {
                    s32 id = ids[i];
                    if (h0->m_4 != 0) {
                        id += 0x1EF;
                    } else {
                        id += 0x1B2;
                    }
                    s32 kind = (h3 >> (i * 2)) & 3;
                    out_l->m_2[count] = id;
                    if (kind != 1) {
                        if (kind == 2) {
                            third = 1;
                        } else if (kind == 3) {
                            second = 1;
                            third = second;
                        } else {
                            out_l->m_12[count] = -1;
                            out_l->m_22[count] = -1;
                            count++;
                        }
                    } else {
                        second = 1;
                    }
                }
            }
            out_l->m_0 = count;
            return;
        }
    }
    sub_00126174(0, 0, 0);
    ClearList(out_l);
}
