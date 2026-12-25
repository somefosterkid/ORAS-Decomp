// A projection resource read by code.bin 0x004B9878 / 0x004B992C (g6t1014): a type word whose bit 30 (0x004B9878) or
// bit 31 (0x004B992C) says which projection kind it is, two words handed out unchanged, then aspect ratio, height and
// a centre: the getters turn them into the left/right/bottom/top edges (width = height * aspect).
// The owner keeps the object that hands out the resource at +0x260 (its virtual slot 5). Names are ours.
#ifndef NW_GFX_RESPROJECTIONRECT_G6T1014_H
#define NW_GFX_RESPROJECTIONRECT_G6T1014_H
#include "types.h"
#include "Vec2f.h"
namespace nw { namespace gfx {
// the rectangle part, read through its own address (the game adds 0xc once and loads from there)
struct ProjectionRect {
    f32 m_AspectRatio;
    f32 m_Height;                // +0x04
    Vec2f m_Center;              // +0x08
};
// what every projection resource starts with (0x004C3FB0 writes both clip distances through the same members)
struct ResProjectionUpdaterData {
    enum { TYPE_PERSPECTIVE = 0x20000000, TYPE_FRUSTUM = 0x40000000 };
    u32 m_TypeInfo;
    f32 m_Near;                  // +0x04
    f32 m_Far;                   // +0x08
};
struct ResPerspectiveProjectionData : public ResProjectionUpdaterData {
    f32 m_AspectRatio;           // +0x0c
    f32 m_Fovy;                  // +0x10
};
struct ResProjectionRectData : public ResProjectionUpdaterData {
    ProjectionRect m_Rect;       // +0x0c
};
// the default center the projection builders copy (two words moved together)
struct ProjectionDefaultCenter {
    f32 x;
    f32 y;
};
// the bits of a float: the builders copy these as whole words, not through the VFP
struct ProjectionValue {
    u32 m_Bits;
};
// ResProjectionRectData as the builders make it (0x00305EC8, 0x00309570): plain data, so new T() clears all seven words
struct ProjectionRectDefaultData {
    u32 m_TypeInfo;
    ProjectionValue m_Near;
    ProjectionValue m_Far;
    ProjectionValue m_AspectRatio;
    ProjectionValue m_Height;
    ProjectionDefaultCenter m_Center;
};
// ResPerspectiveProjectionData as the builder makes it (0x0030A784): plain data, cleared by new T()
struct ProjectionPerspectiveDefaultData {
    u32 m_TypeInfo;
    ProjectionValue m_Near;
    ProjectionValue m_Far;
    ProjectionValue m_AspectRatio;
    ProjectionValue m_Fovy;
};
class ProjectionResSource {
public:
    virtual ~ProjectionResSource();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ResProjectionRectData *GetProjectionRes();      // slot 5 (+0x14)
};
struct ProjectionRectOwner {
    u8 m_Pad000[0x260];
    ProjectionResSource *m_Source;  // +0x260
};
} }
#endif
