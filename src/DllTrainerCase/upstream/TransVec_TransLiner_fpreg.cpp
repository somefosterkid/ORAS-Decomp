//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTrainerCase/gfl/math/TransVec_TransLiner.cpp
#include "gfl/math/upstream/TransVec.h"

extern "C" void* f_DllTrainerCase_000001E0(u32 size, Unk_TransHeap* heap);  // the module's way to the executable's allocator

inline void* operator new(__typeof__(sizeof(0)) size, Unk_TransHeap* heap) throw() {
    return f_DllTrainerCase_000001E0(size, heap);
}

//! DllTrainerCase:0x00001C30 _ZN3gfl4math8TransVecINS0_10TransLinerIfEEE3SetERK13Unk_TransVec3S7_iP13Unk_TransHeap
template class gfl::math::TransVec<gfl::math::TransLiner<f32> >;
