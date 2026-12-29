// from lovinitvernon/oras-decomp (CC0), include/DllBattle/MoveParts.h: names are guesses
#ifndef DLLBATTLE_MOVEPARTS_H
#define DLLBATTLE_MOVEPARTS_H

#include "gfl/math/upstream/TransVec.h"

// How the battle makes the values that move over some frames. The classes are the game's; t_DllBattle_... is a type known
// by the address of its constructor, and the names of fields and functions are guesses.

extern "C" {
void* f_DllBattle_000001E8(u32 size, Unk_TransHeap* heap);
f32 f_DllBattle_00000C90(f32 angle);  // the sine
void f_DllBattle_000D764C(void* me, const Unk_TransVec3* start, const Unk_TransVec3* end, s32 steps, Unk_TransHeap* heap);
void f_DllBattle_000D79E8(void* me, const Unk_TransVec3* start, const Unk_TransVec3* end, s32 steps, Unk_TransHeap* heap);
}

inline void* operator new(__typeof__(sizeof(0)) size, Unk_TransHeap* heap) throw() {
    return f_DllBattle_000001E8(size, heap);
}

typedef gfl::math::TransBase<Unk_TransVec3> Unk_Way;
typedef gfl::math::TransBase<f32> Unk_Change;
typedef gfl::math::TransLiner<f32> Unk_Even;

// a way at an even speed: gfl::math::TransVec<gfl::math::TransLiner<f32> >
struct t_DllBattle_00061554 : public Unk_Way {
    t_DllBattle_00061554(const Unk_TransVec3& start, const Unk_TransVec3& end, s32 steps, Unk_TransHeap* heap);
    Unk_Change* axes[3];
};
typedef t_DllBattle_00061554 Unk_EvenWay;

namespace gfl {
namespace math {
// slow at both ends
template <typename T>
class TransCurveSFS : public TransBase<T> {
public:
    TransCurveSFS(const T& start, const T& end, s32 steps) : TransBase<T>(start, end, steps) {}
    virtual ~TransCurveSFS();
};

// the sine of an angle that moves at an even speed
class TransSin : public TransLiner<f32> {
public:
    TransSin(f32 start, f32 end, s32 steps, f32 size, f32 middle) {
        Init(start, end, steps);
        m_size = size;
        m_middle = middle;
        m_now = f_DllBattle_00000C90(start * 0.711111128f) * m_size + m_middle;
    }
    virtual ~TransSin();

    f32 m_size;
    f32 m_middle;
    f32 m_now;
};

template <>
inline TransVec<TransCurveFast<f32> >::TransVec(const Unk_TransVec3& start, const Unk_TransVec3& end, s32 steps, Unk_TransHeap* heap) {
    m_axes[0] = 0;
    m_axes[1] = 0;
    m_axes[2] = 0;
    f_DllBattle_000D764C(this, &start, &end, steps, heap);
}

template <>
inline TransVec<TransCurveSlow<f32> >::TransVec(const Unk_TransVec3& start, const Unk_TransVec3& end, s32 steps, Unk_TransHeap* heap) {
    m_axes[0] = 0;
    m_axes[1] = 0;
    m_axes[2] = 0;
    f_DllBattle_000D79E8(this, &start, &end, steps, heap);
}
}
}

#endif
