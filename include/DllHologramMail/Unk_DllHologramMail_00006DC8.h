#ifndef INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_00006DC8_H
#define INCLUDE_DLLHOLOGRAMMAIL_UNK_DLLHOLOGRAMMAIL_00006DC8_H
#include "types.h"

struct Unk_DllHologramMail_00006DC8_Color {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    Unk_DllHologramMail_00006DC8_Color(f32 a, f32 b, f32 c, f32 d) : m_0(a), m_4(b), m_8(c), m_c(d) {}
};

class Unk_DllHologramMail_00006DC8_Obj {
public:
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14();
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void vfn_20();
    virtual void vfn_24();
    virtual void vfn_28();
    virtual void vfn_2c();
    virtual void vfn_30();
    virtual void vfn_34();
    virtual void vfn_38();
    virtual void vfn_3c();
    virtual void vfn_40();
    virtual void vfn_44();
    virtual void vfn_48();
    virtual void vfn_4c();
    virtual void vfn_50(s32 index, s32 pane, const Unk_DllHologramMail_00006DC8_Color &color);
};

struct Unk_DllHologramMail_00006DC8_Arg0 {
    Unk_DllHologramMail_00006DC8_Obj *m_0;
};

#endif
