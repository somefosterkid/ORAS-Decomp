//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00340A74.cpp
#include "main/upstream/sub_00340A74.h"

extern const WideRow data_0058BCB0[5];
extern const GridRow data_0058BD50[2][7];
extern const SmallRow data_0058BEA0[5];

extern "C" Row_sub_00340A74* sub_0012BAFC(void* heap, u32 size);
extern "C" void* sub_004C4DE0(View_sub_00340A74* view, u32 screen);
extern "C" void sub_0033BA28(View_sub_00340A74* view, Work* work, void* screen, Row_sub_00340A74* rows, u32 count);
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_0034AE24(void* layout, u32 on);
extern "C" void sub_0034B304(void* layout, u32 pane, u32 message);
extern "C" void sub_0034B07C(void* layout, u32 pane, u32 on);
//! 0x00340A74 sub_00340A74
extern "C" void sub_00340A74(View_sub_00340A74* view, Work* work)
{
    u32 count = 0;
    Row_sub_00340A74* rows = sub_0012BAFC(work->heap, sizeof(Row_sub_00340A74) * 25);

    for (u32 i = 0; i < 5; i++, count++)
    {
        const WideRow& from = data_0058BCB0[i];  // needed for the match
        rows[count].pane = from.pane;
        rows[count].text = from.text;
        rows[count].first = count + 0x3A;
        rows[count].second = count + 0x21;
        rows[count].third = count + 8;
        rows[count].fourth = count + 0x53;
        rows[count].fifth = count + 0x6C;
    }
    for (u32 page = 0; page < 2; page++)
    {
        for (u32 i = 0; i < 7; i++, count++)
        {
            const GridRow& from = data_0058BD50[page][i];  // needed for the match
            rows[count].pane = from.pane;
        rows[count].text = from.text;
        rows[count].first = count + 0x3A;
        rows[count].second = count + 0x21;
        rows[count].third = count + 8;
        rows[count].fourth = count + 0x53;
        rows[count].fifth = count + 0x6C;
        }
    }
    for (u32 i = 0; i < 5; i++, count++)
    {
        const SmallRow& from = data_0058BEA0[i];  // needed for the match
        rows[count].pane = from.pane;
        rows[count].text = from.pane;
        rows[count].first = count + 0x3A;
        rows[count].second = count + 0x21;
        rows[count].third = count + 8;
        rows[count].fourth = count + 0x53;
        rows[count].fifth = count + 0x6C;
    }

    sub_0033BA28(view, work, sub_004C4DE0(view, 0), rows, count);
    sub_00139DA4(rows);
    sub_0034AE24(view->layout, 1);

    for (u32 i = 0; i < 5; i++)
    {
        sub_0034B304(view->layout, data_0058BCB0[i].pane, 0x6002F);
        sub_0034B07C(view->layout, data_0058BCB0[i].pane, 0);
    }
    for (u32 page = 0; page < 2; page++)
    {
        for (u32 i = 0; i < 7; i++)
        {
            sub_0034B304(view->layout, data_0058BD50[page][i].pane, 0x6002F);
            sub_0034B07C(view->layout, data_0058BD50[page][i].pane, 0);
        }
    }
    for (u32 i = 0; i < 5; i++)
    {
        sub_0034B304(view->layout, data_0058BEA0[i].pane, 0x6002F);
    }
}
