//@flags: fpreg
//! 0x00478B60 sub_main_00478B60
#include "types.h"
#include "proto/sub_0014E380.h"
#include "Unk_SaveLog1C2B8.h"

static __forceinline void CopyPlace(Unk_SaveLogPlace *dst, const Unk_SaveLogPlace &src) {
    dst->m_0 = src.m_0;
    dst->m_4 = src.m_4;
    dst->m_8 = src.m_8;
    dst->m_C = src.m_C;
}

static __forceinline Unk_PackedDate Now(const Unk_Time64 &time) {
    Unk_DateTimeParameters param;
    param = sub_004AA5B4(&time);
    if (sub_00201ED0(&param) == 0) {
        sub_00126174(0, 0, 0);
    }
    Unk_PackedDate date;
    date.year = param.year - 2000;
    date.month = param.month;
    date.day = param.day;
    date.hour = param.hour;
    date.minute = param.minute;
    date.second = param.second / 2;
    return date;
}

static inline void Part_sub_main_00478B60(u32 index, u16 arg1, u16 arg2, u16 arg3, Unk_SaveLogHolder *holder) {
    if (holder != 0) {
        Unk_SaveLog *log = &holder->m_00->m_1C2B8;
        if (log != 0) {
            Unk_Time64 time;
            sub_001399F0(&time);
            sub_0012B724(&time);
            Unk_PackedDate date = Now(time);
            if (index < 0x1F) {
                data_00630EF0 = holder->m_00->m_129A0.GetPlace();
                if (index == 0) {
                    sub_00126174(0, 0, 0);
                } else {
                    Unk_SaveLogEntry *entry = &log->m_004[index - 1];
                    Unk_SaveLogPlace *place = &log->m_43C[index - 1];
                    if (entry->head.num == 0) {
                        entry->head.kind = 26;
                        entry->head.type = 1;
                        entry->head.num = index;
                        entry->head.arg1 = arg1;
                        entry->head.arg2 = arg2;
                        entry->head.arg3 = arg3;
                        entry->date = date;
                        CopyPlace(place, data_00630EF0);
                    }
                }
                sub_00126174(&time);
            } else {
                const Unk_SaveLogDefaults &def = data_0058DD8C;
                if (index < 0x10B) {
                    index -= 0x100;
                    Unk_SaveLogEntry *entry = sub_0045F5DC(log->m_16C, 10);
                    entry->head = def.m_1A4;
                    entry->head.kind = 26;
                    entry->head.type = 2;
                    entry->head.num = index;
                    entry->head.arg1 = arg1;
                    entry->head.arg2 = arg2;
                    entry->head.arg3 = arg3;
                    entry->date = date;
                    sub_00126174(&time);
                } else if (index < 0x243) {
                    index -= 0x200;
                    Unk_SaveLogEntry *entry = sub_0045F5DC(log->m_1E4, 50);
                    entry->head = def.m_1A4;
                    entry->head.kind = 26;
                    entry->head.type = 3;
                    entry->head.num = index;
                    entry->head.arg1 = arg1;
                    entry->head.arg2 = arg2;
                    entry->head.arg3 = arg3;
                    entry->date = date;
                    sub_00126174(&time);
                } else {
                    s32 kept = 0;
                    sub_00126174(kept, kept, kept);
                    sub_00126174(&time);
                }
            }
        }
    }
}
extern "C" void sub_main_00478B60(u32 index, u16 arg1, u16 arg3, u16 arg2) {
    Unk_SaveLogHolder *holder = static_cast<Unk_SaveLogRoot *>(sub_0014E380())->m_1C;
    Part_sub_main_00478B60(index, arg1, arg2, arg3, holder);
}
