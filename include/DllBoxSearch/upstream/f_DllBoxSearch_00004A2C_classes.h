#ifndef INCLUDE_DLLBOXSEARCH_UPSTREAM_F_DLLBOXSEARCH_00004A2C_CLASSES_H
#define INCLUDE_DLLBOXSEARCH_UPSTREAM_F_DLLBOXSEARCH_00004A2C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBoxSearch_00004A2C.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_BoxSystem {
    u32 unk_0;
    Unk_Heap* heap;
    u8 unk_8[8];
    void* files;
};

class t_DllBoxSearch_00000448 {
public:
    t_DllBoxSearch_00000448(Unk_BoxSystem* system);
    u8 unk_0[0x40];
};

typedef t_DllBoxSearch_00000448 Unk_Layout;
class t_DllBoxSearch_000004A0 {
public:
    t_DllBoxSearch_000004A0(const void* archive, u32 file, Unk_Heap* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};

class t_DllBoxSearch_000004B8 {
public:
    t_DllBoxSearch_000004B8(u32 screen);
    u8 unk_0[0x18];
};

class Unk_BarView {
public:
    virtual ~Unk_BarView();
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    u8 unk_4[0x70];
};

class Unk_BarTouch {
public:
    virtual void touch0(); virtual void touch1(); virtual void touch2(); virtual void touch3();
    virtual void touch4(); virtual void touch5(); virtual void touch6();
    u8 unk_4[0xC];
};

class t_DllBoxSearch_000004E0 : public Unk_BarView, public Unk_BarTouch {
public:
    t_DllBoxSearch_000004E0(Unk_BoxSystem* system, void* owner, u32 screen, void* pane, const void* rows, u32 count);
    virtual ~t_DllBoxSearch_000004E0();
};

class Unk_BarListener {
public:
    virtual void bar0(); virtual void bar1(); virtual void bar2();
    u32 unk_4L;
};

extern "C" {
extern const u32 data_DllBoxSearch_00006000[];
void f_DllBoxSearch_000004E8(t_DllBoxSearch_000004E0*, Unk_BarListener*);
}
namespace app {
namespace box_search {
class TouchBar : public t_DllBoxSearch_000004E0, public Unk_BarListener {
public:
    TouchBar(Unk_BoxSystem* system, void* owner, u32 screen, void* pane)
        : t_DllBoxSearch_000004E0(system, owner, screen, pane, data_DllBoxSearch_00006000, 1) {
        unk_4L = 0;
        f_DllBoxSearch_000004E8(this, this);
    }
    virtual ~TouchBar();
};

}
}
struct Unk_BoxScreen_f_DllBoxSearch_00004A2C {
    void* owner;
    Unk_Layout* layout;
    u32 unk_8;
    t_DllBoxSearch_000004B8* cursor;
    t_DllBoxSearch_000004A0* text;
    t_DllBoxSearch_000004A0* names;
    app::box_search::TouchBar* bar;
};


#endif
