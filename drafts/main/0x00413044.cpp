//@flags: fpreg
//! 0x00413044 sub_main_00413044
#include "types.h"
#include <algorithm>
#include "Unk_IdList_0040E050.h"
#include "Unk_FileFinder_00417354.h"

extern "C" {
u32 sub_main_001003E8(const u16 *s);
s32 sub_main_00102E08(const u16 *a, const u16 *b, u32 n);
bool sub_main_0041629C(u32 *out, const u16 *str, s32 len);
bool sub_main_004179D0(u32 id);
void sub_main_00577A14(u32 *first, u32 *last, s32 depth);  // the sort's quicksort pass
extern const u16 *data_0062C1F0;
extern const u16 *data_0062C1F8;
}

static inline void Sort(u32 *first, u32 *last) {
    if (first != last) {
        sub_main_00577A14(first, last, last - first);
        _STD::__final_insertion_sort(first, last, Unk_IdLess_0040E050());
    }
}

extern "C" void sub_main_00413044(Unk_IdList_0040E050 *list, u8 archive, const u16 *path, s32 flag) {
    list->Truncate(0);
    u32 capacity = list->h.m_8;
    list->m_C = 900;
    u32 n = list->m_C;
    if (capacity < n) {
        sub_main_0056B7F4(list, n);
    }
    sub_main_0056B758(list);
    Unk_FileFinder_00417354 finder;
    sub_main_00417354(&finder, sub_0040B000(), archive, path, 1000);
    s32 h1 = finder.m_4;
    if (h1) {
        const u16 *prefix = flag ? data_0062C1F8 : data_0062C1F0;
        while (sub_main_004172A0(&finder)) {
            if (!sub_main_004E6848(&finder)) {
                continue;
            }
            const u16 *name = sub_main_004E68F4(&finder);
            if (sub_main_001003E8(name) != 8) {
                continue;
            }
            if (sub_main_00102E08(name + 3, prefix, 5) == 0) {
                u32 id;
                if (!sub_main_0041629C(&id, name, 3)) {
                    continue;
                }
                if (!sub_main_004179D0(id - 100)) {
                    continue;
                }
                list->PushBack(id);
            }
        }
        {
            u32 *first = list->m_10;
            u32 *last = list->m_14;
            if (first != last) {
                s32 arg1_2 = last - first;
                u32 * h2 = last;
                u32 * arg1_1 = h2;
                sub_main_00577A14(first, arg1_1, arg1_2);
                _STD::__final_insertion_sort(first, last, Unk_IdLess_0040E050());
            }
        }
    }
    sub_main_00417424(&finder);
}
