//@flags: fpreg
//! DllSparring:0x0000DB50 sub_DllSparring_0000DB50
#include <new>
#include "types.h"
#include "DllSparring/Unk_DllSparring_Factory_0000DB50.h"

extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSparring_00000410(void *allocation);
extern "C" s32 sub_DllSparring_000007A8(Unk_DllSparring_Owner_0000DB50 *, s32, Unk_DllSparring_Owner_0000DB50 *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllSparring_000099C0(Unk_DllSparring_Keys_0000DB50 *, s32, s32, void *);
extern "C" void *sub_DllSparring_00009BF0(Unk_DllSparring_Table_0000DB50 *, Unk_DllSparring_Heap_0000DB50 *, s32, s32, Unk_DllSparring_Out8_0000DB50 *, Unk_DllSparring_Out12_0000DB50 *);
extern "C" Unk_DllSparring_ObjBase_0000DB50 *sub_DllSparring_00009E68(void *memory);
extern "C" s32 sub_DllSparring_0000D744(Unk_DllSparring_this_0000A460 *, s32, u8);
extern "C" Unk_DllSparring_Creator_0000DB50 data_DllSparring_0001878C[];

static __forceinline void Piece1(Unk_DllSparring_List_0000DB50 *list, const s32 &i) { if ( list -> m_4 <= i ) { sub_DllSparring_000001D0 ( 0 , 0 , 0 ) ; } }
static __forceinline Unk_DllSparring_ObjBase_0000DB50 * Piece2(Unk_DllSparring_Factory_0000DB50 *self) { return new (self->m_0.m_4->m_4) Unk_DllSparring_ObjB_0000DB50(self->m_0.m_0->m_38); }
extern "C" Unk_DllSparring_ObjBase_0000DB50 *sub_DllSparring_0000DB50(Unk_DllSparring_Factory_0000DB50 *self, s32 index) {
    Unk_DllSparring_ObjBase_0000DB50 *made = 0;
    s32 id = self->m_c->Id(index);
    if (self->m_c->IsSpecial(index)) {
        if (id != -1) {
            sub_DllSparring_0000D744(self->m_14, id, 0);
        }
        made = Piece2(self);
    } else if (id != -1) {
        Unk_DllSparring_ObjA_0000DB50 *obj;
        Unk_DllSparring_ObjA_0000DB50 *obj_c;
        made = obj = new (self->m_0.m_4->m_4) Unk_DllSparring_ObjA_0000DB50;
        obj_c = obj;
        Unk_DllSparring_Out8_0000DB50 size;
        Unk_DllSparring_Out12_0000DB50 info;
        Unk_DllSparring_Owner_0000DB50 *owner = self->m_0.m_4;
        void *resource = sub_DllSparring_00009BF0(self->m_c, owner->m_4, index, 0, &size, &info);
        Unk_DllSparring_Factory_0000DB50 * self_in = self;
        Unk_DllSparring_Keys_0000DB50 *keys = self_in->m_10;
        s32 value = size.m_0;
        Unk_DllSparring_ObjA_0000DB50 * obj_in = obj_c;
        {
            Unk_DllSparring_Context_0000DB50 context = self->m_0;
            made = obj_in;
            s32 id_in = id;
            s32 arg1_1 = id_in;
            void * resource_in = resource;
            Unk_DllSparring_Keys_0000DB50 * keys_in_2 = keys;
            obj_in->m_8 = context;
            s32 n = sub_DllSparring_000099C0(keys_in_2, arg1_1, value, resource_in);
            s32 n_in = n;
            Unk_DllSparring_Keys_0000DB50 * keys_in = keys_in_2;
            s32 first = keys_in->m_c[n_in].m_4;
            s32 arg2_1 = first;
            Unk_DllSparring_Owner_0000DB50 * arg3_2 = context.m_4;
            obj_in->m_10 = sub_DllSparring_000007A8(obj_in->m_8.m_0, arg2_1, arg3_2, -1, keys_in->m_c[n_in].m_c, value, 0, 0);
        }
        made = obj_in;
        obj_in->vf9();
        if (resource != 0) {
            obj_in->vf4(0, 1);
            sub_DllSparring_00000410(resource);
        }
    }
    if ((u32)index < 0x2f) {
        made = (self->*data_DllSparring_0001878C[index])(self->m_0.m_4->m_4, made);
    } else {
        sub_DllSparring_00000238(0, 0, 0);
        Unk_DllSparring_ObjBase_0000DB50 *child = made;
        void *memory = sub_DllSparring_00000180(sizeof(Unk_DllSparring_ObjC_0000DB50), self->m_0.m_4->m_4);
        made = memory ? sub_DllSparring_00009E68(memory) : 0;
        made->vf5(child);
    }
    Unk_DllSparring_List_0000DB50 *list = self->m_8;
    s32 count = 0;
    s32 i;
    for (i = 0; i < list->m_4; i++) {
        s32 index_in1 = index;
        s32 index_in1_in1 = index_in1;
        if (list->m_0[i].m_10 == 0) {
            list->m_0[i].m_0 = index_in1;
            list->m_0[i].m_10 = made;
            list->m_0[i].m_4 = count++;
            list->m_c[index_in1_in1] = count;
            break;
        }
        if (list->m_0[i].m_0 == index_in1_in1) {
            count++;
        }
    }
    Piece1(list, i);
    return made;
}
