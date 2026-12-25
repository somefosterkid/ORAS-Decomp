#ifndef UNK_MAIN_SUB_0038E194_H
#define UNK_MAIN_SUB_0038E194_H

#include "types.h"
#include "Unk_Registry.h"
#include "HeapNew.h"
#include "../Unk_main_vtable_005DE1FC.h"

// Names are guesses; only the offsets and slots are the game's.

struct Unk_main_0038E194_Arg2;

// how a model node is set up (the last argument of its slot 11)
struct Unk_main_0038E194_Info {
    bool m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;

    Unk_main_0038E194_Info() {
        m_0 = false;
        m_4 = 0;
        m_8 = 0;
        m_c = 4;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_28 = 1;
        m_20 = 0;
        m_24 = 0;
        m_1c = 3;
    }
};

// how a camera node is set up
struct Unk_main_0038E194_CameraInfo {
    u32 m_0;
    u32 m_4;
    u32 m_8;

    Unk_main_0038E194_CameraInfo() {
        m_4 = 0;
        m_8 = 0;
        m_0 = 1;
    }
};

struct Unk_main_0038E194_LightInfo;

struct Unk_main_0038E194_Counts {
    u8 m_pad0[0x1c];
    s32 m_1c;
    u8 m_pad20[0x24];
    s32 m_44;
    u8 m_pad48[0x4];
    s32 m_4c;
    u8 m_pad50[0x4];
    s32 m_54;
    u8 m_pad58[0x4];
    s32 m_5c;
};

struct Unk_main_0038E194_Data {
    Unk_main_0038E194_Counts *m_counts;
};

struct Unk_main_0038E194_Source {
    u8 m_pad0[0x20];
    Unk_main_0038E194_Data *m_20;

    s32 Num1C() const { return m_20 ? m_20->m_counts->m_1c : 0; }
    s32 Num44() const { return m_20 ? m_20->m_counts->m_44 : 0; }
    s32 Num4C() const { return m_20 ? m_20->m_counts->m_4c : 0; }
    s32 Num54() const { return m_20 ? m_20->m_counts->m_54 : 0; }
    s32 Num5C() const { return m_20 ? m_20->m_counts->m_5c : 0; }
};

struct Unk_main_0038E194_Context {
    u32 m_0;
    Unk_main_Heap *m_heap;
};

// what a node remembers of the scene that made it (the fields the registry entries begin with too)
class Unk_main_0038E194_Node : public Unk_main_vtable_005DE1FC {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        u32 n = size;
        int align = heap->vf7();
        return sub_0012BB30(heap, n, align, 1);
    }
    static void operator delete(void *, Unk_main_Heap *) {}
    static void operator delete(void *p) { ::operator delete(p); }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void SetOwner(u32 owner, f32 value, s32 flag) {
        u32 o = owner;
        const s32 &f = flag;
        m_14 = f;
        m_18 = o;
        m_10 = value;
    }
    u8 m_pad4[0xc];
    f32 m_10;
    u8 m_14;
    u32 m_18;
    u8 m_pad1c[0x64];
};

// the model node (vtable 0x005DDE98, constructor 0x00389468)
class Unk_main_0038E194_NodeA : public Unk_main_0038E194_Node {
public:
    Unk_main_0038E194_NodeA();
    virtual void Setup(Unk_main_0038E194_Context *context, Unk_main_0038E194_Arg2 *arg2,
                       Unk_main_0038E194_Source *source, s32 index, Unk_main_0038E194_Info *info);
    u8 m_pad80[0x30];
};

// the camera node (gfl::grp::g3d::Camera, vtable 0x005DDF5C)
class Unk_main_0038E194_NodeB : public Unk_main_0038E194_Node {
public:
    Unk_main_0038E194_NodeB() {
        m_80 = 0;
        m_84 = 0;
        m_88 = 0;
        m_8c = 0;
        sub_0037A504(data_0062F82C->m_list18, this);
    }
    virtual void Setup(Unk_main_0038E194_Context *context, Unk_main_0038E194_Arg2 *arg2,
                       Unk_main_0038E194_Source *source, s32 index, Unk_main_0038E194_CameraInfo *info);
    u32 m_80;
    u32 m_84;
    u32 m_88;
    u32 m_8c;
};

