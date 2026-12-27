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
    Unk_RenderElement* first_l;
    Unk_RenderElement* h0_1 = last;
    Unk_RenderElement* h0_0 = first;
    first_l = h0_0;
    first_l = first_l;
    Unk_RenderElement * h0_2 = first_l;
    f = f;
    Unk_RenderElement* last_l = h0_1;
    last_l = last_l;
    return ForEach(h0_2, last_l, f);
}
