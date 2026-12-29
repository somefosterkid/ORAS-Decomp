#ifndef INCLUDE_DLLSANGOSTAFFROLL_UPSTREAM_F_DLLSANGOSTAFFROLL_00002E4C_H
#define INCLUDE_DLLSANGOSTAFFROLL_UPSTREAM_F_DLLSANGOSTAFFROLL_00002E4C_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoStaffroll/unsorted/f_DllSangoStaffroll_00002E4C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoStaffroll_00002E4C__DllSangoStaffroll_0x00002E4C.cpp
#include "types.h"
// Draws one frame of the staff roll. All names but the addresses are guesses.
struct Unk_DllSangoStaffroll_Model {
    u8 pad_0[0x10];
    void* m_node;
};
struct Unk_DllSangoStaffroll_ModelHolder {
    u8 pad_0[0xC];
    Unk_DllSangoStaffroll_Model* m_model;
    void* GetNode() const { return m_model->m_node; }
};
struct Unk_DllSangoStaffroll_Renderer {
    u8 pad_0[0x38];
    void* m_scene;
};
struct Unk_DllSangoStaffroll_RollDisplay {
    u8 pad_0[4];
    void* m_graphics;
    u8 pad_8[4];
    Unk_DllSangoStaffroll_Renderer* m_renderer;
    void* m_effect;
    Unk_DllSangoStaffroll_ModelHolder* m_holder;
    u8 pad_18[0x18];
    void* m_node;
};

#endif
