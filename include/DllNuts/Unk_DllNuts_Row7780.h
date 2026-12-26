#ifndef DLLNUTS_UNK_DLLNUTS_ROW7780_H
#define DLLNUTS_UNK_DLLNUTS_ROW7780_H

#include <stddef.h>
#include "types.h"
#include "Unk_main_LytUtil.h"

struct Unk_main_LytHolder;
class Unk_main_vtable_005DE400;
class Unk_main_vtable_005DE89C;

struct Unk_DllNuts_Row7780_Heap;
struct Unk_DllNuts_Row7780_ObjBC;
struct Unk_DllNuts_Row7780_ObjA8;
struct Unk_DllNuts_Row7780_Obj3C;

struct Unk_DllNuts_Row7780_Info {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u16 m_c;
};

struct Unk_DllNuts_Row7780_Work {
    Unk_DllNuts_Row7780_Heap *m_0;
    u32 m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    u8 unk_14[0x30];
    Unk_main_vtable_005DE400 *m_44;
    Unk_main_vtable_005DE89C *m_48;
    Unk_DllNuts_Row7780_Info *m_4c;
    u32 m_50;
};

struct Unk_DllNuts_Row7780_Rec {
    u32 m_0;
    void (*m_4)(void);
    s32 m_8;
};

struct Unk_DllNuts_Row7780_Sub1228 {
    u32 unk_0;
};

struct Unk_DllNuts_Row7780_Pane {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllNuts_Row7780_Big {
    u8 unk_0[0x1228];
    Unk_DllNuts_Row7780_Sub1228 m_1228;
};

struct Unk_DllNuts_Row7780_Ctx {
    Unk_DllNuts_Row7780_Big *m_0;
    u8 unk_4[0x10];
    void *m_14;
};

class Unk_DllNuts_Row7780_Member : public app::util::LytUtil {
public:
    Unk_DllNuts_Row7780_Member();
};

struct Unk_DllNuts_Row7780_Part2C { u8 unk_0[0x2C]; };
struct Unk_DllNuts_Row7780_Part24A { u8 unk_0[0x24]; };
struct Unk_DllNuts_Row7780_Part1C {
    const void *m_vtable;
    Unk_DllNuts_Row7780_Member m_4;
    Unk_main_LytHolder *m_c;
    u32 m_10;
    Unk_DllNuts_Row7780_Work *m_14;
    u32 m_18;
};
struct Unk_DllNuts_Row7780_Part34 { u8 unk_0[0x34]; };
struct Unk_DllNuts_Row7780_Part194 { u8 unk_0[0x194]; };
struct Unk_DllNuts_Row7780_Part24B { u8 unk_0[0x24]; };
struct Unk_DllNuts_Row7780_Part230 { u8 unk_0[0x230]; };
struct Unk_DllNuts_Row7780_Part68 { u8 unk_0[0x68]; };
struct Unk_DllNuts_Row7780_Part54 { u8 unk_0[0x54]; };
struct Unk_DllNuts_Row7780_Part24C { u8 unk_0[0x24]; };

struct Unk_DllNuts_Row7780_Row {
    u8 unk_0[0xC];
    u32 m_c;
    u8 unk_10[0xC];
    u32 m_1c;
    u8 unk_20[0xC];
};

struct Unk_DllNuts_Row7780_TableEntry {
    Unk_DllNuts_Row7780_Row m_rows[90];
};

class Unk_DllNuts_Row7780_Elem14 {
public:
    Unk_DllNuts_Row7780_Elem14();
    u8 unk_0[0x11];
    u8 m_11;
    u8 unk_12[2];
};

class Unk_DllNuts_Row7780_Elem2C {
public:
    Unk_DllNuts_Row7780_Elem2C();
    u8 unk_0[0x2C];
};


extern "C" {
extern const Unk_DllNuts_Row7780_TableEntry data_DllNuts_00009048[];
extern const u32 data_DllNuts_0000CE28[];
extern const u32 data_DllNuts_0000CFFC[];
extern const u8 data_DllNuts_0000D48C[];
extern const u32 data_DllNuts_0000D498[][10];
extern const Unk_DllNuts_Row7780_Pane data_DllNuts_0000E1F4[];
extern u8 data_DllNuts_0000E6C4[];
extern u8 data_DllNuts_0000E6D4[];
void *sub_DllNuts_00000258(u32 size, Unk_DllNuts_Row7780_Heap *heap);
void sub_DllNuts_00004010(Unk_DllNuts_Row7780_ObjBC *self);
void sub_DllNuts_00002C6C(Unk_DllNuts_Row7780_ObjA8 *self);
void sub_DllNuts_00000198(Unk_DllNuts_Row7780_Member *self, Unk_DllNuts_Row7780_Heap *heap);
void sub_DllNuts_00003944(Unk_DllNuts_Row7780_Obj3C *self);
void sub_DllNuts_000040BC(Unk_DllNuts_Row7780_Obj3C *self);
void *sub_DllNuts_000006D0(void *p);
Unk_DllNuts_Row7780_Part68 *sub_DllNuts_000006D8(void *mem);
void sub_DllNuts_000006E0(Unk_DllNuts_Row7780_Part68 *self, void *a, void *b, void *c, s32 d);
Unk_DllNuts_Row7780_Part54 *sub_DllNuts_000006E8(void *mem);
}

inline void *operator new(size_t size, Unk_DllNuts_Row7780_Heap *heap) throw()
{
    return sub_DllNuts_00000258(size, heap);
}

struct Unk_DllNuts_Row7780_ObjBC {
    Unk_DllNuts_Row7780_Work *m_0;
    u32 m_4;
    u8 unk_8[0x54];
    Unk_DllNuts_Row7780_Elem14 m_5c[3];
    u32 m_98;
    u32 m_9c;
    u32 m_a0;
    s32 m_a4;
    s32 m_a8;
    u32 m_ac;
    u32 m_b0;
    f32 m_b4;
    u32 unk_b8;

