#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00489524_OBJ_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00489524_OBJ_H
#include "types.h"
#include "main/Unk_EdgeDraw.h"
// Classes read by 0x00489524. The names are unknown; offsets and vtable slot 0x54 only.
struct Unk_Color_00489524 {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    void Set(f32 r_, f32 g_, f32 b_, f32 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};
struct Unk_Param_00489524 {
    u8 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
};
struct Unk_Obj_00489524 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21(s32 index, s32 kind, Unk_Color_00489524 *color);
    u8 m_4[0x160];
    s32 m_164;
};
extern "C" void sub_main_00374F48(Unk_UserDataView *view);
extern "C" void sub_00126174(Unk_UserDataView *view);
struct Unk_ScopedView_00489524 : Unk_UserDataView {
    Unk_ScopedView_00489524() { sub_main_00374F48(this); }
    ~Unk_ScopedView_00489524() { sub_00126174(this); }
};
#endif
