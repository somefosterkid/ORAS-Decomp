//@flags: noai
//! 0x00440720 sub_main_00440720
#include <stddef.h>
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "main/Unk_main_00440720.h"
typedef nw::ut::LinkIter<u8> Iter;

// kept for its caller
extern "C" s32 sub_main_0016BD98(Unk_main_IdObject *object, Unk_main_Id *id)
{
    return (object->m_44 == id->m_0 && object->m_44 != 0) || (object->m_48 == id->m_8 && object->m_48 != 0);
}
// kept for its caller
extern "C" Unk_main_IdObject *sub_main_00151CA4(Unk_main_IdTable *table, Unk_main_Id *id, u32 key)
{
    if (key < 0x100) {
        Unk_main_IdBucket &bucket = table->m_buckets[key];
        if (bucket.m_count != 0) {
            for (Iter it(bucket.m_first); it != Iter(reinterpret_cast<u8 *>(&bucket.m_first)); it = Iter(*reinterpret_cast<u8 **>(it.Get()))) {
                Unk_main_IdObject *object = reinterpret_cast<Unk_main_IdObject *>(it.Get() - offsetof(Unk_main_IdObject, m_link));
                if (sub_main_0016BD98(object, id)) return object;
            }
        }
    }
    return 0;
}
// kept for its caller
extern "C" Unk_main_IdObject *sub_main_00151D10(Unk_main_IdTable *table, Unk_main_Id *id)
{
    if (id->m_0 != 0) {
        Unk_main_IdObject *object = sub_main_00151CA4(table, id, id->m_0 & 0xff);
        if (object != 0) return object;
    }
    if (id->m_8 != 0) {
        Unk_main_IdObject *object = sub_main_00151CA4(table, id, static_cast<u32>(id->m_8) & 0xff);
        if (object != 0) return object;
    }
    return sub_main_0016BD98(table, id) ? table : 0;
}
// kept for its caller
extern "C" s32 sub_main_0013F980(Unk_main_00440720 *, Unk_main_IdObject *object, Unk_main_00440720_Entry *entry)
{
    if (object != 0 && entry->m_kind == (object->m_type & 0x7fffffff) >> 24) {
        switch (entry->m_kind) {
        case 0xc: if (object->m_88 == entry->m_4) return 1; break;
        case 0x16: if (object->m_70 == entry->m_4) return 1; break;
        case 0x27: if (object->m_70 == entry->m_4) return 1; break;
        case 0x2e: if (object->m_70 == entry->m_4) return 1; break;
        case 0x20: if (object->m_70 == entry->m_4) return 1; break;
        }
    }
    return 0;
}
extern "C" s32 sub_main_00440720(Unk_main_00440720 *self, Unk_main_Id *id) {
    u8 *n = self->m_c;
    if (nw::ut::LinkIter<u8>(n) == nw::ut::LinkIter<u8>((u8 *)&self->m_c)) return 0;
    do {
        Unk_main_00440720_Entry &e = *(Unk_main_00440720_Entry *)(n - 0x20);
        if ((id->m_0 == e.m_10.m_0 && id->m_0 != 0) || (id->m_8 == e.m_10.m_8 && id->m_8 != 0)) {
            return sub_main_0013F980(self, sub_main_00151D10(self->m_4, (Unk_main_Id *)(n - 0x10)), (Unk_main_00440720_Entry *)(n - 0x20));
        }
        n = *(u8 **)n;
    } while (nw::ut::LinkIter<u8>(n) != nw::ut::LinkIter<u8>((u8 *)&self->m_c));
    return 0;
}
