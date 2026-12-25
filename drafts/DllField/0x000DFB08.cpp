//! DllField:0x000DFB08 sub_DllField_000DFB08
#include "types.h"
#include "DllField/Unk_0008461C.h"
#include "DllField/Unk_0008461C_Src.h"
#include "Unk_main_vtable_005DF560.h"
#include "DllField/Unk_DllField_SrcHolder.h"
extern "C" void *sub_DllField_00000BD0(Unk_main_vtable_005DF560 *);
extern "C" Unk_DllField_SrcHolder *sub_DllField_00084634(void *, u32);
extern "C" void sub_DllField_00001F60(Unk_0008461C_Src *, u32 *, f32 *, Unk_0008461C *);
extern "C" void sub_DllField_00003900(u32, const Unk_0008461C *);
extern "C" void sub_DllField_00005B30(u32, f32, f32, f32);
extern "C" int sub_DllField_0008461C(Unk_0008461C *, Unk_0008461C_Src *);
//! DllField:0x000DFB08 sub_DllField_000DFB08
extern "C" u32 sub_DllField_000DFB08(u32 a, Unk_main_vtable_005DF560 *self, Unk_main_vtable_005DF560 *b, Unk_main_vtable_005DF560 *c)
{
    void *o = sub_DllField_00000BD0(c);
    if (o != 0) {
        Unk_DllField_SrcHolder *h = sub_DllField_00084634(o, 8);
        if (h != 0) {
            Unk_0008461C_Src *src = &h->m_30;
            u32 id;
            f32 f;
            Unk_0008461C w;
            Unk_0008461C v;
            Unk_0008461C out;
            sub_DllField_0008461C(&v, src);
            w.m_c = v.m_c;
            w.m_b = v.m_b;
            w.m_a = v.m_a;
            f32* a_61 = &f;
            sub_DllField_00001F60(src, &id, a_61, &out);
            f32 g = f;
            sub_DllField_00003900(self->m_4, &w);
            sub_DllField_00005B30(self->m_4, 0.0f, g, 0.0f);
        }
    }
    return 0;
}
