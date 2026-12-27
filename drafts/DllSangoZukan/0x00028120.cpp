//! DllSangoZukan:0x00028120 sub_DllSangoZukan_00028120
#include "types.h"
#include "DllSangoZukan/Unk_ZukanStream_00028120.h"

extern "C" void sub_DllSangoZukan_00000180(void *allocation);
extern "C" void _ZdlPv(void *allocation);
extern "C" u32 sub_DllSangoZukan_00000248(void *file);
extern "C" void *sub_DllSangoZukan_00000250(void *heap, u32 size, s32 align);
extern "C" void sub_DllSangoZukan_00000258(void *src, u32 size, void *dst, void *heap);
extern "C" u32 sub_DllSangoZukan_00000470(Unk_ZukanSlot_00028120 *slot);
extern "C" u32 sub_DllSangoZukan_00000D90(Unk_ZukanArc_00028120 *arc, u32 id);
extern "C" s32 sub_DllSangoZukan_00000E28(Unk_ZukanArc_00028120 *arc);
extern "C" void sub_DllSangoZukan_00000E30(Unk_ZukanArc_00028120 *arc, void *heap, u32 id, void *dst, s32 a4, s32 a5, s32 a6);

static __forceinline void Release(Unk_ZukanSlot_00028120 *slot)
{
    Unk_ZukanSlot_00028120 *slot_s = slot;
    if (slot->m_14 != 0) {
        sub_DllSangoZukan_00000180(slot_s->m_14);
        slot_s->m_14 = 0;
    }
    slot_s->m_10 = 0;
    slot_s->m_11 = 0;
    slot_s->m_18 = 0;
}

static __forceinline bool Ask1(Unk_ZukanSlot_00028120 *slot) {
    if (slot->m_10 == 0 && slot->m_11 == 0) {
        return true;
    }
    return false;
}

static __forceinline Unk_ZukanSlot_00028120 *FindFree(Unk_ZukanStream_00028120 *self)
{
    for (s32 i = 0; i < self->m_10; i++) {
        Unk_ZukanSlot_00028120 *slot = &self->m_1c[i];
        if (Ask1(slot)) {
            return slot;
        }
    }
    return 0;
}

static __forceinline void Erase(Unk_ZukanList_00028120 *list, Unk_ZukanNode_00028120 *node)
{
    Unk_ZukanNode_00028120 *node_s = node;
    for (Unk_ZukanNode_00028120 *p = list->m_04; p != 0; p = p->m_14) {
        if (p == node) {
            if (p->m_10 != 0) {
                p->m_10->m_14 = p->m_14;
            } else {
                list->m_04 = p->m_14;
            }
            if (p->m_14 != 0) {
                p->m_14->m_10 = p->m_10;
            } else {
                list->m_08 = p->m_10;
            }
            list->m_0c--;
            break;
        }
    }
    if (node_s != 0) {
        _ZdlPv(node_s);
    }
}

extern "C" void sub_DllSangoZukan_00028120(Unk_ZukanStream_00028120 *self)
{
    void *file;
    Unk_ZukanSlot_00028120 *slot;
  Unk_ZukanStream_00028120 * self_l = self;
    const int kHeld10 = 0x10;
    for (s32 i = 0; i < self_l->m_10; i++) {
        Unk_ZukanSlot_00028120 *slot = &self_l->m_1c[i];
        if (slot->m_10 == 0 && slot->m_11 == 0) {
            continue;
        }
        switch (slot->m_10) {
        case 1:
            if (sub_DllSangoZukan_00000E28(self_l->m_14->m_10->m_14) == 0) {
                {
                    if (slot->m_11 == 2) {
                        Release(slot);
                    } else {
                        file = slot->m_14;
                        u32 packed = slot->m_18;
                        u32 size = sub_DllSangoZukan_00000248(file);
                        void *buffer = sub_DllSangoZukan_00000250(self_l->m_08, size, 0x80);
                        sub_DllSangoZukan_00000258(file, packed, buffer, self_l->m_0c);
                        if (file != 0) {
                            sub_DllSangoZukan_00000180(file);
                        }
                        slot->m_18 = size;
                        slot->m_10 = 2;
                        slot->m_14 = buffer;
                    }
                    self_l->m_18--;
                }
            }
            break;
        case 3:
            Release(slot);
            break;
        }
        switch (slot->m_11) {
        case 1:
            if (self_l->m_18 == 0 && slot->m_10 == 0) {
                u32 id = sub_DllSangoZukan_00000470(slot);
                u32 size = sub_DllSangoZukan_00000D90(self_l->m_14->m_10->m_14, id);
                void *buffer = sub_DllSangoZukan_00000250(self_l->m_0c, size, 4);
                Unk_ZukanArcHolder_00028120 * v_14 = self_l->m_14;
                const s32 &k = kHeld10;
                const int &k0 = 0;
                Unk_ZukanArc_00028120 * arg1_0 = v_14->m_10->m_14;
                s32 k_3 = k0;
                s32 k_2 = k0;
                sub_DllSangoZukan_00000E30(arg1_0, self_l->m_0c, id, buffer, k, k_2, k_3);
                slot->m_18 = size;
                slot->m_14 = buffer;
                slot->m_10 = 1;
                slot->m_11 = k0;
                self_l->m_18++;
            }
            break;
        case 2:
            if (slot->m_10 == 2) {
                slot->m_10 = 3;
                slot->m_11 = 0;
            }
            break;
        }
    }
    Unk_ZukanNode_00028120 *next;
    for (Unk_ZukanNode_00028120 *node = self_l->m_20->m_04; node != 0; node = next) {
        next = node->m_14;
        slot = FindFree(self_l);
        if (slot != 0) {
            slot->m_00 = node->m_00;
            Unk_ZukanSlot_00028120 * slot_in = slot;
            slot_in->m_11 = 1;
            Erase(self_l->m_20, node);
        }
    }
}
