//@flags: fpreg
//! 0x003C2514 sub_main_003C2514
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DED90.h"
#include "Unk_main_vtable_005DED90_D8.h"

// reads one item record; returns the data behind it
extern "C" u8 *sub_main_003C31B0(Unk_main_vtable_005DED90 *self, u8 *data, Unk_main_Heap *heap,
    Unk_main_vtable_005DED90_D8_Item **item, Unk_main_vtable_005DED90_Node **node);

//! 0x003C2514 sub_main_003C2514
extern "C" u8 *sub_main_003C2514(Unk_main_vtable_005DED90 *self, u8 *data, Unk_main_Heap *heap) {
    int count = *++data;
    data++;
    if (count != 0) {
        Unk_main_vtable_005DED90_D8_Item *item;
        Unk_main_vtable_005DED90_Node *node;
        Unk_main_vtable_005DED90_D8 *all = new (heap) Unk_main_vtable_005DED90_D8;
        int num = 1;
        int *starts = new (heap) int[count];
        all->Create(count, heap);
        u8 *first = data;
        item = 0;
        for (int i = 0; i < count; i++) {
            data = sub_main_003C31B0(self, data, heap, &item, &node);
            if (i != 0) {
                int j;
                s32 h0 = 0;
                Unk_main_vtable_005DED90_Node *parent = node->m_b4;
                for (j = h0; j < i; j++) {
                    int j_t2 = j;
                    Unk_main_vtable_005DED90_D8_Item *other = all->Get(j_t2);
                    if (other && other->m_c == parent) {
                        break;
                    }
                }
                if (j == i) {
                    starts[num++] = i;
                }
            }
            all->Set(i, item);
        }
        self->m_14b = (s16)num;
        if (num == 1) {
            self->m_d8 = all;
        } else {
            self->m_d8 = new (heap) Unk_main_vtable_005DED90_D8[num];
            self->m_d8->Create(starts[1], heap);
            for (int i = 0; i < starts[1]; i++) {
                data = sub_main_003C31B0(self, first, heap, &item, &node);
                self->m_d8->Set(i, item);
            }
            int k;
            for (k = 1; k < num - 1; k++) {
                int n = starts[k + 1];
                n -= starts[k];
                self->m_d8[k].Create(n, heap);
                for (int i = 0; i < n; i++) {
                    data = sub_main_003C31B0(self, data, heap, &item, &node);
                    self->m_d8[k].Set(i, item);
                }
            }
            int n = count - starts[k];
            self->m_d8[k].Create(n, heap);
            for (int i = 0; i < n; i++) {
                data = sub_main_003C31B0(self, data, heap, &item, &node);
                self->m_d8[k].Set(i, item);
            }
            delete all;
        }
        delete[] starts;
    }
    return data;
}
