//! 0x0018B374 sub_main_0018B374
#include "types.h"
#include "main/Unk_IdOwnerMap.h"

static __forceinline void *Unk_SelectNexLock()
{
    if (data_006124E0[0x11] != 0) {
        return Unk_GetNexLockSet()->m_88;
    }
    return Unk_GetNexLockSet()->m_58;
}

static __forceinline s32 Unk_HasId(Unk_IdOwnerMap *map, Unk_IdKey key)
{
    return sub_main_0018DEB0(map, &key.m_value);
}

static __forceinline bool Ask1(Unk_IdOwnerMap *map, u8 key) {
    if (!Unk_HasId(map, key)) {
        return true;
    }
    return false;
}

extern "C" u8 sub_main_0018B374(Unk_IdOwnerMap *map, Unk_IdOwner *owner, u32 id, u8 *outId)
{
    Unk_NexScopedLock lock(Unk_SelectNexLock());
    {
        u8 key;
        if (id != 0) {
            key = id | (owner->m_4 << 4);
        } else {
            id = 0xf;
            do {
                key = id | (owner->m_4 << 4);
                Unk_IdOwnerMap * map_in_2 = map;
                if (!Unk_HasId(map_in_2, key)) {
                    break;
                }
                id = (u8)(id - 1);
            } while (id != 0);
            if (id == 0) {
                return 0;
            }
        }
        u32 id_in = id;
        Unk_IdOwnerMap * arg1_0 = map;
        if (Ask1(arg1_0, key)) {
            Unk_IdOwnerEntry entry;
            entry.m_key = key;
            entry.m_owner = owner;
            map->Insert(entry);
            if (outId != 0) {
                *outId = id_in;
            }
            return 1;
        }
    }
    return 0;
}
