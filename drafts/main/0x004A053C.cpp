//@flags: fpreg
//! 0x004A053C sub_main_004A053C
#include "types.h"
#include "main/Unk_main_KeyCache_004A053C.h"
extern "C" s32 sub_main_004A053C(void *obj, u64 key, s32 *id)
{
    u64 h0 = key;
    void * obj_l = obj;
    s32 * h0_1 = id;
    s32 * id_l = h0_1;
    Unk_main_KeyCache_004A053C *cache = static_cast<Unk_main_KeyCache_004A053C *>(obj_l);
    bool found = false;
    Unk_main_KeyBlock_004A053C *b = cache->m_blocks;
    if (b != 0) {
        do {
            u64 h0_0 = h0;
            found = b->FindId(h0_0, id_l);
            if (found) {
                break;
            }
            b = b->m_next;
        } while (b != 0);
    }
    return found;
}
