//@flags: O2
//! 0x004D84EC sub_main_004D84EC
#include "types.h"
#include "main/sub_main_004D84EC.h"
#include "Unk_Key16_0016BD7C.h"
#include "main/Unk_main_UnitRecordList.h"

extern "C" bool sub_main_004D84EC(Unk_main_Holder004D84A8 *object, Unk_main_Holder004D84A8 *object2) {
    if (object->m_0 == object2->m_0) {
        if (object->m_0 != 0xFFFF) {
            return true;
        }
        Unk_Key16_0016BD7C a;
        u64 ahead = object->m_id;
        a.m_0 = object->m_4;
        a.m_8 = ahead;
        Unk_Key16_0016BD7C b;
        u64 first1 = object2->m_id;
        u32 first2 = object2->m_4;
        b.m_8 = first1;
        b.m_0 = first2;
        return sub_main_001760D4(&a, &b);
    }
    return false;
}
