//@flags: fpreg
//! 0x00362624 sub_main_00362624
#include "types.h"
#include "main/Unk_sub_main_00362624.h"
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void *sub_main_0013FA78(u32 size, Unk_main_Heap *heap, s32 align);
extern "C" Unk_sub_main_00362624_Model *_ZN24Unk_main_vtable_005DD6F8C1EP13Unk_main_Heapjj(void *mem, Unk_main_Heap *heap, u32 a, u32 b);
extern "C" s32 sub_main_001390E4(void *a0, void *a1, Unk_sub_main_00362624_Model *a2, s32 a3, s32 a4, s32 a5);
extern "C" s32 sub_main_0012A898(void *a0, void *a1, Unk_sub_main_00362624_Model *a2, s32 a3, s32 a4, s32 a5);

extern "C" void sub_main_00362624(Unk_sub_main_00362624_Arg0 *self, u32 first, Unk_sub_main_00362624_Entry *entries, u32 count, Unk_sub_main_00362624_Arg4 *ctx, s32 flag)
{
    Unk_sub_main_00362624_Arg0 *self_c = self;
    for (u32 i = 0; i < count; i++) {
        
        if ((first + i) >= self_c->m_24) {
            sub_main_0011F074(0, 0, 0);
        }
        Unk_sub_main_00362624_Entry &entry = entries[i];
        Unk_sub_main_00362624_Model *model;
        if (entry.m_10) {
            model = entry.m_10;
        } else {
            void *mem = sub_main_0013FA78(sizeof(Unk_sub_main_00362624_Model), ctx->m_4, 1);
            if (mem) {
                model = _ZN24Unk_main_vtable_005DD6F8C1EP13Unk_main_Heapjj(mem, ctx->m_4, entries[i].m_0, 1);
            } else {
                model = 0;
            }
        }
        if (flag) {
            self_c->m_c[(first + i)] = sub_main_001390E4(self_c->m_8, ctx->m_10, model, entry.m_4, 1, entry.m_8);
        } else {
            self_c->m_c[(first + i)] = sub_main_0012A898(self_c->m_8, ctx->m_10, model, entry.m_4, 1, entry.m_8);
        }
        if (!entry.m_10) {
            delete model;
        }
    }
}
