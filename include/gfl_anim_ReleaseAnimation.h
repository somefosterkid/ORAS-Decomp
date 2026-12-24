// The owned animation object of the animation slot classes (g6t2639, code.bin 0x0037942C, 0x0037B0EC, 0x0039FEFC): their
// destructors unbind it (slot 4) when bound, destroy it and give its storage back to the allocator it keeps at +4.
#ifndef GFL_ANIM_RELEASEANIMATION_H
#define GFL_ANIM_RELEASEANIMATION_H
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

template <class T> inline void DestroyAnimation(T *animation) {
    animation->~T();
    animation->m_Allocator->Free(animation);
}

template <class T> inline void ReleaseAnimation(T *&animation, u32 &isBound) {
    if (animation) {
        if (isBound) {
            animation->vf4();
            isBound = 0;
        }
        if (animation) {
            DestroyAnimation(animation);
            animation = 0;
        }
    }
}
#endif
