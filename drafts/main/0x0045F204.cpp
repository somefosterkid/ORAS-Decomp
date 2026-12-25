//@flags: fpreg
//! 0x0045F204 sub_main_0045F204
#include "types.h"
#include "Unk_Time64.h"
#include "main/Unk_0045F204.h"

extern "C" void sub_main_001399F0(Unk_Time64 *t);
extern "C" void sub_main_0012B724(Unk_Time64 *t);
extern "C" Unk_DateTime_0045F204 sub_main_004AA5B4(Unk_Time64 *t);
extern "C" s32 sub_main_00201ED0(Unk_DateTime_0045F204 *d);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" const Unk_Kinds_0045F204 data_0058C18C;
extern "C" const Unk_Tables_0045F204 data_0058DD8C;

static __forceinline u64 TimeValue(const Unk_PackedTime_0045F204 &t)
{
    return t.m_year * 1000000000000ULL + (t.m_second + t.m_minute * 100 + t.m_hour * 10000 + t.m_day * 1000000 + t.m_month * 100000000);
}

static __forceinline s32 Call1(Unk_DateTime_0045F204 * const &a0) { return sub_main_00201ED0(a0); }
extern "C" void sub_main_0045F204(Unk_Log_0045F204 *log, Unk_Result_0045F204 *out)
{
    u64 latest = 0;
    Unk_Kinds_0045F204 kinds = data_0058C18C;
    Unk_List10_0045F204 listA = data_0058DD8C.m_140;
    Unk_Time64 now;
    s32 base = 0;
    Unk_List15_0045F204 listB;
    listB = data_0058DD8C.m_168;
    sub_main_001399F0(&now);
    sub_main_0012B724(&now);
    Unk_DateTime_0045F204 date;
    date = sub_main_004AA5B4(&now);
    if (!Call1(&date)) {
        s32 kept = 0;
        sub_00126174(kept, 0, 0);
    }
    Unk_PackedTime_0045F204 packed;
    packed.m_year = date.m_year - 2000;
    packed.m_month = date.m_month;
    packed.m_day = date.m_day;
    packed.m_hour = date.m_hour;
    packed.m_minute = date.m_minute;
    packed.m_second = date.m_second / 2;
    u64 current = TimeValue(packed);
    for (u32 i = 0; i < 3; i++) {
        s32 count;
        const s32 *list;
        u32 listCount;
        const Unk_Entry_0045F204 *entry;
        switch (kinds.m_v[i]) {
        case 1:
            count = 30;
            list = listA.m_v;
            listCount = 10;
            entry = log->m_4;
            break;
        case 2:
            count = 10;
            list = 0;
            listCount = 0;
            entry = log->m_16c;
            break;
        case 3:
            count = 50;
            list = listB.m_v;
            listCount = 15;
            base = 0x200;
            entry = log->m_1e4;
            break;
        default:
            continue;
        }
        for (s32 k = 0; k < count; k++, entry++) {
            u64 time = TimeValue(entry->m_time);
            if (latest < time) {
                for (u32 j = 0; j < listCount; j++) {
                    if (list == 0 || list[j] - base != entry->m_id) {
                        continue;
                    }
                    if (current >= time) {
                        latest = time;
                        out->m_id = entry->m_id;
                        out->m_type = entry->m_type;
                        out->m_2 = entry->m_2;
                        out->m_4 = entry->m_4;
                        out->m_6 = entry->m_6;
                    }
                    break;
                }
            }
        }
    }
    Unk_Time64 *now_at = &now;
    sub_00126174(now_at);
}
