//@flags: fpreg
//! DllSequence:0x00012D14 sub_DllSequence_00012D14
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_DllSequence_00012D14.h"

extern "C" s32 sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" void *sub_DllSequence_00000248(u32 size, void *heap);
extern "C" Unk_DllSequence_Cam_00012D14 *sub_DllSequence_00000930(void *mem);
extern "C" Unk_main_00486560 *sub_DllSequence_00000A38(void *mem);
extern "C" void sub_DllSequence_00000A40(Unk_DllSequence_Cam_00012D14 *obj, f32 rate);
extern "C" void sub_DllSequence_00000A50(Unk_main_00486560 *obj, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" void sub_DllSequence_00000A58(Unk_main_00486560 *obj, Unk_DllSequence_Item_00012D14 *item);

extern f32 data_005A56FC;
extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;

static __forceinline Unk_main_00486560 *NewWindow(void *heap) {
    void *mem = sub_DllSequence_00000248(sizeof(Unk_main_00486560), heap);
    Unk_main_00486560 *obj = (Unk_main_00486560 *)mem;
    if (mem != 0) {
        return sub_DllSequence_00000A38(mem);
    }
    return obj;
}

static __forceinline Unk_DllSequence_Cam_00012D14 *NewCam(void *heap) {
    void *mem = sub_DllSequence_00000248(sizeof(Unk_DllSequence_Cam_00012D14), heap);
    Unk_DllSequence_Cam_00012D14 *obj = (Unk_DllSequence_Cam_00012D14 *)mem;
    if (mem != 0) {
        obj = sub_DllSequence_00000930(mem);
    }
    return obj;
}

static inline void Part_sub_DllSequence_00012D14(Unk_DllSequence_this_00012D14 *self) {
    self->m_C->m_170 = NewWindow(self->m_C->m_0);
    {
        Unk_DllSequence_Work_00012D14 * v_C = self->m_C;
        self->m_C->m_174 = NewCam(v_C->m_8->m_4);
    }
    self->m_C->m_174->Setup(self->m_C->m_8, Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0.1f, data_005A56FC, data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
    sub_DllSequence_00000A40(self->m_C->m_174->Target(), 1.6666666f);
    Unk_DllSequence_Item_00012D14 *item = self->m_10[self->m_18].m_C;
    {
        Unk_DllSequence_Pair_00012D14 size;
        switch (item->m_3F4) {
        case 0:
            size = self->m_30;
            self->m_48.x = self->m_50.x;
            self->m_48.y = self->m_50.y;
            break;
        case 1:
            size = self->m_38;
            self->m_48.x = self->m_58.x;
            self->m_48.y = self->m_58.y;
            break;
        case 2:
            size = self->m_40;
            self->m_48.x = self->m_60.x;
            self->m_48.y = self->m_60.y;
            break;
        default:
            size.x = self->m_38.x;
            size.y = self->m_38.y;
            self->m_48.x = 0;
            self->m_48.y = 0;
            sub_DllSequence_00000220(0, 0, 0);
            break;
        }
        if (item->m_36D == 1) {
            {
                Unk_DllSequence_Work_00012D14 *work = (*(&self->m_C));
                if (work->m_134 > 0) {
                    s32 i = 0;
                    do {
                        if (work->m_130[i].m_0 == work->m_44->m_0 && work->m_130[i].m_2 == work->m_44->m_2) {
                            {
                                f32 *g_29c = &item->m_29C;
                                (*g_29c) += work->m_130[i].m_4;
                                break;
                            }
                        }
                    } while (work->m_134 > ++i);
                }
            }
        }
        s32 y = self->m_48.y;
        s32 x = self->m_48.x;
        sub_DllSequence_00000A50(self->m_C->m_170, self->m_C->m_270, x - size.x / 2, y - size.y / 2, x + size.x / 2, y + size.y / 2, 0);
        sub_DllSequence_00000A58(self->m_C->m_170, item);
        self->m_C->m_178.x = size.x;
        {
            (*(&self->m_C))->m_178.y = size.y;
        }
    }
    self->m_C->m_180.x = self->m_48.x;
    self->m_C->m_180.y = self->m_48.y;
    if (self->m_C->m_94 != 0) {
        self->m_C->m_170->m_30 = 0;
    }
}
//! DllSequence:0x00012D14 sub_DllSequence_00012D14
extern "C" void sub_DllSequence_00012D14(Unk_DllSequence_this_00012D14 *self) {
    
    Unk_DllSequence_this_00012D14 * self_t25 = self;
    
    Unk_DllSequence_this_00012D14 * self_t93 = self_t25;
    
    Unk_main_00486560* v_17040 = self_t93->m_C->m_170;
    
    if ((*(&v_17040)) != 0) {
        sub_DllSequence_00000220(0, 0, 0);
    }
    Part_sub_DllSequence_00012D14(self);
}
