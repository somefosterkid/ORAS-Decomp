#ifndef DLLUSAREABRIDGE_UNK_DLLUSAREABRIDGE_13E0_H
#define DLLUSAREABRIDGE_UNK_DLLUSAREABRIDGE_13E0_H
#include "types.h"
#include "HeapNew.h"

struct Unk_USAreaBridge_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_USAreaBridge_Res {
    u32 m_0[4];
};

struct Unk_USAreaBridge_ResPair {
    u32 m_size;
    u32 m_count;
    Unk_USAreaBridge_Res m_res[2];
};

struct Unk_USAreaBridge_Model {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(s32 index, f32 value);
    virtual void vf52();
    virtual void vf53(s32 index, f32 value);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual f32 vf58(s32 index);
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(s32 a, s32 b);
    virtual void vf65();
    virtual void vf66(void *arc, Unk_USAreaBridge_Res *res, s32 a, s32 b, s32 c, s32 d);
};

struct Unk_USAreaBridge_Item {
    Unk_USAreaBridge_Model *m_0;
    s32 m_4;
    s32 m_8;
    Unk_USAreaBridge_Vec3 m_c;
    u8 m_18;
};

struct Unk_USAreaBridge_Set {
    Unk_USAreaBridge_Item *m_0;
    Unk_USAreaBridge_Model *m_4;
    Unk_USAreaBridge_Res *m_8;
    u32 m_c;
};

struct Unk_USAreaBridge_Arc {
    void *m_0;
    Unk_main_Heap *m_4;
    u8 m_8[0x1c];
    void *m_24;
    u32 m_28;
    void *m_2c;
};

struct Unk_USAreaBridge_Node;

struct Unk_USAreaBridge_Field {
    u8 m_0[0x34];
    Unk_USAreaBridge_Node *m_34;
};

struct Unk_USAreaBridge_Self {
    void *m_0;
    Unk_USAreaBridge_Arc *m_4;
    void *m_8;
    u8 m_c[0xc];
    u8 m_18;
    u8 m_19[7];
    Unk_USAreaBridge_Res *m_20;
    Unk_USAreaBridge_Set *m_24;
};

struct Unk_USAreaBridge_Rec {
    s16 m_0;
    s16 m_2;
    u16 m_4;
    s16 m_6;
    s16 m_8;
    u16 m_a;
    u16 m_c;
};

struct Unk_USAreaBridge_RecTable {
    const Unk_USAreaBridge_Rec *m_0;
    u32 m_4;
    Unk_USAreaBridge_RecTable(const Unk_USAreaBridge_Rec *recs, u32 count) : m_0(recs), m_4(count) {}
};

struct Unk_USAreaBridge_Layout {
    s32 m_x[4];
    s32 m_z[2];
    s32 m_10[2];
};

struct Unk_USAreaBridge_Data {
    u32 m_0[2];
    u8 m_8[0x90];
    Unk_USAreaBridge_Layout m_98;
};

#endif
