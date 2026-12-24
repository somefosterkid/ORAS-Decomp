#ifndef UNK_MAIN_00354B68_H
#define UNK_MAIN_00354B68_H
// The 0x20-byte texture record sub_00354B68 rewrites in a material and the objects it goes through (names are guesses).
#include "types.h"
#include "RemovedCall.h"

struct Unk_main_00354B68_Size {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
};
struct Unk_main_00354B68_Tex {
    u32 m_0;
    u32 m_4;
    Unk_main_00354B68_Size m_8;
    u32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
};
struct Unk_main_00354B68_Mat {
    u8 m_0[0x30];
    u32 m_30;
    Unk_main_00354B68_Tex* m_34;
    u8 m_38[0x4D - 0x38];
    u8 m_4D;

    Unk_main_00354B68_Tex* GetTex(u32 i)
    {
        if (!((m_30 & 3) > i)) sub_removed(0, 0, 0);
        return &m_34[i];
    }
    void SetTex(u32 i, const Unk_main_00354B68_Tex& t) { m_34[i] = t; }
    Unk_main_00354B68_Tex* GetTexs()
    {
        sub_removed(this);
        return m_34;
    }
};
class Unk_main_00354B68_Mats {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual u32 GetCount();
    virtual Unk_main_00354B68_Mat* Get(u32 i);
};
struct Unk_main_00354B68_Src {
    u8 m_0[4];
    u8 m_4;
    u32 m_8;
    u32 m_C;
    Unk_main_00354B68_Size m_10;
    u8 m_18;
};
struct Unk_main_00354B68 {
    u32 m_0;
    Unk_main_00354B68_Src** m_4;
    u32 m_8;
};
#endif
