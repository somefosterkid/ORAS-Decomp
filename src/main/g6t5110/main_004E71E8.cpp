//! 0x004E71E8 sub_main_004E71E8
#include "types.h"
#include "main/sub_main_004E71E8.h"

template <int S> static __forceinline bool Has(u32 v) { return ((v & (1u << S)) >> S) != 0; }

extern "C" bool sub_main_004E71E8(const Unk_004E71E8 *obj)
{
    u32 f = obj->m_50;
    return !Has<28>(f) && !Has<27>(f);
}
