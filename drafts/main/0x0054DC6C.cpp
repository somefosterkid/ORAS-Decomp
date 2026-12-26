//@flags: fpreg
//! 0x0054DC6C sub_main_0054DC6C
#include "main/Unk_RenderDispatch.h"
template <typename It, typename F> static inline F ForEach(It first, It last, F f) {
    for (; first != last; ++first) {
        f(*first);
    }
    return f;
}
extern "C" Unk_RenderFunctorA sub_main_0054DC6C(Unk_RenderElement* last, Unk_RenderElement* first, Unk_RenderFunctorA f) {
  Unk_RenderElement*last_c2 = last;
  Unk_RenderFunctorA f_l = f;
  Unk_RenderElement* last_l = last_c2;
  Unk_RenderElement* first_l = first;
    Unk_RenderElement*last_c = last_l;
    return ForEach(first_l, last_c, f_l);
}
