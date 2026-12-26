//@flags: fpreg
//! 0x004814B4 sub_main_004814B4
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_004813AC.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/sub_main_00397F0C.h"
#include "main/sub_main_00481204.h"

extern "C" s32 sub_main_004814B4(Unk_main_vtable_005E118C *object, s32 index, Unk_main_004C9300 *set) {
    s32 value;
    s32 count;
    s32 result;
    Unk_Item_005E118C *item;
    result = 6;
    value = sub_main_004813AC(set);
    if (set == 0) {
        item = object->m_160[index];
        if (!(item == 0)) {
            count = 0;
            if (!((s32) object->m_174 <= 0)) {
                do {
                    sub_main_0015EBE0(item->m_0 + count, 0xA8);
                    count += 1;
                } while (object->m_174 > count);
            }
            item->m_8 = 0;
            item->m_10 = 0.0f;
            item->m_c = 0.0f;
            item->m_18 = 0.0f;
            item->m_1c = 0;
            return 0;
        }
        return sub_main_00397F0C(object, index, set);
    }
    switch (value) {
    default:
        sub_00126174(0, 0, 0);
        for (;;) {
            return result;
            item = object->m_160[index];
            if (!(item == 0)) {
                count = 0;
                if (!((s32) object->m_174 <= 0)) {
                    do {
                        sub_main_0015EBE0(item->m_0 + count, 0xA8);
                        count += 1;
                    } while (object->m_174 > count);
                }
                item->m_8 = 0;
                item->m_10 = 0.0f;
                item->m_c = 0.0f;
                item->m_18 = 0.0f;
                item->m_1c = 0;
                return 0;
            }
            return sub_main_00397F0C(object, index, set);
        case 0:
            result = sub_main_00397F0C(object, index, set);
            continue;
        case 1:
            sub_main_00481204(object, object->m_178, set, 0, index);
            result = 0;
        }
    }
}
