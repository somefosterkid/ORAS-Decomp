#ifndef UNK_RES0030FCC4_H
#define UNK_RES0030FCC4_H
#include "types.h"
struct Table;
// Names and field meanings are unknown: named by the function that sets the resource up (0x0030FCC4).
struct Unk_Allocator0030FCC4 {
    virtual void v0();
    virtual void v1();
    virtual void *Alloc(u32 size, s32 align);
};
// A self-relative pointer: 0 = null, else the address of this field plus the offset.
struct Unk_SelfOff0030FCC4 {
    s32 m_off;
    __forceinline void *Get() {
        if (m_off)
            return (u8 *)this + m_off;
        return 0;
    }
};
struct Unk_Obj0030FCC4 {
    void *m_0;
    s32 m_4;
    void *m_8[32];
    s32 m_88;
    s32 m_8c;
    u8 m_90[0x200];
    s32 m_290;
    s32 m_294;
    __forceinline Unk_Obj0030FCC4(void *data) : m_0(data), m_4(0), m_88(0), m_8c(0), m_290(0), m_294(0) {
        for (s32 i = 0; i < 32; i++)
            m_8[i] = 0;
    }
};
struct Unk_Res0030FCC4;
struct Unk_ElemData0030FCC4 {
    u32 m_0;
    Unk_Res0030FCC4 *m_4;
    Unk_Res0030FCC4 *m_8;
    s32 m_c;
    s32 m_10;
};
struct Unk_Elem0030FCC4 {
    Unk_ElemData0030FCC4 *m_data;
    __forceinline Unk_Elem0030FCC4(void *data) : m_data((Unk_ElemData0030FCC4 *)data) {}
};
struct Unk_Res0030FCC4 {
    u32 m_flags;
    u8 m_04[0x18];
    Unk_SelfOff0030FCC4 m_1c;
    s32 m_20;
    u32 m_24;
    s32 m_28;
    Unk_SelfOff0030FCC4 m_2c;
    s32 m_30;
    Unk_SelfOff0030FCC4 m_34;
    void *m_38;
    s32 m_3c;
    Unk_Obj0030FCC4 *m_40;
    Unk_Allocator0030FCC4 *m_44;
    __forceinline Unk_Res0030FCC4 **Table() { return (Unk_Res0030FCC4 **)m_34.Get(); }
    __forceinline Unk_Elem0030FCC4 Elem(s32 i) {
        Unk_SelfOff0030FCC4 *list = (Unk_SelfOff0030FCC4 *)m_2c.Get();
        return Unk_Elem0030FCC4(list[i].Get());
    }
};
#endif
