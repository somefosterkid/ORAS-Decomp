#include "types.h"
#include "Unk_Registry.h"
static __forceinline void Erase(Unk_RegistryArray *a, Unk_RegistryObject *object) {
    if (a->m_data != 0) {
        u32 count = a->m_count;
        for (u32 i = 0; count > i; i++) {
            if (a->m_data[i] == object) {
                for (; i < a->m_count - 1; i++) {
                    a->m_data[i] = a->m_data[i + 1];
                }
                a->m_count--;
                break;
            }
        }
    }
}
static __forceinline void Release(Unk_RegistryBits *const &bits, u32 i) {
    u32 i_s2 = i;
    u32 i_s = i_s2;
    if (bits->m_size > i_s2) {
        bits->m_data[i >> 3] &= ~(1 << (i_s & 7));
    }
}
//! 0x0037A420 sub_main_0037A420
extern "C" s32 sub_main_0037A420(int unused_g6, Unk_RegistryObject * object, s32 arg0, Unk_RegistryList * list) {
    Unk_RegistryList * h3;
    Unk_RegistryList *list_c = list;
    if (object->m_type == list_c->m_type) {
        s32 slot = object->m_slot;
        Unk_RegistryObject * h2 = object;
        if (slot >= 0) {
            s32 ret = 1;
            h3 = list_c;
            Erase(h3->m_objects, h2);
            s32 h1 = slot;
            Release(list_c->m_slots, h1);
            h2->m_slot = -1;
            return ret;
        }
    }
    s32 h0 = 0;
    return h0;
}
