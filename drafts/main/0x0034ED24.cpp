//@flags: fpreg
//! 0x0034ED24 sub_main_0034ED24
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_0034ED24.h"

extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" void *sub_main_0012BB4C(Unk_main_Heap *heap, u32 size, s32 align);
extern "C" void sub_main_00139DA4(void *p);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" void sub_main_0034EBE4(Unk_0034ED24_Canvas *self, const Unk_0034ED24_Vec2 *pos, s32 color);
extern "C" s8 sub_main_0034F5C4(Unk_0034ED24_Canvas *self, Unk_0034ED24_Line *line, s32 color);

static __forceinline s32 Wrap(s32 i, s32 n)
{
    if (i >= n) {
        i = 0;
    } else if (i < 0) {
        i = n - 1;
    }
    return i;
}

static __forceinline void InitLine(Unk_0034ED24_Line *line, const Unk_0034ED24_Vec2 &a, const Unk_0034ED24_Vec2 &b)
{
    line->m_x0 = (s32)a.x;
    line->m_y0 = (s32)a.y;
    line->m_x1 = (s32)b.x;
    line->m_y1 = (s32)b.y;
    line->m_count = 0;
    line->m_dx = !(line->m_x1 > line->m_x0) ? line->m_x0 - line->m_x1 : line->m_x1 - line->m_x0;
    line->m_dy = line->m_y1 > line->m_y0 ? line->m_y1 - line->m_y0 : line->m_y0 - line->m_y1;
    line->m_stepX = line->m_x1 > line->m_x0 ? 1 : -1;
    line->m_stepY = line->m_y1 > line->m_y0 ? 1 : -1;
    line->m_error = line->m_dx > line->m_dy ? -line->m_dx : -line->m_dy;
}

static __forceinline void DrawLine(Unk_0034ED24_Canvas *self, const Unk_0034ED24_Vec2 &a, const Unk_0034ED24_Vec2 &b, s32 color)
{
    s32 x = (s32)a.x;
    s32 y = (s32)a.y;
    s32 x1 = (s32)b.x;
    s32 dx = x1 > x ? x1 - x : x - x1;
    s32 dy = ((s32)b.y) > y ? ((s32)b.y) - y : y - ((s32)b.y);
    s32 stepX;
    if (x1 > x) {
        stepX = 1;
    } else {
        stepX = -1;
    }
    s32 stepY = ((s32)b.y) > y ? 1 : -1;
    if (dx > dy) {
        s32 back = -dx;
        s32 error = back;
        for (s32 i = 0; i <= dx; i++) {
            Unk_0034ED24_Vec2 pos((f32)x, (f32)y);
            sub_main_0034EBE4(self, &pos, color);
            error += dy * 2;
            x += stepX;
            if (error >= 0) {
                y += stepY;
                error += back * 2;
            }
        }
    } else {
        s32 back = -dy;
        s32 error = back;
        for (s32 i = 0; i <= dy; i++) {
            Unk_0034ED24_Vec2 pos((f32)x, (f32)y);
            sub_main_0034EBE4(self, &pos, color);
            error += dx * 2;
            y += stepY;
            if (error >= 0) {
                x += stepX;
                error += back * 2;
            }
        }
    }
}

