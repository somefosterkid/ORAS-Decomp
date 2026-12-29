//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_0000D4D4.cpp
#include "DllPorocCase/upstream/f_DllPorocCase_0000D4D4.h"

extern "C" {
extern const u8 data_DllPorocCase_000103C8[];
void* f_DllPorocCase_000001AC(u32, void*);
void f_DllPorocCase_000001A4(void*, Unk_DllPorocCase_ViewParam*, u32);
void f_DllPorocCase_0000D2F4(void*, Unk_DllPorocCase_ViewParam*, u32);
void f_DllPorocCase_00000714(void*, u32, const void*, u32);
void f_DllPorocCase_00000224(void*, u32, u32, u32);
void* f_DllPorocCase_000004DC(void*);
void f_DllPorocCase_00000594(void*, u32, u32, u32);
}
//! DllPorocCase:0x0000D4D4 _ZN3app10poroc_case7blender10View_UpperC1EP26Unk_DllPorocCase_ViewParamPvS5_
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllPorocCase_000001AC(size, heap);
}

app::poroc_case::blender::View_Upper::View_Upper(Unk_DllPorocCase_ViewParam* param, void* owner, void* data)
    : t_DllPorocCase_0000019C(param, 0, 0), m_owner(owner), m_data(data), unk_38C(0), unk_390(0), unk_394(0), unk_398(0), unk_399(0), unk_39C(0.0f) {
    f_DllPorocCase_000001A4(this, param, 0);
    f_DllPorocCase_0000D2F4(this, param, 0);
    f_DllPorocCase_00000714(m_layout, 0, data_DllPorocCase_000103C8, 1);
    m_item = new (param->m_heap) t_DllPorocCase_00000C7C(param->m_heap, 1, 2, 0, 0, 1);
    Reset();
    f_DllPorocCase_00000224(this, 0, 0x24B, 1);
    f_DllPorocCase_00000594(f_DllPorocCase_000004DC(this), 0, 0x229, 0);
}
