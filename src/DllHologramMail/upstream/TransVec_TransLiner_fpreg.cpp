//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/gfl/math/TransVec_TransLiner.cpp
#include "gfl/math/upstream/TransVec.h"

extern "C" void* f_DllHologramMail_000001A8(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(__typeof__(sizeof(0)) size, Unk_TransHeap* heap) throw() {
    return f_DllHologramMail_000001A8(size, heap);
}

//! DllHologramMail:0x0000DC9C _ZN3gfl4math8TransVecINS0_10TransLinerIfEEE3SetERK13Unk_TransVec3S7_iP13Unk_TransHeap
template class gfl::math::TransVec<gfl::math::TransLiner<f32> >;
