//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00377C10.cpp
#include "main/upstream/sub_00377C10.h"
//! 0x00377C10 sub_00377C10
extern "C" void sub_00377C10(Unk_main_StereoCamera* camera, bool update) {
    if (update) {
        sub_00315FBC(camera->Base()->GetNode());
    }
    void* projection = camera->Base()->GetNode()->projection;
    void* view = camera->Base()->GetNode()->view;
    void* leftProjection = camera->m_left->GetNode()->projection;
    void* leftView = camera->m_left->GetNode()->view;
    void* rightProjection = camera->m_right->GetNode()->projection;
    void* rightView = camera->m_right->GetNode()->view;
    if (camera->Base()->GetNode()->setup->kind == 2) {
        sub_0015EB50(leftProjection, projection);
        sub_001452B4(leftView, view);
        sub_0015EB50(rightProjection, projection);
        sub_001452B4(rightView, view);
        camera->Base()->GetNode()->flags->changed = 1;
        camera->m_left->GetNode()->flags->changed = 1;
        camera->m_right->GetNode()->flags->changed = 1;
    } else {
        f32 factor = 0.0f;
        if (data_006173F0[3] != 0 && sub_0014293C()) {
            factor = camera->unk_A8;
        }
        sub_002DC0E0(camera->unk_A0, leftProjection, leftView, rightProjection, rightView, projection, view,
                     camera->unk_AC != 0, camera->unk_A4, factor);
    }
    sub_003939CC(camera->m_left, leftProjection, 1);
    sub_0039321C(camera->m_left, leftView, 1);
    sub_003939CC(camera->m_right, rightProjection, 1);
    sub_0039321C(camera->m_right, rightView, 1);
}
