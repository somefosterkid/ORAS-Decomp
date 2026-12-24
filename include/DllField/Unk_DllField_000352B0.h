#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000352B0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000352B0_H
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Goods.h"
// The objects DllField 0x000352B0 creates: one model (0x17c bytes) and three animations. Slot names are the
// vtable indices the code calls.
class Unk_DllField_000352B0_Anim {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void *a1, void *a2, void *res, s32 a4);
};
class Unk_DllField_000352B0_Anim1C : public Unk_DllField_000352B0_Anim {
public:
    u8 unk_4[0x18];
};
class Unk_DllField_000352B0_Anim10 : public Unk_DllField_000352B0_Anim {
public:
    u8 unk_4[0xc];
};
class Unk_DllField_000352B0_Model {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 frame);
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42();
    virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46();
    virtual void vf47(); virtual void vf48(); virtual void vf49(); virtual void vf50();
    virtual void vf51(); virtual void vf52();
    virtual void vf53(s32 index, f32 value);
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf60(); virtual void vf61();
    virtual void vf62(); virtual void vf63();
    virtual void vf64(s32 a1, s32 a2);
    virtual void vf65(void *a1, void *a2, void *res, s32 a4, Unk_SBCount *count);
    virtual void vf66(void *a1, Unk_DllField_000352B0_Anim *anim, s32 a3, s32 slot, s32 a5, s32 a6);
    u8 unk_4[0x178];
};
struct Unk_DllField_000352B0_Obj {
    u32 m_0;
    u32 m_4;
    u8 unk_8[0x28];
    Unk_DllField_000352B0_Model *m_30;
    Unk_DllField_000352B0_Anim1C *m_34;
    Unk_DllField_000352B0_Anim1C *m_38;
    Unk_DllField_000352B0_Anim10 *m_3C;
};
#endif
