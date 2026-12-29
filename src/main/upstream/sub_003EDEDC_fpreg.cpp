//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003EDEDC.cpp
// file: src/main/unsorted/sub_003EDEDC.cpp
#include "types.h"
#include "main/upstream/sub_003EDEDC.h"

// Names and layouts are guesses; offsets are from the binary.
class Unk_Heap;
class Unk_EventManager;

void *sub_001235A8(u32 size, Unk_Heap *heap);
Unk_Heap *sub_0012BC9C(Unk_EventManager *mgr);

inline void *operator new(__typeof__(sizeof(0)) size, Unk_Heap *heap) throw()
{
    return sub_001235A8(size, heap);
}

void sub_00108D40(Unk_EventManager *mgr, t_0019C518 *ev);

Unk_3EDEDC_Sys *sub_0019BF58(u32);
u32 sub_0019C360(u32);
void sub_0019C520(t_0019C518 *ev, u32, u32);

//! 0x003EDEDC sub_003EDEDC
void sub_003EDEDC(void *self, Unk_3EDEDC_Work *work)
{
    Unk_EventManager *mgr = work->m_mgr;
    t_0019C518 *ev = new (sub_0012BC9C(mgr)) t_0019C518(sub_0012BC9C(mgr));
    sub_00108D40(mgr, ev);
    Unk_3EDEDC_Sys *sys = sub_0019BF58(work->m_48);
    sub_0019C520(ev, sub_0019C360(work->m_48), sys->m_AA0);
}
