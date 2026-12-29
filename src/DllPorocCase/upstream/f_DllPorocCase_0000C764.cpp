// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_0000C764.cpp
#include "DllPorocCase/upstream/f_DllPorocCase_0000C764.h"
#include "DllPorocCase/upstream/f_DllPorocCase_0000C764_classes.h"

//! DllPorocCase:0x0000C764 f_DllPorocCase_0000C764
extern "C" {
bool f_DllPorocCase_000004D4(void*);
void* f_DllPorocCase_0000021C(void*);
void* f_DllPorocCase_000004DC(void*);
void f_DllPorocCase_000004E4(void*, void*, u32);
void f_DllPorocCase_000006EC(void*, void*, u32);
void f_DllPorocCase_00000BFC(void*, f32*, f32*);
void f_DllPorocCase_000006DC(void*, f32);
void* f_DllPorocCase_000006CC(void*, u32);
void f_DllPorocCase_000006D4(void*, void*, u32, void*, u32);
}
static inline void Draw(Unk_BlenderModel* model, void* target) {
    if (model->m_isShown && model->m_node != 0) {
        f_DllPorocCase_000006D4(model->m_node, target, 1, f_DllPorocCase_000006CC(target, 1), 0);
    }
}

extern "C" void f_DllPorocCase_0000C764(Unk_BlenderLower* me) {
    if (!f_DllPorocCase_000004D4(me)) {
        return;
    }
    void* target = f_DllPorocCase_0000021C(me);
    f_DllPorocCase_000004E4(f_DllPorocCase_000004DC(me), target, 0);
    switch (me->m_mode) {
    case 0:
        Draw(me->m_model, f_DllPorocCase_0000021C(me));
        if (me->m_step != 4) {
            f32 value = me->m_meter->m_value;
            f_DllPorocCase_000006DC(me->unk_B4, value);
        }
        break;
    case 1:
        break;
    case 2: {
        f_DllPorocCase_000006EC(me->unk_AC, f_DllPorocCase_0000021C(me), 1);
        f32 x;
        f32 y;
        f_DllPorocCase_00000BFC(me->unk_E8, &x, &y);
        if (me->unk_EC != 0) {
            f_DllPorocCase_000006DC(me->unk_EC, y);
        }
        break;
    }
    }
}

