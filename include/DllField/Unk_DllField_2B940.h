#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_2B940_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_2B940_H
#include "types.h"
#include "MathTypes.h"

// An axis-aligned box: its two corners.
struct Unk_DllField_2B940_Box {
    Vec3 min;
    Vec3 max;

    Unk_DllField_2B940_Box() {}
    Unk_DllField_2B940_Box(const Vec3 &min_, const Vec3 &max_) : min(min_), max(max_) {}
    void Set(const Vec3 &min_, const Vec3 &max_) { min = min_; max = max_; }
};

struct Unk_DllField_2B940_Src {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    s16 m_6[5];
};

class Unk_DllField_2B940_Obj;

// A group of map model parts that fades with the distance: set up by 0x0002B940, stepped by 0x0002BCA8.
struct Unk_DllField_2B940 {
    u8 m_active : 1;
    u8 m_bit1 : 1;
    u8 m_shown : 1;
    u8 m_bit3 : 1;
    u8 m_hit : 1;
    u8 m_far : 1;
    u8 m_level;      // +0x01, 0 (hidden) .. 8 (opaque)
    u8 m_partCount;  // +0x02
    s16 m_parts[5];  // +0x04, the model's parts
    u8 m_found[5];   // +0x0e, the part has its material
    Unk_DllField_2B940_Box m_box;  // +0x14
    Vec3 m_center;   // +0x2c
    f32 m_radius;    // +0x38
};

// The model that holds the parts.
class Unk_DllField_2B940_Obj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(s32 material, s32 which, const Vec4 *color);
    virtual void vf54(s32 material, s32 which, Vec4 *color);
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98(s32 part, s32 shown);
    virtual s32 vf9C(s32 id);
};
#endif
