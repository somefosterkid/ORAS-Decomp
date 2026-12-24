#ifndef UNK_DLLUSAREABRIDGE_00001A40_H
#define UNK_DLLUSAREABRIDGE_00001A40_H
#include "types.h"
#include "Vec3.h"
struct Unk_DllUSAreaBridge_00001A40_Item {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c[4];
};
struct Unk_DllUSAreaBridge_00001A40_Entry {
    Unk_DllUSAreaBridge_00001A40_Item *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};
struct Unk_DllUSAreaBridge_00001A40_Field {
    u8 unk_0[0xC];
    void *m_c;
};
struct Unk_DllUSAreaBridge_00001A40_Vec2 {
    f32 x;
    f32 y;
};
class Unk_DllUSAreaBridge_00001A40 {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20(s32 a);
    void *m_4;
    u32 m_8;
    Vec3 m_c;
    u8 m_18;
    s32 m_1c;
    u32 m_20;
    Unk_DllUSAreaBridge_00001A40_Entry *m_24;
};
#endif
