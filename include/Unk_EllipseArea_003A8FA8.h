#ifndef UNK_ELLIPSEAREA_003A8FA8_H
#define UNK_ELLIPSEAREA_003A8FA8_H
#include "types.h"
#include "Vec2f.h"

// An ellipse around the origin that a point is kept in (code.bin 0x003A8FA8): a point is outside when the
// sum of its distances to the two foci is larger than m_distanceSum. Names from the arithmetic.
struct Unk_EllipseArea_003A8FA8 {
    Vec2f m_focus0;
    Vec2f m_focus1;
    f32 m_radiusX;
    f32 m_radiusY;
    f32 m_radiusXSquare;
    f32 m_radiusYSquare;
    f32 m_distanceSum;

    bool Clamp(Vec2f *point, Vec2f *over) const;
};

#endif
