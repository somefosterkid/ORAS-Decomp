//@flags: fpreg
//! DllKawaigariArrange:0x00005D78 sub_DllKawaigariArrange_00005D78
#include "types.h"
#include "DllKawaigariArrange/KgArrangePages.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000380.h"
#include <string.h>
extern "C" s32 sub_DllKawaigariArrange_000004E0(void *, int, u32, int);
extern "C" s32 sub_DllKawaigariArrange_00000550(void *, u32);
extern "C" const KgArrangePageStart data_DllKawaigariArrange_000085DC;

static __forceinline int GroupOf(int kind) {
    if (kind == 0 || kind == 1) {
        return 0;
    }
    if (kind == 2 || kind == 3) {
        return 1;
    }
    if (kind == 4) {
        return 2;
    }
    if (kind == 5) {
        return 3;
    }
    sub_DllKawaigariArrange_00000380(0, 0, 0);
    return 0;
}

extern "C" s16 sub_DllKawaigariArrange_00005D78(KgArrangePages *self, void *save) {
    KgArrangePageStart start = data_DllKawaigariArrange_000085DC;  // needed for the match
    for (int j = 0; j < KgArrangePages::PAGE_NUM; j++) {
        self->m_Count[j] = 0;
    }
    for (u32 i = 0; i < 0xAC; i++) {
        if (sub_DllKawaigariArrange_00000550(save, i)) {
            int group = GroupOf(sub_DllKawaigariArrange_000004E0(self->m_8, 0, i, 1));
            if (self->m_Count[start.m_Page[group]] >= KgArrangePages::PAGE_SIZE) {
                start.m_Page[group]++;
            }
            self->m_Item[start.m_Page[group]][self->m_Count[start.m_Page[group]]] = i;
            self->m_Count[start.m_Page[group]]++;
        }
    }
    self->m_UsedPageNum = 0;
    for (int page = 0; page < KgArrangePages::PAGE_NUM; page++) {
        if (self->m_Count[page] != 0) {
            self->m_UsedPageNum++;
        }
    }
    return self->m_UsedPageNum;
}
