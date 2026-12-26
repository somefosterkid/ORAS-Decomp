//@flags: fpreg
//! 0x003E9CE4 sub_main_003E9CE4
#include "types.h"
#include "main/Unk_sub_main_003E9CE4.h"

extern "C" void sub_main_003CD3BC(Unk_003E9CE4_Obj *obj, Unk_003E9CE4_Owner *owner, const u8 *a, const Unk_003E9CE4_Desc *desc);
extern "C" void sub_main_003CCCE4(Unk_003E9CE4_Obj *obj);
extern "C" void sub_main_00406A64(Unk_003E9CE4_Sub *sub, s32 a, s32 b, const u8 *desc, void *heap);

static __forceinline void Setup(Unk_003E9CE4_Obj *obj, Unk_003E9CE4_Owner *owner, const Unk_003E9CE4_Config *config,
                                const u8 *a, const Unk_003E9CE4_Desc *desc, void *heap) {
    obj->m_0 = config;
    void * heap_in = heap;
    obj->m_4 = 4;
    obj->m_8 = config->m_0;
    obj->m_c.Create(obj->m_8 * 4, heap_in, sub_main_00406948);
    sub_main_003CD3BC(obj, owner, a, desc);
    sub_main_003CCCE4(obj);
    sub_main_00406A64(&obj->m_18, obj->m_4, obj->m_8, desc->m_24, heap_in);
}

extern "C" void sub_main_003E9CE4(Unk_003E9CE4_Owner *self, Unk_003E9CE4_Data *data, void *heap, s8 type) {
    if (self->m_14 != 0) {
        delete self->m_14;
        self->m_14 = 0;
    }
    if (type != 0) {
        self->m_0 = type;
        self->m_4 = data;
        s32 count = data->m_40;
        Unk_003E9CE4_Owner * self_in = self;
        self_in->m_8.Create(count, heap, sub_main_003DD030);
        for (s32 i = 0; i < count; i++) {
            s32 count_in = count;
            Unk_003E9CE4_Link &link = self->m_8.At(i);
            Unk_003E9CE4_Entry *table = self->m_4->m_28->m_70.m_entries;
            for (s32 j = i + 1; j < count_in; j++) {
                s32 id = table[j].m_4;
                if (id == 0xFFFF) {
                    id = -1;
                }
                if (id == i) {
                    link.m_0 = j;
                    break;
                }
            }
        }
        if (type == 1) {
            Unk_003E9CE4_Owner * self_in_2 = self;
            self_in_2->m_14 = new (heap) Unk_003E9CE4_Obj;
            Setup(self_in_2->m_14, self_in_2, &data_00581C88, data_005F45E4, &data_00586D94, heap);
        } else {
            sub_00126174(0, 0, 0);
        }
        int const &c0 = 1; self->m_18 = c0;
    }
}
