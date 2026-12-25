//! 0x004BFF8C sub_main_004BFF8C
#include "types.h"
#include "main/Unk_ItemInfo_004BFF8C.h"
#include "main/Unk_00330D54.h"

extern "C" void* sub_main_004BFF8C(void* table, u32 id) {
    Unk_ItemReader_004BFF8C* self = static_cast<Unk_ItemReader_004BFF8C*>(table);
    if (self->m_archive == 0) {
        return 0;
    }
    void* result = 0;
    s32 found;
    switch (id >> 24) {
    case 1: {
        Unk_ItemInfoA_004BFF8C info;
        sub_main_001529E0(self->m_archive, id, &info);
        found = info.m_id;
        break;
    }
    case 3: {
        Unk_ItemInfoB_004BFF8C info;
        sub_main_00152980(self->m_archive, id, &info);
        found = info.m_id;
        break;
    }
    case 5: {
        Unk_WarcInfo54 info;
        sub_main_0016AEAC(self->m_archive, id, &info);
        found = info.m_0;
        break;
    }
    case 6: {
        Unk_ItemInfoD_004BFF8C info;
        sub_main_004BEB58(self->m_archive, id, &info);
        found = info.m_id;
        break;
    }
    default:
        return 0;
    }
    if (found != -1) {
        result = self->v_10(found);
    }
    return result;
}
