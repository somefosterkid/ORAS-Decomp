//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoStaffroll/unsorted/f_DllSangoStaffroll_00002E4C.cpp
#include "DllSangoStaffroll/upstream/f_DllSangoStaffroll_00002E4C.h"
extern "C" {
void* f_DllSangoStaffroll_000003C0(void* graphics);
void* f_DllSangoStaffroll_000003C8(void* graphics, u32 index);
void* f_DllSangoStaffroll_000003D0(void* targets, void* target);
void f_DllSangoStaffroll_00000458(Unk_DllSangoStaffroll_ModelHolder* holder, void* graphics);
void* f_DllSangoStaffroll_00000208(Unk_DllSangoStaffroll_ModelHolder* holder);
void f_DllSangoStaffroll_00000460(void* effect, void* graphics, void* node);
void f_DllSangoStaffroll_00000468(void* effect);
void f_DllSangoStaffroll_00000470(void* effect);
void f_DllSangoStaffroll_00000478(void* scene, void* graphics, void* node, void* left, void* right, u32 pass, u32 flag);
void f_DllSangoStaffroll_00000480(void* scene, void* graphics, void* node, s32 pass, u32 a, u32 b);
void f_DllSangoStaffroll_00000488(void* scene, void* graphics, void* node, u32 a);
void f_DllSangoStaffroll_00000490(Unk_DllSangoStaffroll_ModelHolder* holder, void* graphics);
void f_DllSangoStaffroll_00000498(Unk_DllSangoStaffroll_ModelHolder* holder, void* graphics);
void f_DllSangoStaffroll_000004A0(void* effect, void* graphics, void* scene, void* node, u32 a);
}
//! DllSangoStaffroll:0x00002E4C f_DllSangoStaffroll_00002E4C
extern "C" void f_DllSangoStaffroll_00002E4C(Unk_DllSangoStaffroll_RollDisplay* self) {
    void* targets = f_DllSangoStaffroll_000003C0(self->m_graphics);
    void* left = f_DllSangoStaffroll_000003D0(targets, f_DllSangoStaffroll_000003C8(self->m_graphics, 0));
    void* right = f_DllSangoStaffroll_000003D0(targets, f_DllSangoStaffroll_000003C8(self->m_graphics, 2));
    void* scene = self->m_renderer->m_scene;
    f_DllSangoStaffroll_00000458(self->m_holder, self->m_graphics);
    f_DllSangoStaffroll_00000460(self->m_effect, self->m_graphics, f_DllSangoStaffroll_00000208(self->m_holder));
    f_DllSangoStaffroll_00000468(self->m_effect);
    f_DllSangoStaffroll_00000470(self->m_effect);
    f_DllSangoStaffroll_00000478(scene, self->m_graphics, self->m_holder->GetNode(), left, right, 3, 0);
    Unk_DllSangoStaffroll_ModelHolder* holder = self->m_holder;
    f_DllSangoStaffroll_00000478(scene, self->m_graphics, holder->GetNode(), left, right, 0, 0);
    f_DllSangoStaffroll_00000480(scene, self->m_graphics, f_DllSangoStaffroll_00000208(self->m_holder), -1, 1, 0);
    f_DllSangoStaffroll_00000478(scene, self->m_graphics, f_DllSangoStaffroll_00000208(self->m_holder), left, right, 5, 0);
    f_DllSangoStaffroll_00000488(scene, self->m_graphics, f_DllSangoStaffroll_00000208(self->m_holder), 0);
    f_DllSangoStaffroll_00000490(self->m_holder, self->m_graphics);
    f_DllSangoStaffroll_00000478(scene, self->m_graphics, self->m_holder->GetNode(), left, right, 10, 0);
    f_DllSangoStaffroll_00000478(scene, self->m_graphics, self->m_node, left, right, 8, 0);
    f_DllSangoStaffroll_00000498(self->m_holder, self->m_graphics);
    f_DllSangoStaffroll_000004A0(self->m_effect, self->m_graphics, scene, f_DllSangoStaffroll_00000208(self->m_holder), 0);
    f_DllSangoStaffroll_00000478(scene, self->m_graphics, self->m_holder->GetNode(), left, right, 4, 0);
}
