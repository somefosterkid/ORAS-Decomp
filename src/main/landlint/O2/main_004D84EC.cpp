//@flags: O2
//! 0x004D84EC sub_main_004D84EC
#include "types.h"
#include "main/Unk_main_struct_0045ADBC_A2.h"
#include "main/Unk_main_struct_004D84EC_A1.h"
#include "Unk_Key16_0016BD7C.h"
#include "main/Unk_main_UnitRecordList.h"


extern "C" bool sub_main_004D84EC(Unk_main_struct_0045ADBC_A2 *arg0, Unk_main_struct_004D84EC_A1 *arg1) {
    if (arg0->m_0 == arg1->m_0) {
        if (arg0->m_0 != 0xFFFF) {
            return true;
        }
        Unk_Key16_0016BD7C a;
        u64 ahead = arg0->m_8;
        a.m_0 = arg0->m_4;
        a.m_8 = ahead;
        Unk_Key16_0016BD7C b;
        u64 first1 = (u64)arg1->m_8 | ((u64)arg1->m_c << 32);
        u32 first2 = arg1->m_4;
        b.m_8 = first1;
        b.m_0 = first2;
        return sub_main_001760D4(&a, &b);
    }
    return false;
}
