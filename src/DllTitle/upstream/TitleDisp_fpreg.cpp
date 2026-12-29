//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTitle/title/TitleDisp.cpp
#include "types.h"
#include "DllTitle/upstream/TitleDisp.h"
#include "DllTitle/upstream/TitleDisp_classes.h"

using title::TitleDisp;
extern "C" {
bool f_DllTitle_00011778(TitleDisp* self);
void f_DllTitle_00017EA8(TitleDisp* self);
void f_DllTitle_00017FDC(TitleDisp* self);
s32 f_DllTitle_00018184(TitleDisp* self);
void f_DllTitle_00017474(TitleDisp* self);
void f_DllTitle_00000270(void* model, bool isOn);
void f_DllTitle_00000278(void* model, s32 frame);
void f_DllTitle_00000280(void* model, u32 a);
void f_DllTitle_00000288(void* self);
void f_DllTitle_00000290(void* self);
void f_DllTitle_00000298(void* self);
void f_DllTitle_000002A8(void* self, u32 a, u32 b, u32 c);
void f_DllTitle_000002B0(void* self, f32 a, f32 b, f32 c);
void f_DllTitle_000002B8(void* self);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllTitle_00000598(size, heap);
}

static inline void DrawAll(TitleDisp* self) {
    if (self->m_isShown) {
        f_DllTitle_00017FDC(self);
        f_DllTitle_00000828(self->unk_44, self->m_graphics, 0);
        void* targets = f_DllTitle_00000668(self->m_graphics);
        void* left = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 0));
        void* right = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 2));
        void* lower = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 1));
        void* scene = self->m_renderer->GetScene();
        f_DllTitle_000006F0(scene, self->m_graphics, self->m_camera, left, right, 5, 0);
        f_DllTitle_00000700(scene, self->m_graphics, self->m_camera2, lower, 10, 0);
    }
}

static inline void* GetNode(Unk_DllTitle_TitleModel* model) {
    Unk_DllTitle_TitleNode* node = model->GetNode();
    return node->unk_94 != 0 ? node->unk_94 : node;
}

//! DllTitle:0x00017FDC f_DllTitle_00017FDC
// Matches with fpreg only: with the default set the same source differs (decision 0010).
extern "C" void f_DllTitle_00017FDC(TitleDisp* self) {
    void* targets = f_DllTitle_00000668(self->m_graphics);
    void* left = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 0));
    void* right = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 2));
    void* scene = self->m_renderer->GetScene();
    f_DllTitle_000006E0(self->unk_5C, self->m_graphics, self->m_model->GetNode());
    f_DllTitle_000006E8(self->m_model, self->m_graphics);
    f_DllTitle_000006F0(scene, self->m_graphics, self->m_model->GetNode(), left, right, 3, 0);
    f_DllTitle_000006F0(scene, self->m_graphics, self->m_model->GetNode(), left, right, 4, 0);
    void* lower = f_DllTitle_00000678(targets, f_DllTitle_00000670(self->m_graphics, 1));
    void* scene2;
    {  // needed for the match
        t_DllTitle_00000748* renderer = self->m_renderer;
        scene2 = renderer->m_scene;
    }
    void* node = GetNode(self->m_model2);
    f_DllTitle_000006F8(scene2, self->m_graphics, 1, node, 12, 0);
    f_DllTitle_00000700(scene2, self->m_graphics, self->m_model2->GetNode(), lower, 8, 0);
    node = GetNode(self->m_model2);
    f_DllTitle_00000708(scene2, self->m_graphics, 1, node, 0);
    f_DllTitle_00000700(scene2, self->m_graphics, self->m_model2->GetNode(), lower, 9, 0);
}

using title::TitleProc;
//! DllTitle:0x000188F0 f_DllTitle_000188F0
// Matches with fpreg only: with the default set the same source differs (decision 0010).
extern "C" void f_DllTitle_000188F0(TitleProc* self) {
    DrawAll(self->m_disp);
}

