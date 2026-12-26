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
    u32 i_s = i;
    if (bits->m_size > i) {
        bits->m_data[i >> 3] &= ~(1 << (i_s & 7));
    }
}
//! 0x0037A420 sub_main_0037A420
extern "C" s32 sub_main_0037A420(int unused_g6, Unk_RegistryObject * object, s32 arg0, Unk_RegistryList * list) {
    Unk_RegistryList *list_c = list;
    if (object->m_type == list_c->m_type) {
        s32 slot = object->m_slot;
        if (slot >= 0) {
            s32 ret = 1;
            Erase(list_c->m_objects, object);
            Release(list_c->m_slots, slot);
            object->m_slot = -1;
            s32 ret_in = ret;
            return ret_in;
        }
    }
    return 0;
}