// the light node (vtable 0x005DDDFC)
class Unk_main_0038E194_NodeC : public Unk_main_0038E194_Node {
public:
    Unk_main_0038E194_NodeC() {
        m_80 = 0;
        m_81 = 0;
        m_88 = 0;
        m_8c = 0;
        m_90 = 0;
        sub_0037A504(data_0062F82C->m_list20, this);
    }
    virtual void Setup(Unk_main_0038E194_Context *context, Unk_main_0038E194_Arg2 *arg2,
                       Unk_main_0038E194_Source *source, s32 index, Unk_main_0038E194_LightInfo *info);
    u8 m_80;
    u8 m_81;
    u32 m_84;
    u32 m_88;
    u32 m_8c;
    u32 m_90;
};

// the fog node (gfl::grp::g3d::Fog, vtable 0x005DDDB8)
class Unk_main_0038E194_NodeD : public Unk_main_0038E194_Node {
public:
    Unk_main_0038E194_NodeD() {
        m_80 = 0;
        m_84 = 100000000.0f;
        m_88 = 100000000.0f;
        m_8c = 0;
        m_90 = 0;
        m_94 = 0;
        m_98 = 0;
        m_9c = 0;
        m_a0 = 1.0f;
        sub_0037A504(data_0062F82C->m_list14, this);
    }
    virtual void Setup(Unk_main_0038E194_Context *context, Unk_main_0038E194_Arg2 *arg2,
                       Unk_main_0038E194_Source *source, s32 index);
    u32 m_80;
    f32 m_84;
    f32 m_88;
    u8 m_8c;
    u32 m_90;
    u32 m_94;
    u32 m_98;
    u32 m_9c;
    f32 m_a0;
};

class Unk_main_0038E194_SmallBase {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        u32 n = size;
        int align = heap->vf7();
        return sub_0012BB30(heap, n, align, 1);
    }
    static void operator delete(void *, Unk_main_Heap *) {}
    static void operator delete(void *p) { ::operator delete(p); }
    Unk_main_0038E194_SmallBase() {
        m_4 = -1;
        m_8 = -1;
        m_c = -1;
        m_10.m_index = -1;
        m_14 = 1;
        m_18 = -1;
        m_1c = 0;
    }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Setup(Unk_main_0038E194_Context *context, Unk_main_0038E194_Arg2 *arg2,
                       Unk_main_0038E194_Source *source, s32 index);
    void SetOwner(u32 owner, f32 value, s32 flag) {
        u32 o = owner;
        const s32 &f = flag;
        m_14 = f;
        m_18 = o;
        m_10.m_value = value;
    }
    s32 m_4;
    s32 m_8;
    s32 m_c;
    union {
        s32 m_index;
        f32 m_value;
    } m_10;
    u8 m_14;
    s32 m_18;
    u8 m_1c;
};

// the environment node (vtable 0x005DDCC8)
class Unk_main_0038E194_NodeE : public Unk_main_0038E194_SmallBase {
public:
    Unk_main_0038E194_NodeE() {
        m_20 = 0;
        sub_0037A504(data_0062F82C->m_list0, this);
    }
    virtual void vf0();
    void *m_20;
};

struct Unk_main_0038E194_Table {
    u16 m_max0;
    u16 m_num0;
    u16 m_max1;
    u16 m_num1;
    u8 m_max2;
    u8 m_num2;
    u8 m_max3;
    u8 m_num3;
    u8 m_max4;
    u8 m_num4;
    Unk_main_0038E194_NodeA **m_list0;
    Unk_main_0038E194_NodeC **m_list1;
    Unk_main_0038E194_NodeB **m_list2;
    Unk_main_0038E194_NodeD **m_list3;
    Unk_main_0038E194_NodeE **m_list4;
};

struct Unk_main_0038E194_Owner {
    void sub_00391AAC(void *node, void *parent);
    void AddNode(void *node, void *parent) {
        void *p = parent;
        sub_00391AAC(node, p);
    }
    u32 m_0;
    u32 m_4;
    u8 m_pad8[0x30];
    Unk_main_0038E194_Table *m_38;
};

#endif
