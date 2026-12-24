#ifndef INCLUDE_MAIN_UNK_MAIN_0043B040_LOCALS_H
#define INCLUDE_MAIN_UNK_MAIN_0043B040_LOCALS_H
#include "types.h"
struct Unk_main_0043B040_Text {
    u32 m_0[0x5A];
};
struct Unk_main_0043B040_Arc {
    u32 m_0[0x1E];
};
struct Unk_main_0043B040_Str {
    u32 m_0;
    void *m_4;
    u16 m_8;
    u16 m_a;
    u32 m_c;
    void *GetData() const;
    u16 GetLength() const;
};
struct Unk_main_0043B040_Rect {
    u32 m_0[3];
};
struct Unk_main_0043B040_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};
struct Unk_main_0043B040_Obj {
    virtual ~Unk_main_0043B040_Obj();
};
struct Unk_main_0043B040_Data {
    u8 m_0[0x129A0];
    u8 m_129a0;
};
struct Unk_main_0043B040_Root {
    u8 m_0[0x1C];
    Unk_main_0043B040_Data **m_1c;
};
#endif
