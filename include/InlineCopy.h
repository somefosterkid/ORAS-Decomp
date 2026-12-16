#ifndef INLINECOPY_H
#define INLINECOPY_H

#include "types.h"

// Block copy of N consecutive elements as one struct assignment (g6t122, tools/g6/inlinefix.py).
// armcc inlines small copy helpers / operator= of plain structs (Vec3, Mtx rows, 12-byte records) as one
// ldm/stm, ldrd/strd or vldmia/vstmia block; the same copy spelled out field by field is scheduled as
// separate loads and stores. CopyBlockTo<T, N>(dst, src) is that inlined assignment, for drafts whose
// destination type is not named yet. Element size comes from T, so it is 64-bit correct.
template <class T, int N>
struct CopyBlock {
    T v[N];
};

template <class T, int N>
inline void CopyBlockTo(T* dst, const T* src) {
    *reinterpret_cast<CopyBlock<T, N>*>(dst) = *reinterpret_cast<const CopyBlock<T, N>*>(src);
}

#endif
