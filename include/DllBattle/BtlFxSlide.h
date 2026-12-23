#ifndef DLLBATTLE_BTLFXSLIDE_H
#define DLLBATTLE_BTLFXSLIDE_H
#include "types.h"
#include "DllBattle/BtlXform.h"
#include "DllBattle/BtlFxFollow.h"
// Target of a one-axis slide: two vec3 getter/setter pairs (slots 2/3 and 5/6); meanings unknown.
struct BtlFxSlideTarget {
    virtual void vf0();
    virtual void vf1();
    virtual const BtlVec3 *vf2();
    virtual void vf3(const BtlVec3 *v);
    virtual void vf4();
    virtual const BtlVec3 *vf5();
    virtual void vf6(const BtlVec3 *v);
};
struct BtlFxSlide {
    BtlFxList *m_list;            // +0x0
    BtlFxSlideTarget *m_target;   // +0x4
    f32 m_value;                  // +0x8
    f32 m_speed;                  // +0xc
    f32 m_goal;                   // +0x10
    f32 m_accel;                  // +0x14
};
#endif
