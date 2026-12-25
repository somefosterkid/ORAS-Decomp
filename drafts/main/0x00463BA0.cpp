//@flags: fpreg
//! 0x00463BA0 sub_main_00463BA0
#include "types.h"
#include "main/Unk_00463BA0_Items.h"

extern "C" s32 sub_00126174(int, int, int);
extern "C" void sub_main_0016A7CC(Unk_00463BA0_Items *items, u32 item, u32 count);

extern u8 data_0058DD40[5][2];
extern u8 data_0058DD4A[];
extern u32 data_0058DE14[];

static __forceinline u32 GetCount(Unk_00463BA0_Items *items, u32 item)
{
    if (item < 100) {
        return items->m_4[item];
    }
    if (item < 200) {
        return items->m_194[item - 100];
    }
    sub_00126174(0, 0, 0);
    return 0;
}

static __forceinline u32 GetLimit(u32 item)
{
    int type = data_0058DD4A[item];
    if (!(item < 200 && type < 8)) {
        return 0;
    }
    return data_0058DE14[type];
}

static __forceinline void RaiseCount(Unk_00463BA0_Items *items, u32 item, u32 count)
{
    u32 limit = GetLimit(item);
    u32 current = GetCount(items, item);
    if (items->m_260 == 0) {
        if (count > limit) {
            count = limit;
        }
        if (current < count) {
            sub_main_0016A7CC(items, item, count);
        }
    }
}

static __forceinline void SetCount(Unk_00463BA0_Items *items, u32 item, u32 count)
{
    u32 limit = GetLimit(item);
    GetCount(items, item);
    if (items->m_260 == 0) {
        if (count < limit) {
            sub_main_0016A7CC(items, item, count);
        } else {
            sub_main_0016A7CC(items, item, limit);
        }
    }
}

extern "C" void sub_main_00463BA0(Unk_00463BA0_Items *items) {
    u32 i;
    for (i = 0; i < 5; i++) {
        {
            u32 item = data_0058DD40[i][0];
            u32 count = GetCount(items, data_0058DD40[i][1]);
            u32 limit = GetLimit(item);
            u32 current = GetCount(items, item);
            if (items->m_260 == 0) {
                if (count > limit) {
                    count = limit;
                }
                if (current < count) {
                    sub_main_0016A7CC(items, item, count);
                }
            }
        }
        SetCount(items, data_0058DD40[i][1], 0);
    }
    SetCount(items, 0x9A, 0);
}
