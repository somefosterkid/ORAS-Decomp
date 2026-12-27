#ifndef VEC3OP_H
#define VEC3OP_H

#include "Vec3.h"

// A Vec3 with a member-wise copy constructor and operators on its own type, built through the constructor
// (the shape of g6t8182's Unk_SeqStepVec3, for code outside DllSequence). The name is a guess.
// The variants differ only in where the compiler sees a named value: they give different float registers.
struct Vec3Op : public Vec3 {
    Vec3Op() {}
    Vec3Op(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Vec3Op(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3Op(const Vec3Op &o) { x = o.x; y = o.y; z = o.z; }
    Vec3Op operator-(const Vec3 &o) const { return Vec3Op(x - o.x, y - o.y, z - o.z); }
    Vec3Op operator+(const Vec3 &o) const { return Vec3Op(x + o.x, y + o.y, z + o.z); }
    Vec3Op operator*(f32 s) const { return Vec3Op(x * s, y * s, z * s); }
    Vec3Op operator/(f32 s) const { return *this * (1.0f / s); }
};

// The same, the reciprocal in a local.
struct Vec3OpK : public Vec3 {
    Vec3OpK() {}
    Vec3OpK(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Vec3OpK(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3OpK(const Vec3OpK &o) { x = o.x; y = o.y; z = o.z; }
    Vec3OpK operator-(const Vec3 &o) const { return Vec3OpK(x - o.x, y - o.y, z - o.z); }
    Vec3OpK operator+(const Vec3 &o) const { return Vec3OpK(x + o.x, y + o.y, z + o.z); }
    Vec3OpK operator*(f32 s) const { return Vec3OpK(x * s, y * s, z * s); }
    Vec3OpK operator/(f32 s) const { f32 k = 1.0f / s; return *this * k; }
};

// The same, the results built in a local by assignment.
struct Vec3OpA : public Vec3 {
    Vec3OpA() {}
    Vec3OpA(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Vec3OpA(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3OpA(const Vec3OpA &o) { x = o.x; y = o.y; z = o.z; }
    Vec3OpA operator-(const Vec3 &o) const { Vec3OpA r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    Vec3OpA operator+(const Vec3 &o) const { Vec3OpA r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
    Vec3OpA operator*(f32 s) const { Vec3OpA r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
    Vec3OpA operator/(f32 s) const { return *this * (1.0f / s); }
};

// operand ref, + and - loc, / k, * ctor (vecforms.grid_class)
struct Vec3Op_ref_loc_k_ctor : public Vec3 {
    Vec3Op_ref_loc_k_ctor() {}
    Vec3Op_ref_loc_k_ctor(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Vec3Op_ref_loc_k_ctor(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3Op_ref_loc_k_ctor(const Vec3Op_ref_loc_k_ctor &o) { x = o.x; y = o.y; z = o.z; }
    Vec3Op_ref_loc_k_ctor operator-(const Vec3 &o) const { Vec3Op_ref_loc_k_ctor r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    Vec3Op_ref_loc_k_ctor operator+(const Vec3 &o) const { Vec3Op_ref_loc_k_ctor r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
    Vec3Op_ref_loc_k_ctor operator*(f32 s) const { return Vec3Op_ref_loc_k_ctor(x * s, y * s, z * s); }
    Vec3Op_ref_loc_k_ctor operator/(f32 s) const { f32 k = 1.0f / s; return *this * k; }
};

// operand val, + and - loc, / k, * ctor (vecforms.grid_class)
struct Vec3Op_val_loc_k_ctor : public Vec3 {
    Vec3Op_val_loc_k_ctor() {}
    Vec3Op_val_loc_k_ctor(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    Vec3Op_val_loc_k_ctor(const Vec3 &o) { x = o.x; y = o.y; z = o.z; }
    Vec3Op_val_loc_k_ctor(const Vec3Op_val_loc_k_ctor &o) { x = o.x; y = o.y; z = o.z; }
    Vec3Op_val_loc_k_ctor operator-(Vec3 o) const { Vec3Op_val_loc_k_ctor r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    Vec3Op_val_loc_k_ctor operator+(Vec3 o) const { Vec3Op_val_loc_k_ctor r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
    Vec3Op_val_loc_k_ctor operator*(f32 s) const { return Vec3Op_val_loc_k_ctor(x * s, y * s, z * s); }
    Vec3Op_val_loc_k_ctor operator/(f32 s) const { f32 k = 1.0f / s; return *this * k; }
};

#endif
