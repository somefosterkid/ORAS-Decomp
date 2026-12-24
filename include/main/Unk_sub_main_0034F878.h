#ifndef INCLUDE_UNK_SUB_MAIN_0034F878_H
#define INCLUDE_UNK_SUB_MAIN_0034F878_H
#include "types.h"

struct Unk_sub_main_0034F878_Vec2 {
    f32 x;
    f32 y;
    Unk_sub_main_0034F878_Vec2() {}
    Unk_sub_main_0034F878_Vec2(const Unk_sub_main_0034F878_Vec2 &o) : x(o.x), y(o.y) {}
    Unk_sub_main_0034F878_Vec2 &operator=(const Unk_sub_main_0034F878_Vec2 &o) {
        f32 a = o.x;
        f32 b = o.y;
        x = a;
        y = b;
        return *this;
    }
};

struct Unk_sub_main_0034F878_Size {
    u16 w;
    u16 h;
    Unk_sub_main_0034F878_Size() : w(0), h(0) {}
};

struct Unk_sub_main_0034F878_Flags {
    u32 m_0 : 8;
    u32 m_8 : 4;
    u32 m_12 : 20;
};

struct Unk_sub_main_0034F878_Info {
    Unk_sub_main_0034F878_Vec2 m_0;
    Unk_sub_main_0034F878_Size m_8;
    Unk_sub_main_0034F878_Size m_c;
    Unk_sub_main_0034F878_Flags m_10;
};

struct Unk_sub_main_0034F878_Entry {
    Unk_sub_main_0034F878_Info m_0;
    u32 m_14[3];
};

struct Unk_sub_main_0034F878_Record {
    u8 pad_0[0x30];
    u32 m_30_0 : 2;
    u32 m_30_2 : 30;
    Unk_sub_main_0034F878_Entry *m_34;
};

class Unk_sub_main_0034F878_Source {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual u32 v_24();
    virtual Unk_sub_main_0034F878_Record *v_28(u32 index);
};

struct Unk_sub_main_0034F878_Patch {
    Unk_sub_main_0034F878_Vec2 m_0;
    Unk_sub_main_0034F878_Size m_8;
    Unk_sub_main_0034F878_Size m_c;
    u8 m_10;
    Unk_sub_main_0034F878_Patch(const Unk_sub_main_0034F878_Info &info) {
        m_0 = info.m_0;
        m_8 = info.m_8;
        m_c = info.m_c;
        m_10 = info.m_10.m_8;
    }
};

struct Unk_sub_main_0034F878_Target {
    u8 pad_0[0x10];
    Unk_sub_main_0034F878_Size m_10;
    u8 pad_14[4];
    u8 m_18;
    u8 pad_19[0x17];
    u32 m_30;
};

struct Unk_sub_main_0034F878_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_sub_main_0034F878_Obj {
    u8 pad_0[4];
    void *m_4;
    Unk_sub_main_0034F878_Target *m_8;
    u16 *m_c;
    u16 *m_10;
};

#endif
