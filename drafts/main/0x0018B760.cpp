//@flags: fpreg
//! 0x0018B760 sub_main_0018B760
#include "types.h"
#include "proto/sub_main_0017F058.h"
#include "main/Unk_main_0018B760.h"
#include <algorithm>

extern "C" u8 data_006124E0[];
extern "C" s32 sub_main_0018DEB0(Unk_main_0018B760_Table *table, u32 *key);

static __forceinline Unk_main_0018B760_Work *GetWork()
{
    Unk_main_0018B760_Manager *manager = reinterpret_cast<Unk_main_0018B760_Manager *>(sub_main_0017F058());
    Unk_main_0018B760_Work *work;
    if (manager) {
        work = manager->m_c;
    } else {
        work = 0;
    }
    return work;
}

static __forceinline Unk_main_0018B760_Lock *GetLock()
{
    if (data_006124E0[0x11])
        return &GetWork()->m_88;
    return &GetWork()->m_58;
}

#include "main/Unk_0018B760_3.h"

static __forceinline Unk_main_0018B760_Entry *Step1(Unk_main_0018B760_Table *table, u32 key, Unk_main_0018B760_Entry *begin) { Unk_main_0018B760_Entry *it; Unk_main_0018B760_Entry *it_in; it = std :: lower_bound ( begin , table -> m_end , key , KeyLess ( ) ) ; if ( table -> m_end != it && ( u8 ) key < it -> m_key ) { it = table -> m_end ; } it_in = it ; return it_in; }
extern "C" s32 sub_main_0018B760(Unk_main_0018B760_Table *table, s32 arg1, s32 arg2) {
    u32 key;
    Unk_main_0018B760_Entry *begin;
    Unk_main_0018B760_Entry *it;
    Unk_main_0018B760_Entry * it_in;
  Unk_main_0018B760_ScopedLock lock(GetLock());
    s32 arg2_l = arg2;
    key = (u8)(arg2_l | (arg1 << 4));
    u32 * arg3_1 = &key;
    Unk_main_0018B760_Table * arg3_0 = table;
    if (sub_main_0018DEB0(arg3_0, arg3_1)) {
        begin = table->m_begin;
        it_in = Step1(table, key, begin);
        if (table->m_end != it_in && begin != table->m_end) {
            if (it_in + 1 != table->m_end) {
                std::copy(it_in + 1, table->m_end, it_in);
            }
            table->m_end--;
        }
        return 1;
    }
    return 0;
}
