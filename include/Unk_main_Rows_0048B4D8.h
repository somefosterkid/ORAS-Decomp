#ifndef UNK_MAIN_ROWS_0048B4D8_H
#define UNK_MAIN_ROWS_0048B4D8_H

#include "types.h"
#include "MathTypes.h"

// The object of one row of 0x0048B4D8; only the two slots it calls are known.
class Unk_main_RowObj_0048B4D8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v20(u32 index, u32 side, const Vec4 *color);   // slot 0x50
    virtual void v21(u32 index, u32 side, const Vec4 *color);   // slot 0x54
};

struct Unk_main_RowEntry_0048B4D8 {
    s32 m_0;
    Unk_main_RowObj_0048B4D8 *m_4;
    s32 m_8[7];
};

struct Unk_main_RowTexture_0048B4D8 {
    s32 m_0;
    s32 m_4;
};

struct Unk_main_Rows_0048B4D8 {
    s32 m_0;
    s32 m_4;
    Unk_main_RowEntry_0048B4D8 m_8[4];
    s32 m_98;
    s32 m_9c;
    Unk_main_RowTexture_0048B4D8 m_a0[8];
    s32 (*m_e0)[4][4];
};

#endif