    Unk_DllNuts_Row7780_ObjBC(Unk_DllNuts_Row7780_Work *work)
        : m_0(work), m_4(work->m_4c->m_0)
    {
        m_98 = 0;
        m_9c = 0;
        m_a0 = 0;
        m_a4 = -1;
        m_a8 = -1;
        m_ac = 0;
        m_b0 = 0;
        m_b4 = 1.0f;
        m_ac = data_DllNuts_00009048[m_4].m_rows[0].m_c;
        m_b0 = data_DllNuts_00009048[m_4].m_rows[0].m_1c;
        sub_DllNuts_00004010(this);
    }
};

struct Unk_DllNuts_Row7780_ObjA8 {
    const void *m_vtable;
    Unk_DllNuts_Row7780_Work *m_4;
    Unk_DllNuts_Row7780_Part68 *m_8;
    Unk_DllNuts_Row7780_Elem2C m_c[3];
    void *m_90;
    Unk_DllNuts_Row7780_Part54 *m_94;
    u32 unk_98;
    u8 m_9c;
    u8 m_9d;
    u8 m_9e;
    u8 m_9f;
    f32 m_a0;
    Unk_DllNuts_Row7780_Elem14 *m_a4;

    Unk_DllNuts_Row7780_ObjA8(Unk_DllNuts_Row7780_Work *work, void *p, f32 f, Unk_DllNuts_Row7780_Elem14 *elems)
        : m_vtable(data_DllNuts_0000E6C4), m_4(work), m_8(0)
    {
        m_90 = p;
        m_94 = 0;
        m_9c = 0;
        m_9d = 1;
        m_9e = 5;
        m_9f = 1;
        m_a0 = f;
        m_a4 = elems;

        Unk_DllNuts_Row7780_Work *w = m_4;
        Unk_DllNuts_Row7780_Heap *heap = w->m_0;
        void *a = w->m_8;
        void *b = w->m_c;
        void *c = sub_DllNuts_000006D0(w->m_10);
        void *mem = sub_DllNuts_00000258(sizeof(Unk_DllNuts_Row7780_Part68), heap);
        Unk_DllNuts_Row7780_Part68 *part = (Unk_DllNuts_Row7780_Part68 *)mem;
        if (mem != 0) {
            part = sub_DllNuts_000006D8(mem);
        }
        m_8 = part;
        sub_DllNuts_000006E0(part, a, b, c, 0);

        void *mem2 = sub_DllNuts_00000258(sizeof(Unk_DllNuts_Row7780_Part54), m_4->m_0);
        Unk_DllNuts_Row7780_Part54 *part2 = (Unk_DllNuts_Row7780_Part54 *)mem2;
        if (mem2 != 0) {
            part2 = sub_DllNuts_000006E8(mem2);
        }
        m_94 = part2;
        sub_DllNuts_00002C6C(this);
    }
};

struct Unk_DllNuts_Row7780_Obj3C {
    const void *m_vtable;
    Unk_DllNuts_Row7780_Member m_4;
    Unk_DllNuts_Row7780_Work *m_c;
    Unk_main_LytHolder *m_10;
    u32 m_14;
    u32 m_18;
    u8 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u8 m_30;
    u8 m_31;
    u8 m_32;
    u32 m_34;
    u8 m_38;
    u8 m_39;
    u8 m_3a;

    Unk_DllNuts_Row7780_Obj3C(Unk_DllNuts_Row7780_Work *work)
    {
        m_vtable = data_DllNuts_0000E6D4;
        m_c = work;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_2c = 0;
        m_30 = 0;
        m_31 = 0;
        m_32 = 8;
        m_34 = 0;
        m_38 = 0;
        m_39 = 0;
        m_3a = 0;
        sub_DllNuts_00000198(&m_4, work->m_0);
        sub_DllNuts_00003944(this);
        sub_DllNuts_000040BC(this);
    }
};

struct Unk_DllNuts_Row7780_Main {
    u8 unk_0[0x20];
    Unk_DllNuts_Row7780_Heap *m_20;
    Unk_DllNuts_Row7780_Heap *m_24;
    void *m_28;
    Unk_DllNuts_Row7780_Ctx *m_2c;
    u8 m_30;
    Unk_DllNuts_Row7780_Rec m_34;
    s16 m_40;
    s8 m_42;
    u32 m_44;
    u8 m_48;
    u8 unk_49[7];
    u8 m_50;
    u8 m_51;
    f32 m_54;
    u32 m_58;
    Unk_DllNuts_Row7780_Part2C *m_5c;
    u32 unk_60;
    Unk_DllNuts_Row7780_Work *m_64;
    Unk_DllNuts_Row7780_Part24A *m_68;
    Unk_DllNuts_Row7780_Part1C *m_6c;
    Unk_DllNuts_Row7780_Part34 *m_70;
    Unk_DllNuts_Row7780_Part194 *m_74;
    Unk_DllNuts_Row7780_Part24B *m_78;
    Unk_DllNuts_Row7780_Part230 *m_7c;
    Unk_DllNuts_Row7780_ObjBC *m_80;
    Unk_DllNuts_Row7780_ObjA8 *m_84;
    Unk_DllNuts_Row7780_Obj3C *m_88;
    Unk_DllNuts_Row7780_Part24C *m_8c;
};

#endif
