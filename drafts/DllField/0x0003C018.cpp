//@flags: O2
//! DllField:0x0003C018 sub_DllField_0003C018
#include "types.h"
#include "DllField/Unk_DllField_Dtor_0003C018.h"

typedef Unk_DllField_0003C018_Object Object;
typedef Unk_DllField_0003C018_Part1D0 Part1D0;
typedef Unk_DllField_0003C018_Part34C Part34C;
typedef Unk_DllField_0003C018_Part4FC Part4FC;

static __forceinline Object &DestroyParts(Object &self) {
    Object &a = static_cast<Object &>(*static_cast<Part4FC *>(sub_DllField_00001B58(&static_cast<Part4FC &>(self))));
    Object &b = static_cast<Object &>(*static_cast<Part34C *>(sub_DllField_00001908(&static_cast<Part34C &>(a))));
    return static_cast<Object &>(*static_cast<Part1D0 *>(sub_DllField_00001908(&static_cast<Part1D0 &>(b))));
}

extern "C" void sub_DllField_0003C018(Object *self) {
    self->m_vtbl = data_DllField_0010806C;
    sub_DllField_00082328(self);
    Object &obj = DestroyParts(*self);
    obj.m_8 = 0;
    obj.m_vtbl = data_005DED60;
    obj.ReleaseElems();
    obj.Unk_DllField_0003C018_Motion::~Unk_DllField_0003C018_Motion();
}
