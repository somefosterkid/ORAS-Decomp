//@flags: fpreg
//! 0x004B9878 sub_main_004B9878
#include "types.h"
#include "nw/gfx_ResProjectionRect_g6t1014.h"
static __forceinline f32 Value1(f32 x_1, f32 width_1, f32 num1) { f32 r = x_1 + width_1 * num1; return r; }
static __forceinline f32 Value2(f32 y_1, f32 height_1, f32 num2) { f32 r = y_1 + ( ( f32 ) ( height_1 ) ) * num2; return r; }
//! 0x004B9878 sub_main_004B9878
extern "C" void sub_main_004B9878(nw::gfx::ProjectionRectOwner *self, f32 *left, f32 *right, f32 *bottom, f32 *top,
                                  f32 *nearOut, f32 *farOut)
{
    nw::gfx::ProjectionRectOwner *self_c = self;
    nw::gfx::ResProjectionRectData *res = self_c->m_Source->GetProjectionRes();
    if (res != 0 && (res->m_TypeInfo & 0x40000000) == 0) {
        res = 0;
    }
    nw::gfx::ResProjectionRectData * res_in = res;
    const nw::gfx::ProjectionRect &rect = res_in->m_Rect;
    f32 width = rect.m_AspectRatio * ((f32) (rect.m_Height));
    {
        Vec2f center = rect.m_Center;
        f32 a_99 = width;
        f32 r = Value1(center.x, a_99, 0.5f);
        {
            f32 t_c;
            f32 l;
            f32 b;
            f32 t;
            t = Value2(center.y, rect.m_Height, 0.5f);
            t_c = t;
            b = center.y - ((f32) (rect.m_Height)) * 0.5f;
            l = center.x - width * 0.5f;
            if (left != 0) {
                *left = ((f32) (center.x - width * 0.5f));
            }
            if (right != 0) {
                f32 r_t65 = r;
                *right = r_t65;
            }
            if (bottom != 0) {
                *bottom = b;
            }
            if (top != 0) {
                *top = t_c;
            }
        }
    }
    if (nearOut != 0) {
        *nearOut = res_in->m_Near;
    }
    if (farOut != 0) {
        *farOut = res_in->m_Far;
    }
}
