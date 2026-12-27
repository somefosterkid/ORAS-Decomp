//@flags: fpreg
//! 0x003268DC _ZN24Unk_main_vtable_005DBF28D1Ev
#include "types.h"
#include "Unk_main_vtable_005DBF28.h"
extern "C" void sub_main_00166864(void *p);
extern "C" void sub_main_003299D8(nw::lyt::TexCoordArray *array);  // TexCoordArray::Free
template <class T> static __forceinline void DeleteObj(T *p) {
    p->~T();
    sub_main_00166864(p);
}
static __forceinline void DestroyFrame(nw::lyt::WindowFrame &f) {
    nw::lyt::Material *material = f.m_material;
    if (material && !(material->m_flags4D & 1)) {
        DeleteObj(material);
    }
    f.m_material = 0;
}
static __forceinline void DeleteFrames(nw::lyt::WindowFrame *ar, u32 num) {
    if (ar) {
        for (u32 i = 0; i < num; i++) {
            DestroyFrame(ar[i]);
        }
        sub_main_00166864(ar);
    }
}
Unk_main_vtable_005DBF28::~Unk_main_vtable_005DBF28() {
    DeleteFrames(m_160, m_168);
    nw::lyt::Material *content = m_164;
    if (content && !(content->m_flags4D & 1)) {
        DeleteObj(content);
        m_164 = 0;
    }
    sub_main_003299D8(&m_158);
}
