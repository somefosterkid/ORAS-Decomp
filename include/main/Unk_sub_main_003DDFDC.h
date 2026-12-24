#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_003DDFDC_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_003DDFDC_H
#include <string.h>
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"
// Types seen from 0x003DDFDC (the field::EventCaptureCall step). Names unknown.
struct Unk_main_CaptureArea {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_C;
    f32 m_10;
    f32 m_14;
    Unk_main_CaptureArea() { memset(this, 0, sizeof(*this)); }
    Unk_main_CaptureArea &operator=(const Unk_main_CaptureArea &o) {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_C;
        f32 e = o.m_10;
        f32 f = o.m_14;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_C = d;
        m_10 = e;
        m_14 = f;
        return *this;
    }
};
// event of 0x48 bytes built by sub_main_0019C498
class Unk_main_Event0019C498 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_CaptureArea m_18;
    u8 m_30;
    u8 m_31;
    u8 unk_32[0xe];
    u32 m_40;
    u32 unk_44;
    void SetArea(const Unk_main_CaptureArea &area) {
        m_18 = area;
        m_30 = 0;
        m_31 = 0;
        m_40 = 0;
    }
};
// the object returned by sub_main_0052B1FC / sub_main_0052B114 (only the slots called)
class Unk_main_CaptureTarget {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a, u32 b, u32 c);
    virtual void vf7();
    virtual void vf8(u32 a);
};
// what Unk_main_EventContext::m_1c holds at +0x24
struct Unk_main_CaptureWorld {
    u8 unk_00[0x24];
    void *m_24;
};
#endif
