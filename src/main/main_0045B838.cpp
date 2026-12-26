//@flags: fpreg
//~ 0x0045B838 sub_main_0045B838
#include "types.h"
#include "main/Unk_main_FieldHolder.h"

extern "C" void sub_main_0045B838() {
    const Unk_main_FieldRefs& refs = static_cast<Unk_main_FieldHolder*>(sub_0014E380())->m_1c;
    Unk_main_FieldWorld** slot = refs.m_00;
    Unk_FieldUnitSet_00441A7C* set = refs.m_1c;
    Unk_main_FieldWorld* world = *slot;
    const Unk_main_UnitRecordList& list = world->m_8d40;  // needed for the match
    u32 count = list.m_count;
    Unk_Key16_0016BD7C own;
    world->m_129a0.GetKey(own);
    sub_main_00441548(set, 0);
    if (count != 0) {
        const Unk_main_UnitRecord* records = list.m_records;
        for (u32 i = 0; i < count; i++) {
            const Unk_main_UnitRecord* record = &records[i];
            Unk_Key16_0016BD7C key = record->m_08.GetKey();
            if (!sub_main_001760D4(&own, &key)) {
                if (Unk_main_UnitRecords_Has(&key)) {
                    Unk_main_UnitRecords_Remove(&key);
                }
                Unk_main_UnitRecordTemp temp;
                sub_main_0043EF70(&temp, record);
                sub_main_00441B64(set, &temp);
            }
        }
    }
}
