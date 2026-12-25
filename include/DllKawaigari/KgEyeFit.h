#ifndef DLLKAWAIGARI_KGEYEFIT_H
#define DLLKAWAIGARI_KGEYEFIT_H

#include "types.h"

struct KgPoint16 {
    s16 x;
    s16 y;
    KgPoint16() {}
    KgPoint16(s32 px, s32 py) : x(px), y(py) {}
};

struct KgPoint {
    s32 x;
    s32 y;
};

// 8-bit picture; the size is unsigned (0000D0E8 multiplies the row by an ldrh of the width)
struct KgImage {
    u16 m_width;
    u16 m_height;
    u8 *m_data;
    KgImage() {}
    KgImage(s32 width, s32 height, u8 *data) : m_width(width), m_height(height), m_data(data) {}
};

// 3 x 3 fixed point matrix, written by the warp function
struct KgMtx33 {
    s32 m[3][3];
};

// a matrix under construction and the point it anchors to (00012EE4 keeps the pair on the stack)
struct KgWarpTarget {
    KgMtx33 *m_mtx;
    KgPoint16 m_point;
    KgWarpTarget(KgMtx33 *mtx, const KgPoint16 &point) : m_mtx(mtx), m_point(point) {}
};

// face landmarks, image coordinates
struct KgLandmarks {
    KgPoint16 m_points[76];
};

#endif
