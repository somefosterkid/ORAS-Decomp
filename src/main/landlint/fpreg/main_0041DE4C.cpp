//@flags: fpreg
//! 0x0041DE4C sub_main_0041DE4C
#include "types.h"
#include "main/Unk_sub_0041DE4C.h"
#include "DllSparring/Unk_DllSparring_vtable_000193C8.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0041DA90.h"
#include "main/sub_main_0041DD0C.h"
#include "main/sub_main_0041E194.h"

// softfp-evidence: DllSecretBaseQR 0x00003B4C puts the float at [sp] (core registers) before bl 0041DE4C
extern "C" __softfp Unk_sub_0041DE4C_Obj *sub_main_0041DE4C(Unk_sub_0041DE4C_List *self, Unk_main_Heap *heap, void *ptr, Unk_main_Heap *nodeHeap, void *ptr2, f32 value, u32 *ptr3, Unk_sub_0041DE4C_Vec2 pos)
{
  Unk_main_Heap * nodeHeap2 = nodeHeap;  // needed for the match
    Unk_sub_0041DE4C_Obj *obj = 0;
    if (self->m_4 != 0) {
        void *mem = sub_001235A8(sizeof(Unk_sub_0041DE4C_Obj), heap);
        if (mem != 0) {
            obj = sub_main_0041DA90(mem, heap, ptr, *ptr3);
        }
        void** p_data = &obj->m_c;  // needed for the match
        void* data = *p_data;
        s32 index = sub_main_0041DD0C(self, nodeHeap2, ptr2, data, value, pos.x, pos.y);
        if (index != -1) {
            obj->m_4 = index;
            int const &c0 = 1; obj->m_7 = c0;
            for (u8 i = 0; i < obj->m_5; i++) {
                if (obj->m_8[i].m_7) {
                    sub_main_0041D620(obj, obj->m_8 + i);
                }
            }
            if (obj != 0) {
                Unk_sub_0041DE4C_Node *node = static_cast<Unk_sub_0041DE4C_Node *>(sub_001235A8(sizeof(Unk_sub_0041DE4C_Node), nodeHeap2));
                if (node != 0) {
                    node->m_0 = 0;
                    node->m_4 = 0;
                    node->m_8 = 0;
                }
                node->m_0 = obj;
                if (self->m_c != 0) {
                    self->m_c->m_8 = node;
                    node->m_4 = self->m_c;
                } else {
                    self->m_8 = node;
                }
                self->m_c = node;
                sub_main_0041E194(self);
            }
        } else {
            sub_00126174(0, 0, 0);
            if (obj != 0) {
                delete obj;
                obj = 0;
            }
        }
    }
    return obj;
}
