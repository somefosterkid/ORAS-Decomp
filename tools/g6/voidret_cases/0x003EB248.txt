//! 0x003EB248 sub_main_003EB248
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later

struct Vec2Pod {
    f32 x;
    f32 y;
};

struct Data672DA0 {
    s32 id;
    Vec2Pod v;
};

struct Obj3EB248 {
    f32 m_00;
    s32 m_04;
    u8 m_08;
    f32 m_0C;
    s32 m_10;
    Vec2Pod m_14;
};

extern s32 data_00581C14[3];
extern Data672DA0 data_00672DA0;

extern "C" Obj3EB248 * sub_main_003EB248(Obj3EB248 *arg0) {
    arg0->m_08 = 0;
    arg0->m_0C = 0.00068f;
    arg0->m_10 = data_00672DA0.id;
    f32 x = data_00672DA0.v.x;
    f32 y = data_00672DA0.v.y;
    arg0->m_14.x = x;
    arg0->m_14.y = y;
    {
        s32 w0 = (s32) (1.0f);
        s32 w1 = (s32) (data_00581C14[2]);
        arg0->m_00 = w0;
        arg0->m_04 = w1;
    }
    return arg0;
}
