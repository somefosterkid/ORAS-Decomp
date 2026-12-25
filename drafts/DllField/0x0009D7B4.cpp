//@flags: fpreg
//! DllField:0x0009D7B4 sub_DllField_0009D7B4
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_9E060.h"
#include "DllField/Unk_DllField_9E060_Parts.h"


extern "C" s32 sub_DllField_00001C38(Unk_DllField_9E060_Model *model);
extern "C" s32 sub_DllField_00004BD0(s32 arg, s32 id);
extern "C" void sub_DllField_00004BE0(void *file, Unk_main_Heap *heap, Unk_DllField_Ctx_0001FDE8 *ctx);
extern "C" void sub_DllField_0001B6FC(Unk_DllField_ModelSlots_0008D480 *self, Unk_main_Heap *heap, Unk_DllField_9E060_Sub *a, Unk_DllField_9E060_Sub *b,
                                      Unk_DllField_000A0530 *view, Unk_DllField_9E060_Args *args);
extern "C" Unk_DllField_9E060_Area *sub_DllField_00031B90(Unk_main_Heap *heap, Unk_DllField_9E060 *self, u16 id, u32 index);
extern "C" Unk_DllField_9E060_Area *sub_DllField_00031D94(Unk_main_Heap *heap, Unk_DllField_9E060 *self, s32 kind);
extern "C" void sub_DllField_00035774(Unk_DllField_NutsHost *self, Unk_main_Heap *heap, Unk_DllField_Ctx_0001FDE8 *ctx, s32 arg,
                                      Unk_DllField_000A0530 *view, Unk_DllField_9E060_Args *args);
extern "C" void sub_DllField_0007AA68(Unk_DllField_NutsHost *self, u16 map, Unk_DllField_9E060_Owner *owner);
extern "C" void sub_DllField_0007AE48(Unk_DllField_ModelSlots_0008D480 *self, u16 map);
extern "C" void sub_DllField_0008D480(Unk_DllField_ModelSlots_0008D480 *self, Unk_DllField_9E060_Owner *owner);

extern "C" s32 sub_DllField_0009D7B4(Unk_DllField_9E060 *self, s32 state)
{
    switch (state) {
    case 0: {
        self->m_1c8 = sub_DllField_00004BD0(self->m_68, 0x5A);
        if (self->m_1c8 == 0) {
            sub_DllField_00000330(0, 0, 0);
        }
        s32 view = self->m_100->m_ae4;
        self->m_168 = new (self->m_4) Unk_DllField_0001FDE8(self->m_24, self->m_2c, view, sub_DllField_00000F80(&self->m_0->m_84, 0));
        s32 view2 = self->m_100->m_ae4;
        self->m_16c = new (self->m_4) Unk_DllField_9E060_Part16c(self->m_24, self->m_2c, view2, sub_DllField_00000F80(&self->m_0->m_84, 1));
        self->m_108 = new (self->m_4) Unk_DllField_9E060_Part108(self);
        for (s32 i = 0; i < 4; i++) {
            self->m_1a8[i] = sub_DllField_00031B90(self->m_4, self, self->m_ec->Get(i), i);
        }
        self->m_1a0 = sub_DllField_00031D94(self->m_4, self, sub_DllField_00001C38(self->m_60->m_1c->m_28));
        {
            void *file = sub_DllField_00000F80(&self->m_60->m_1c->m_8->m_4, 0x22);
            if (file != 0) {
                sub_DllField_00004BE0(file, self->m_4, self->m_24);
            }
        }
        self->m_1f0 = new (self->m_4) Unk_DllField_ModelSlots_0008D480;
        sub_DllField_0001B6FC(self->m_1f0, self->m_4c, self->m_54, self->m_58, self->m_100, self->m_0);
        sub_DllField_0007AE48(self->m_1f0, self->m_f0);
        sub_DllField_0008D480(self->m_1f0, self->m_60);
        self->m_1f4 = new (self->m_4) Unk_DllField_NutsHost;
        sub_DllField_00035774(self->m_1f4, self->m_4, self->m_24, self->m_2c, self->m_100, self->m_0);
        sub_DllField_0007AA68(self->m_1f4, self->m_f0, self->m_60);
        state = 1;
        break;
    }
    case 1: {
        bool ready = true;
        for (s32 i = 0; i < 4; i++) {
            if (self->m_1a8[i] != 0 && !self->m_1a8[i]->vf2()) {
                ready = false;
            }
        }
        if (self->m_1a0 != 0 && !self->m_1a0->vf2()) {
            ready = false;
        }
        if (ready) {
            state = 2;
        }
        break;
    }
    default:
        state = 3;
        break;
    }
    return state;
}
