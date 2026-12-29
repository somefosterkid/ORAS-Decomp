#ifndef INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000D4D4_H
#define INCLUDE_DLLPOROCCASE_UPSTREAM_F_DLLPOROCCASE_0000D4D4_H

// from lovinitvernon/oras-decomp (CC0), src/DllPorocCase/unsorted/f_DllPorocCase_0000D4D4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app10poroc_case7blender10View_UpperC1EP13Unk_ViewParamPvS5___DllPorocCase_0x0000D4D4.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_DllPorocCase_ViewParam {
    u32 unk_0;
    void* m_heap;
};


// The view class of code.bin (0x0033E184 is its constructor), called through the module's stub.
class t_DllPorocCase_0000019C {
public:
    t_DllPorocCase_0000019C(Unk_DllPorocCase_ViewParam* param, u32 a, u32 b);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllPorocCase_0000019C();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();

    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x14];
};

class Unk_DllPorocCase_CaseListener {
public:
    virtual void OnEvent();
};

// The class of the item made in the constructor (0x14 bytes), its constructor in code.bin.
class t_DllPorocCase_00000C7C {
public:
    t_DllPorocCase_00000C7C(void* heap, u32 a, u32 b, u32 c, u32 d, u32 e);

    u8 pad_0[0x14];
};

namespace app {
namespace poroc_case {
namespace blender {

class View_Upper : public t_DllPorocCase_0000019C, public Unk_DllPorocCase_CaseListener {
public:
    View_Upper(Unk_DllPorocCase_ViewParam* param, void* owner, void* data);
    virtual ~View_Upper();
    virtual void OnEvent();

    void Reset() {
        unk_384 = 0;
        unk_386 = 0;
        unk_388 = 0;
    }

    void* m_owner;
    void* m_data;
    t_DllPorocCase_00000C7C* m_item;
    u8 pad_84[0x300];
    u8 unk_384;
    u8 pad_385;
    u16 unk_386;
    u16 unk_388;
    u8 pad_38A[2];
    u8 unk_38C;
    u32 unk_390;
    u32 unk_394;
    u8 unk_398;
    u8 unk_399;
    f32 unk_39C;
};

}  // namespace blender
}  // namespace poroc_case
}  // namespace app

#endif
