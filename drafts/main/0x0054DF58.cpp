//@flags: fpreg
//! 0x0054DF58 sub_main_0054DF58
#include "main/Unk_RenderDispatch.h"
template <typename It, typename F> static inline F ForEach(It first, It last, F f) {
    for (; first != last; ++first) {
        f(*first);
    }
    return f;
}
extern "C" Unk_RenderFunctorB sub_main_0054DF58(Unk_RenderElement* first, Unk_RenderElement* last, Unk_RenderFunctorB f) {
  Unk_RenderFunctorB f_c = f;
  Unk_RenderElement* first_l = first;
  Unk_RenderElement* last_l = last;
    return ForEach(first_l, last_l, f_c);
}
