//@flags: fpreg
//! 0x00495F54 sub_main_00495F54
#include "types.h"
#include "main/Unk_sub_00495F54.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003024B4(const char *a0, const char *a1);
extern "C" void sub_main_003BF060(Unk_sub_00495F54_Model *model, void *arg);
extern "C" void sub_main_003BF734(Unk_sub_00495F54_Node *node, int value);
extern "C" s32 sub_main_003BF748(u8 *a0, s32 a1, s32 a2);
extern "C" Unk_sub_00495F54_Node *sub_main_003C37B0(Unk_sub_00495F54_Model *model, Unk_sub_00495F54_Entry *entry, void *a2, void *a3, void *a4);
extern "C" const char *data_005F4180[];
extern "C" Unk_sub_00495F54_Manager *data_0062F818;

static __forceinline Unk_sub_00495F54_Source *GetSource(Unk_sub_00495F54_Table *table, u32 index) {
    if (!(index >= 20)) {
        Unk_sub_00495F54_Slot *slot = table->m_4[index];
        if (slot != 0) {
            return slot->m_20;
        }
        return 0;
    }
    sub_00126174(0, 0, 0);
    return 0;
}

static __forceinline Unk_sub_00495F54_Entry *GetEntry(Unk_sub_00495F54_Model *model, const int &i) {
    if (model->m_48 <= i) {
        return reinterpret_cast<Unk_sub_00495F54_Entry *>(model->m_40);
    }
    return reinterpret_cast<Unk_sub_00495F54_Entry *>(model->m_40 + i * model->m_4c);
}

static __forceinline Unk_sub_00495F54_Entry *FindEntry(Unk_sub_00495F54_Model *model, const char *name) {
    for (int i = 1; i < model->m_48; i++) {
        Unk_sub_00495F54_Entry *entry = GetEntry(model, i);
        if (sub_main_003024B4(name, entry->m_c0) == 0) {
            return entry;
        }
    }
    return 0;
}

static __forceinline void SetAll(Unk_sub_00495F54_Model *model, int value) {
    for (Unk_sub_00495F54_Node *node = model->m_e0; node != 0; node = node->m_c0) {
        sub_main_003BF734(node, value);
    }
}

static __forceinline void SetFlags(Unk_sub_00495F54_Model *model, u8 value) {
    for (Unk_sub_00495F54_Node *node = model->m_e0; node != 0; node = node->m_c0) {
        node->SetC5(value);
    }
}

extern "C" void sub_main_00495F54(Unk_sub_00495F54_Self *self, Unk_sub_00495F54_Res *res, Unk_sub_00495F54_Model *model) {
    Unk_sub_00495F54_Source *source = 0;
    if (self->m_9e8 != 0) {
        sub_00126174(0, 0, 0);
        self->vf18();
    }
    Unk_sub_00495F54_Model * model_c = model;
    self->m_9e8 = model_c;
    if (self->m_6c != 0) {
        if (model_c == 0) {
            return;
        }
        sub_main_003BF060(model_c, self->m_6c);
    }
    if (self->m_9e8 == 0) {
        return;
    }
    if (self->m_1c != 0) {
        source = GetSource(data_0062F818->m_3c, self->m_20);
        if (source->vf5() >= 0) {
            res = source->m_c;
        }
    } else if (self->m_14 >= 0) {
        Unk_sub_00495F54_Res * v_c = self->m_c;
        res = v_c;
    }
    if (res == 0) {
        return;
    }
    void *first = 0;
    void *second = 0;
    bool made = false;
    Unk_sub_00495F54_Res * res_in = res;
    if (source != 0) {
        first = source->m_21c4.m_0;
        second = source->m_21c4.m_4;
    }
    if (first != 0 && self->m_1d0 != 0) {
        Unk_sub_00495F54_Entry *entry;
        if (self->m_4 == 1 && self->m_5 == 0 && self->m_2c == 0x26) {
            entry = FindEntry(self->m_9e8, data_005F4180[1]);
        } else {
            entry = FindEntry(self->m_9e8, data_005F4180[0]);
        }
        Unk_sub_00495F54_Entry * arg2_1 = entry;
        Unk_sub_00495F54_Model * arg1_0 = self->m_9e8;
        void * arg1_3 = res_in->m_4;
        Unk_sub_00495F54_Node *node = sub_main_003C37B0(arg1_0, arg2_1, first, arg1_3, self->m_1d0);
        self->m_9ec = node;
        sub_main_003BF748(node->m_5c, 1, 0);
        made = true;
    }
    if (second != 0) {
        void *heap = self->m_480;
        if (heap == 0) {
            heap = self->m_3d4;
        }
        if (heap != 0) {
            const char *name2 = data_005F4180[2];
            Unk_sub_00495F54_Entry *entry = FindEntry(self->m_9e8, name2);
            self->m_9f0 = sub_main_003C37B0(self->m_9e8, entry, second, res_in->m_4, heap);
            made = true;
        }
    }
    if (made) {
        if (self->m_4 != 0) {
            SetAll(self->m_9e8, 0);
            SetFlags(self->m_9e8, 1);
        } else {
            sub_main_003BF748(self->m_9e8->m_e0->m_5c, 5, 0);
            SetAll(self->m_9e8, 1);
            SetFlags(self->m_9e8, 0);
        }
    }
}