extern "C" void sub_main_0034ED24(Unk_0034ED24_Canvas *self, const Unk_0034ED24_Vec2 *points, s32 count, s32 color, s32 outline, s32 copy)
{
    s32 copy_l = copy;
    if (count < 3) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_0034ED24_Size *size = &self->m_image->m_size;
    Unk_0034ED24_Size * h2 = size;
    if (copy_l) {
        sub_main_00300CDC(self->m_buffer, self->m_source, h2->m_width * h2->m_height * 2);
    }
    f32 minY = points[0].y;
    s32 top = 0;
    for (s32 i = 0; i < count; i++) {
        if (points[i].y < minY) {
            minY = points[i].y;
            top = i;
        }
    }
    s32 next = Wrap(top + 1, count);
    s32 prev = Wrap(top - 1, count);
    if (points[next].x == points[prev].x) {
        sub_00126174(0, 0, 0);
    }
    s32 leftStep;
    s32 rightStep;
    if (!(points[next].x <= points[prev].x)) {
        leftStep = -1;
        rightStep = 1;
    } else {
        leftStep = 1;
        rightStep = -1;
    }
    f32 minY_in = minY;
    Unk_0034ED24_Work *work = static_cast<Unk_0034ED24_Work *>( sub_main_0012BB4C(self->m_heap, sizeof(Unk_0034ED24_Work), -self->m_heap->vf7()));
    work->m_spans = static_cast<Unk_0034ED24_Span *>( sub_main_0012BB4C(self->m_heap, count * sizeof(Unk_0034ED24_Span), -self->m_heap->vf7()));
    s32 top_in = top;
    work->m_y = (s32)minY_in;
    {
        s32 left = top_in;
        s32 right = top_in;
        for (s32 i = 0; i < count; i++) {
            s32 nextLeft = Wrap(left + leftStep, count);
            if (points[left].y <= points[nextLeft].y) {
                work->m_spans[i].m_left.m_active = 1;
                {
                    Unk_0034ED24_Line *line = &work->m_spans[i].m_left.m_line;
                    const Unk_0034ED24_Vec2 &a = points[left];
                    const Unk_0034ED24_Vec2 &b = points[nextLeft];
                    line->m_x0 = (s32)a.x;
                    line->m_y0 = (s32)a.y;
                    line->m_x1 = (s32)b.x;
                    line->m_y1 = (s32)b.y;
                    line->m_count = 0;
                    line->m_dx = line->m_x1 > line->m_x0 ? line->m_x1 - line->m_x0 : line->m_x0 - line->m_x1;
                    s32 h1 = line->m_x0;
                    line->m_dy = line->m_y1 > line->m_y0 ? line->m_y1 - line->m_y0 : line->m_y0 - line->m_y1;
                    line->m_stepX = line->m_x1 > h1 ? 1 : -1;
                    line->m_stepY = line->m_y1 > line->m_y0 ? 1 : -1;
                    line->m_error = (u16)(line->m_dx > line->m_dy ? -line->m_dx : -line->m_dy);
                }
                work->m_spans[i].m_startY = work->m_spans[i].m_left.m_line.m_y0;
            } else {
                work->m_spans[i].m_left.m_active = 0;
            }
            left = nextLeft;
            s32 nextRight = Wrap(right + rightStep, count);
            if (points[right].y < points[nextRight].y) {
                work->m_spans[i].m_right.m_active = 1;
                {
                    Unk_0034ED24_Line *line = &work->m_spans[i].m_right.m_line;
                    const Unk_0034ED24_Vec2 &a = points[right];
                    const Unk_0034ED24_Vec2 &b = points[nextRight];
                    line->m_x0 = (s32)a.x;
                    line->m_y0 = (s32)a.y;
                    line->m_x1 = (s32)b.x;
                    line->m_y1 = (s32)b.y;
                    line->m_count = 0;
                    line->m_dx = line->m_x1 > line->m_x0 ? line->m_x1 - line->m_x0 : line->m_x0 - line->m_x1;
                    line->m_dy = line->m_y1 > line->m_y0 ? line->m_y1 - line->m_y0 : line->m_y0 - line->m_y1;
                    line->m_stepX = line->m_x1 > line->m_x0 ? 1 : -1;
                    line->m_stepY = line->m_y1 > line->m_y0 ? 1 : -1;
                    line->m_error = line->m_dx > line->m_dy ? -line->m_dx : -line->m_dy;
                }
                work->m_spans[i].m_startY = work->m_spans[i].m_right.m_line.m_y0;
            } else {
                work->m_spans[i].m_right.m_active = 0;
            }
            right = nextRight;
        }
    }
    bool alive;
    do {
        alive = false;
        for (s32 i = 0; i < count; i++) {
            if (!work->m_spans[i].m_active && work->m_spans[i].m_startY == work->m_y) {
                work->m_spans[i].m_active = 1;
            }
            if (work->m_spans[i].m_active) {
                bool live = false;
                if (work->m_spans[i].m_left.m_active) {
                    work->m_spans[i].m_left.m_drawn = 0;
                    live |= (work->m_spans[i].m_left.m_active = sub_main_0034F5C4(self, &work->m_spans[i].m_left.m_line, color));
                }
                if (work->m_spans[i].m_right.m_active) {
                    work->m_spans[i].m_right.m_drawn = 0;
                    live |= (work->m_spans[i].m_right.m_active = sub_main_0034F5C4(self, &work->m_spans[i].m_right.m_line, color));
                }
                work->m_spans[i].m_active = live;
            }
            alive |= work->m_spans[i].m_active;
        }
        if (outline) {
            for (;;) {
                s32 width = h2->m_width;
                s32 rightIndex = 0;
                s32 leftIndex = 0;
                s32 minRight = h2->m_width;
                s32 minLeft = width;
                for (s32 i = 0; i < count; i++) {
                    if (work->m_spans[i].m_active) {
                        if (work->m_spans[i].m_left.m_active && !work->m_spans[i].m_left.m_drawn && work->m_spans[i].m_left.m_line.m_x0 < minLeft) {
                            minLeft = work->m_spans[i].m_left.m_line.m_x0;
                            leftIndex = i;
                        }
                        if (work->m_spans[i].m_right.m_active && !work->m_spans[i].m_right.m_drawn && work->m_spans[i].m_right.m_line.m_x0 < minRight) {
                            minRight = work->m_spans[i].m_right.m_line.m_x0;
                            rightIndex = i;
                        }
                    }
                }
                if (width == minLeft || minRight == width) {
                    break;
                }
                work->m_spans[leftIndex].m_left.m_drawn = 1;
                s32 h0 = work->m_spans[rightIndex].m_right.m_line.m_y0;
                work->m_spans[rightIndex].m_right.m_drawn = 1;
                DrawLine(self, Unk_0034ED24_Vec2((f32)work->m_spans[leftIndex].m_left.m_line.m_x0, (f32)work->m_spans[leftIndex].m_left.m_line.m_y0), Unk_0034ED24_Vec2((f32)work->m_spans[rightIndex].m_right.m_line.m_x0, (f32)h0), color);
            }
        }
        work->m_y++;
    } while (alive);
    sub_main_00139DA4(work->m_spans);
    sub_main_00139DA4(work);
}
