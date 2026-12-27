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
    Unk_sub_00495F54_Self * h4;
  Unk_sub_00495F54_Model * model_l = model;
  Unk_sub_00495F54_Self * self_l = self;
    Unk_sub_00495F54_Self * h11 = self_l;
    Unk_sub_00495F54_Model * h3 = self_l->m_9e8;
    Unk_sub_00495F54_Res * h2;
    Unk_sub_00495F54_Entry * arg2_1;
    Unk_sub_00495F54_Source *source = 0;
    if (h3 != 0) {
        sub_00126174(0, 0, 0);
        h11->vf18();
    }
    Unk_sub_00495F54_Model * model_c = model_l;
    self_l->m_9e8 = model_c;
    if (self_l->m_6c != 0) {
        if (model_c == 0) {
            return;
        }
        sub_main_003BF060(model_c, self_l->m_6c);
    }
    if (self_l->m_9e8 == 0) {
        return;
    }
    if (self_l->m_1c != 0) {
        source = GetSource(data_0062F818->m_3c, self_l->m_20);
        if (source->vf5() >= 0) {
            Unk_sub_00495F54_Source * h9 = source;
            res = h9->m_c;
        }
    } else if (self_l->m_14 >= 0) {
        Unk_sub_00495F54_Res * v_c = self_l->m_c;
        res = v_c;
    }
    if (res == 0) {
        return;
    }
    bool made = false;
    void *first = 0;
    void *second = 0;
    Unk_sub_00495F54_Source * h7 = source;
    if (source != 0) {
        first = h7->m_21c4.m_0;
        second = source->m_21c4.m_4;
    }
    Unk_sub_00495F54_Res * h5 = res;
    void * h1 = self_l->m_1d0;
    Unk_sub_00495F54_Self * h10 = self_l;
    if (first != 0 && h1 != 0) {
        Unk_sub_00495F54_Entry *entry;
        if (self_l->m_4 == 1 && self_l->m_5 == 0 && self_l->m_2c == 0x26) {
            Unk_sub_00495F54_Self * h8 = h10;
            entry = FindEntry(h8->m_9e8, data_005F4180[1]);
        } else {
            entry = FindEntry(self_l->m_9e8, data_005F4180[0]);
        }
        arg2_1 = entry;
        h2 = h5;
        Unk_sub_00495F54_Node *node = sub_main_003C37B0(self_l->m_9e8, arg2_1, first, h2->m_4, h1);
        self_l->m_9ec = node;
        sub_main_003BF748(node->m_5c, 1, 0);
        made = true;
    }
    Unk_sub_00495F54_Self * h0 = self_l;
    if (second != 0) {
        void *heap = self_l->m_480;
        if (heap == 0) {
            heap = self_l->m_3d4;
        }
        if (heap != 0) {
            h4 = h0;
            Unk_sub_00495F54_Entry *entry = FindEntry(h4->m_9e8, data_005F4180[2]);
            self_l->m_9f0 = sub_main_003C37B0(self_l->m_9e8, entry, second, res->m_4, heap);
            made = true;
        }
    }
    if (made) {
        s32 h6 = self_l->m_4;
        if (h6 != 0) {
            SetAll(self_l->m_9e8, 0);
            SetFlags(self_l->m_9e8, 1);
        } else {
            sub_main_003BF748(self_l->m_9e8->m_e0->m_5c, 5, 0);
            SetAll(self_l->m_9e8, 1);
            SetFlags(self_l->m_9e8, 0);
        }
    }
}
