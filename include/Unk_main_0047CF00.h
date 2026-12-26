#ifndef UNK_MAIN_0047CF00_H
#define UNK_MAIN_0047CF00_H

#include "types.h"
#include "HeapNew.h"

// g6t1186: sound/animation slot container seen from 0x0047CF00 and 0x0047D1BC. Names unknown.
struct Unk_47CF00_Set;

// The heap as this file uses it: slot 13 gives the default for the last parameter (a word compared with 0 as an integer,
// 0x0047CF00 / 0x0047D044; that 0x0047D1BC moves it through s16 is //@flags: fpreg).
class Unk_47CF00_Heap : public Unk_main_Heap {
public:
    //softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
    virtual void *v34();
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
    virtual __softfp void v2C(Unk_47CF00_Set *set, s32 idx, Unk_47CF00_Heap *heap, void *a, void *work, void *b, u32 id);
};

class Unk_47CF00_Item : public Unk_47CF00_ItemBase {
public:
    Unk_47CF00_Item() {}
};

struct Unk_47CF00_Set {
    u32 m_0[2];
    s16 m_8;
    u32 m_C;
    Unk_47CF00_ItemBase **m_10;
};

// the item 0x0047D044 makes (its own vtable, 0x005E1070)
class Unk_47D044_Item : public Unk_47CF00_ItemBase {
public:
    Unk_47D044_Item() {}
};
// one row of the table at 0x00589BE3 (rev2: 0x00589B6B)
struct Unk_47D044_Row {
    u8 m_id;
    u8 m_value;
};
extern "C" const Unk_47D044_Row data_00589BE3[0x4A];
extern "C" u8 data_005F4548[];
extern "C" void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
//softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
extern "C" __softfp s32 sub_main_0047D044(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, void *work);
//softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
extern "C" __softfp s32 sub_main_0047D36C(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, const void *data, void *work);
//softfp-evidence: 0x0047D1BC (vldr s16 from [sp] and vstr to [sp,#4] before the calls)
extern "C" __softfp s32 sub_main_0047CF00(Unk_47CF00_Set *self, Unk_47CF00_Heap *heap, void *a, void *b, u32 id, void *work);

inline void *operator new(size_t, void *p) throw() { return p; }

#endif
