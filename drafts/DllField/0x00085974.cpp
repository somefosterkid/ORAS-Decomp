//@flags: fpreg
//! DllField:0x00085974 sub_DllField_00085974
#include "types.h"
#include "HeapNew.h"
#include "main/Assert.h"
#include "DllField/Unk_DllField_MapBlockMgr.h"
#include "DllField/Unk_DllField_vtable_0010A7E0.h"

extern "C" void *sub_DllField_00001D90(void *);
extern "C" u32 sub_DllField_00001DA8(Unk_DllField_vtable_0010A7E0 *);
extern "C" void sub_DllField_00085E48(Unk_DllField_MapBlockMgr *);

static __forceinline void Step1(Unk_DllField_MapBlockMgr *self, Unk_DllField_MapBlockMgr_Layout *layout, u32 i, u32 end) {
    Unk_main_vtable_005DE230_Desc desc = {layout->m_c, 0, 0, self->m_48, 0x1000, 1, 0x11, 1};
    void *models = self->m_0->m_100->m_34;
    void *extra = sub_DllField_00001D90(self->m_0->m_f4);
    for (; i < end; i++) {
        Unk_DllField_MapBlockMgr * self_in = self;
        self_in->m_44[i] = new (self_in->m_4->m_4) Unk_DllField_vtable_0010A7E0(desc, models, self_in->m_4->m_4, self_in->m_8->m_4);
        sub_003A12C0(self->m_44[i], self->m_54, self->m_4->m_4, 0);
        self->m_44[i]->m_ac = self;
        Unk_DllField_vtable_0010A7E0 *made = self->m_44[i];
        Unk_DllField_MapBlockMgr * self_in_2 = self;
        made->SetSystem((Unk_DllField_vtable_0010A7E0_Sys *) (self_in_2->m_0->m_100));
        if (extra) {
            Unk_DllField_vtable_0010A7E0 *block = self->m_44[i];
            Unk_main_Heap *heap = self->m_0->m_4;
            block->CreateTable(50, heap);
        }
    }
}
extern "C" u32 sub_DllField_00085974(Unk_DllField_MapBlockMgr *self, Unk_DllField_MapBlockMgr_Layout *layout, u32 second)
{
    Unk_DllField_MapBlockMgr * self_self = self;
    bool ret;
    u32 i;
    u32 end;
    if (!second) {
        if (self_self->m_44) {
            sub_0014EA9C(0, 0, 0);
            sub_DllField_00085E48(self_self);
        }
        self_self->m_44 = new (self_self->m_4->m_4) Unk_DllField_vtable_0010A7E0 *[self_self->m_30];
        ret = true;
        i = 0;
        end = self_self->m_30 >> 1;
    } else {
        end = self_self->m_30;
        i = end >> 1;
        for (u32 j = 0; j < i; j++) {
            if (!sub_DllField_00001DA8(self_self->m_44[j])) {
                return 0;
            }
        }
        ret = true;
    }
    Step1(self, layout, i, end);
    return ret;
}
