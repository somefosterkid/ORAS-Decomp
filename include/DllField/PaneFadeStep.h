#ifndef INCLUDE_DLLFIELD_PANEFADESTEP_H
#define INCLUDE_DLLFIELD_PANEFADESTEP_H
#include "types.h"
// object driven through vtable slots 16, 50, 51, 53, 64 and 66
class PaneFadeTarget {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(s32 flag);
    virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20();
    virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28();
    virtual void vf29(); virtual void vf30(); virtual void vf31(); virtual void vf32();
    virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36();
    virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40();
    virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44();
    virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48();
    virtual void vf49();
    virtual s32 vf50(u32 id);
    virtual void vf51(u32 id, f32 value);
    virtual void vf52();
    virtual void vf53(u32 id, f32 value);
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf60(); virtual void vf61();
    virtual void vf62(); virtual void vf63();
    virtual void vf64(s32 flag, u32 pane);
    virtual void vf65();
    virtual void vf66(s32 motion, u32 res, s32 a, u32 pane, s32 b, s32 c);
};
struct PaneFadeStep {
    u32 m_0[20];
    PaneFadeTarget *m_50;
    PaneFadeTarget *m_54;
    u8 m_58;
    u8 m_59;
    u8 m_5a;
    u8 m_5b;
    f32 m_5c;
    f32 m_60;
};
#endif
