//@flags: fpreg
//! 0x00337500 sub_main_00337500
#include "types.h"
#include "main/sub_main_00310960.h"
#include "main/Unk_ResRefList_00337500.h"
extern "C" s32 sub_main_00337500(Unk_ResRefList_00337500 *list, s32 value, Unk_ResRefFile *file) {
    s32 i;
    s32 result;
    result = 0;
    i = 0;
    if (list->m_data->m_count > 0) {
        do {
            s32 *table = nw::gfx::ResOffsetRef<s32>(&list->m_data->m_offTable).m_Data;
            Unk_ResReference *ref = nw::gfx::ResOffsetRef<Unk_ResReference>(&table[i]).m_Data;
            if (ref->m_target.Ref().m_Data == 0) {
                s32 *again = nw::gfx::ResOffsetRef<s32>(&list->m_data->m_offTable).m_Data;
                Unk_ResReference *target = nw::gfx::ResOffsetRef<Unk_ResReference>(&again[i]).m_Data;
                Unk_ResBindResult bound = sub_00310960(target, file);
                if (!bound.m_ok) {
                    result |= 0x80000001;
                }
            }
            i += 1;
        } while (list->m_data->m_count > i);
    }
    return result;
}
