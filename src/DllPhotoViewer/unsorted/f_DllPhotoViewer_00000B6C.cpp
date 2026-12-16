//@flags: fpreg
#include "types.h"

#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"

extern void sub_00371478(u32 mode, const float *v);
extern void sub_00371518(u32 mode, u32 arg);
extern u32 sub_0012BCA4(u32 id);
extern void sub_003610B0(void *obj, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern void *sub_001235A8(u32 size, void *heap);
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
    u32 x = sub_0012BCA4(0x17);
    u32 y = sub_0012BCA4(0x16);
    sub_003610B0(&unk_28, y, x, 0x177 & ~(0x400000 >> 22), 0x400000, 0x177, 0x1000000);
    m_54 = a1;
    m_50 = 1;
    Unk_DllPhotoViewer_vtable_000022D8_Poly *p = (Unk_DllPhotoViewer_vtable_000022D8_Poly *)sub_001235A8(0xC, m_2c);
    if (p) p = sub_001EBE38(p, m_2c);
    m_174 = p;
    m_178 = sub_001235A8(0xE058, m_2c);
    sub_001EBD94(m_174, m_178);
    return 1;
}
