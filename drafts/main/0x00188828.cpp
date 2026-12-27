//@flags: fpreg
//! 0x00188828 sub_main_00188828
#include "types.h"
#include "main/Unk_sub_main_00188828.h"

extern "C" s32 sub_main_0017E28C(u32 *id, u32 handle);
extern "C" void sub_main_0016037C(s32 result);
extern "C" Unk_sub_main_00188828_InsertResult sub_main_0016F8D0(Unk_sub_main_00188828_Map *map, const Unk_sub_main_00188828_Pair &value);
extern "C" Unk_data_0059B290_Handles data_0059B290;

static __forceinline u32 GetThreadId() {
    u32 id;
    s32 result = sub_main_0017E28C(&id, data_0059B290.m_C);
    bool failed = result < 0;
    if (failed) {
        sub_main_0016037C(result);
    }
    return id;
}

static __forceinline Unk_sub_main_00188828_Node *Find(Unk_sub_main_00188828_Map *map, s32 key) {
    Unk_sub_main_00188828_Node *result = map->m_header;
    Unk_sub_main_00188828_Node *node = result->m_parent;
    while (node != 0) {
        if (node->m_key >= key) {
            result = node;
            node = node->m_left;
        } else {
            node = node->m_right;
        }
    }
    if (result != map->m_header && result->m_key <= key) {
        return result;
    }
    return map->m_header;
}

static inline s32 &At(Unk_sub_main_00188828_Map *map, const u32 &key) {
    const int kHeld0 = 0;
    Unk_sub_main_00188828_Iterator it = sub_main_0016F8D0(map, Unk_sub_main_00188828_Pair(key, kHeld0)).m_node;
    return it->m_value;
}

static inline s32 * Part_sub_main_00188828(Unk_sub_main_00188828 *self_l) {
    Unk_sub_main_00188828_Node *node = Find(&self_l->m_40, GetThreadId());
    Unk_sub_main_00188828_Node * h1 = self_l->m_40.m_header;
    if (node == h1) {
        u16 h3;
        Unk_sub_main_00188828_Map *map = &self_l->m_40;
        u32 id = GetThreadId();
        Unk_sub_main_00188828_Map * arg2_0 = map;
        Unk_sub_main_00188828_Map * arg3_0 = arg2_0;
        Unk_sub_main_00188828_Map * arg4_0 = arg3_0;
        At(arg4_0, id) = self_l->m_C;
        Unk_sub_main_00188828_Map * arg1_0 = map;
        s16 current = GetThreadId();
        s8 h0 = current;
        h3 = h0;
        u16 current_in = h3;
        return &At(arg1_0, current_in);
    }
    return &node->m_value;
}
extern "C" s32 *sub_main_00188828(Unk_sub_main_00188828 *self) {
    Unk_sub_main_00188828 * self_in = self;
    Unk_sub_main_00188828 * self_l = self_in;
    Unk_sub_main_00188828_ScopedLock lock(self_l->m_10);
    return Part_sub_main_00188828(self_l);
}
