//@flags: fpreg
#include "types.h"
#include "proto/sub_001235A8.h"

#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"

extern void sub_00371478(u32 mode, const float *v);
extern void sub_00371518(u32 mode, u32 arg);
extern void sub_003610B0(void *obj, Unk_main_Heap *a, Unk_main_Heap *b, u32 c, u32 d, u32 e, u32 f);
extern Unk_DllPhotoViewer_vtable_000022D8_Poly *sub_001EBE38(void *mem, void *heap);
extern void sub_001EBD94(Unk_DllPhotoViewer_vtable_000022D8_Poly *p, void *q);

//! DllPhotoViewer:0x00000B6C Unk_DllPhotoViewer_vtable_000022D8::vf2
bool Unk_DllPhotoViewer_vtable_000022D8::vf2(u32 a1) {
    float v[4];
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 1.0f;
    sub_00371478(2, v);
    sub_00371518(2, 8);
    Unk_main_Heap *x = sub_0012BCA4(0x17);
    Unk_main_Heap *y = sub_0012BCA4(0x16);
    sub_003610B0(&m_28, y, x, 0x177 & ~(0x400000 >> 22), 0x400000, 0x177, 0x1000000);
    m_54 = a1;
    m_50 = 1;
    Unk_DllPhotoViewer_vtable_000022D8_Poly *p = (Unk_DllPhotoViewer_vtable_000022D8_Poly *)sub_001235A8(0xC, m_28.field_4);
    if (p) p = sub_001EBE38(p, m_28.field_4);
    m_174 = p;
    m_178 = sub_001235A8(0xE058, m_28.field_4);
    sub_001EBD94(m_174, m_178);
    return 1;
}
