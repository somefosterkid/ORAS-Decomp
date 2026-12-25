#ifndef VECTEMPLATE_H
#define VECTEMPLATE_H

#include "MathTypes.h"
#include "Vec3.h"

// g6t3863: the vector constructor and setter as header templates. A file built without automatic inlining
// (//@flags: noai / fpregNoai) calls the copy it emits itself; that copy is a weak COMDAT, and armcc never makes a
// tail call to one: "bl; pop {r4, pc}" also at the end of a function. armlink then inlines the one instruction
// "vstmia r0, {s0-s2}" and drops the copy (src/<program>/removed/VecTemplate.cpp). Vec3Init / Vec3::Set (Vec3.h) are
// the same functions declared as plain ones: they give "pop {r4, lr}; b" there. Names guessed.
template <class T> struct Vec3T : public Vec3 {
    Vec3T(T x_, T y_, T z_);
};
template <class T> Vec3T<T>::Vec3T(T x_, T y_, T z_)
{
    x = x_;
    y = y_;
    z = z_;
}

template <class T> struct Vec4T : public Vec4 {
    Vec4T(T x_, T y_, T z_, T w_);
};
template <class T> Vec4T<T>::Vec4T(T x_, T y_, T z_, T w_)
{
    x = x_;
    y = y_;
    z = z_;
    w = w_;
}

template <class T> Vec3 *Vec3SetT(Vec3 *p, T x, T y, T z)
{
    p->x = x;
    p->y = y;
    p->z = z;
    return p;
}

#endif
