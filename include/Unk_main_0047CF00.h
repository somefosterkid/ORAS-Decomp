#ifndef UNK_MAIN_0047CF00_H
#define UNK_MAIN_0047CF00_H

#include "types.h"

// g6t1186: sound/animation slot container seen from 0x0047CF00 and 0x0047D1BC. Names unknown.
struct Unk_47CF00_Set;

// Source of the default value of the float parameter (slot 13 of its vtable).
class Unk_47CF00_Heap {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    //softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
    virtual __softfp f32 v34();
};

struct Unk_47CF00_Pair {
    s32 m_0;
    s32 m_4;
    void Init() {
        m_0 = 0;
        m_4 = -1;
    }
};

class Unk_47CF00_ItemBase {
public:
    s32 m_4;
    u16 m_8;
    u8 m_A;
    u8 m_B;
    s32 m_C;
    s32 m_10;
    Unk_47CF00_Pair m_14;
    Unk_47CF00_Pair m_1C;
    s32 m_24;
    s32 m_28;
    Unk_47CF00_ItemBase() {
        m_4 = 0;
        m_8 = 0xFFFF;
        m_A = 0;
        m_B = 0;
        m_C = 0;
        m_10 = 0;
        m_14.Init();
        m_1C.Init();
        m_24 = 0;
        m_28 = 0;
    }
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    //softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
    virtual __softfp void v2C(Unk_47CF00_Set *set, s32 idx, Unk_47CF00_Heap *heap, void *a, f32 f, void *b, u32 id);
};

class Unk_47CF00_Item : public Unk_47CF00_ItemBase {
public:
    Unk_47CF00_Item() {}
};

struct Unk_47CF00_Set {
    u32 m_0[2];
    s16 m_8;
    u32 m_C;
    Unk_47CF00_Item **m_10;
};

extern "C" void *sub_main_001235A8(u32 size, Unk_47CF00_Heap *heap);
//softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
extern "C" __softfp s32 sub_main_0047D044(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, f32 f);
//softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
extern "C" __softfp s32 sub_main_0047D36C(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, const void *data, f32 f);
//softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
extern "C" __softfp s32 sub_main_0047CF00(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, f32 f);

inline void *operator new(u32, void *p) throw() { return p; }

#endif
