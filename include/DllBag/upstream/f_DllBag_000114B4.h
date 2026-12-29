#ifndef INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_000114B4_H
#define INCLUDE_DLLBAG_UPSTREAM_F_DLLBAG_000114B4_H

// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_000114B4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBag_000114B4__DllBag_0x000114B4.cpp
#include "types.h"
// Struct and field names are guesses.
struct Unk_DllBag_BagView {
    u8 pad_0[8];
    void* m_layout;
    u8 pad_C[0x4C];
    void* m_button;
    u8 pad_5C[0x10];
    void* m_motion;
};
struct Unk_DllBag_BagPane { u32 m_pane; u32 unk_4[9]; };
struct Unk_DllBag_BagText_f_DllBag_000114B4 { u32 unk_0[3]; };
class Unk_DllBag_BagGuide {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_DllBag_BagParts { u8 pad_0[0x24]; Unk_DllBag_BagGuide* m_guide; };
struct Unk_DllBag_BagWork_f_DllBag_000114B4 {
    Unk_DllBag_BagView* m_view;
    Unk_DllBag_BagParts* m_parts;
    u8 pad_8[8];
    void* m_bag;
    u8 pad_14[0x38];
    u16 m_item;
    u8 pad_4E[0xA];
    void* m_member;
    u8 pad_5C[2];
    s8 m_slot;
};
struct Unk_DllBag_BagParam { u8 m_kind; u8 pad_1[0x2F]; void* m_bag; };
struct Unk_DllBag_BagContext {
    Unk_DllBag_BagParam* m_param;
    bool IsKind(u32 kind) const { return m_param->m_kind == kind; }
    bool IsGiving() const { return m_param->m_kind == 1 || m_param->m_kind == 6; }
    void* GetBag() const { return m_param->m_bag; }
};
struct Unk_DllBag_BagResult { u8 pad_0[0x24]; u16 m_index; u16 m_item; };
struct Unk_DllBag_BagTask_f_DllBag_000114B4 {
    u8 pad_0[8];
    Unk_DllBag_BagContext m_context;
    u8 pad_C[0x44];
    Unk_DllBag_BagResult* m_result;
    u8 pad_54[4];
    Unk_DllBag_BagWork_f_DllBag_000114B4* m_work;
    u32 m_text;
    void* m_heap;
};

#endif
