//@flags: fpreg
//! 0x003897BC sub_main_003897BC
#include "types.h"
#include "main/Unk_main_KeyTrack_00391440.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_00195D50.h"

static inline void SetView(Unk_main_KeyModel_003897BC *model, const Mtx34 *view) {
    Mtx34 inverse;
    u32 ok = sub_00195D50(&inverse, view);
    sub_001452B4(&model->m_viewB4, view);
    if (ok && (model->m_flags38.m_0 & 1)) {
        const Mtx34 * view_in = view;
        sub_main_0031DEB4(&model->m_flags38, view_in, &inverse);
    }
}

static inline void SetViewAndKeys(Unk_main_KeyModel_003897BC *model, Unk_main_KeyList_00391440 *keys,
                                  Unk_main_KeyCamera_003897BC *camera) {
    SetView(model, &camera->m_view148);
    sub_main_0039B1E0(model, keys, camera);
}

static inline void DrawKeys(Unk_main_KeyRenderer_003897BC *renderer, Unk_main_KeySink_003897BC *sink,
                            Unk_main_KeyNode_00391440 *node, Unk_main_KeyCamera_003897BC *camera, void *scene) {
    Unk_main_KeyDrawer_003897BC *drawer = renderer->m_drawer14;
    Unk_main_KeyNode_00391440 * node_in = node;
    Unk_main_KeyData_00391440 *data = node_in->m_data4;
    f32 time = node->m_time8;
    sink->m_env28->m_time4 = node->m_time8;
    drawer->vf4(sink->m_mode2D);
    Unk_main_KeyDrawer_003897BC * drawer_in = drawer;
    drawer_in->vf8(&data->m_list8, scene, camera, 0, 1, sink->m_env28, sink->m_2C);
}

static inline void UpdateVisible(Unk_main_KeyLayer_003897BC *layer, u32 frame) {
    bool shown;
    for (Unk_main_KeyEntry_003897BC *e = layer->m_end.m_next14; e != &layer->m_end; e = e->m_next14) {
        Unk_main_KeyModel_003897BC *model = e->m_model0;
        s32 visible = model->IsVisible();
        shown = e->m_keysC->Test(frame);
        model->SetVisible(visible && shown);
        e->m_flags4.SetVisible(visible != 0);
    }
}

static inline void RestoreVisible(Unk_main_KeyLayer_003897BC *layer) {
    for (Unk_main_KeyEntry_003897BC *e = layer->m_end.m_next14; e != &layer->m_end; e = e->m_next14) {
        e->m_model0->SetVisible(e->m_flags4.m_0 & 1);
        e->m_flags4.m_0 &= ~1;
    }
}

static __forceinline void Step1(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyModel_003897BC *model, Unk_main_KeyNode_00391440 * &node, u32 frame_in, Unk_main_KeyCameraSource_003897BC *source_in) {
    Unk_main_KeyCamera_003897BC *camera = source_in->GetCamera();
    node->m_data4->Reset(self->m_sink40->m_mode2D == 1);
    for (s16 i = 0; i < self->m_groupCount1E; i++) {
        Unk_main_KeyLayers_003897BC &layers = self->m_groups24[i].m_layers4;
        UpdateVisible(layers.m_0, frame_in);
        UpdateVisible(layers.m_10, frame_in);
        DrawKeys(self->m_renderer3C, self->m_sink40, node, camera, self->m_groups24[i].m_info0->m_c);
        RestoreVisible(layers.m_0);
        RestoreVisible(layers.m_10);
        Unk_main_KeyLayer_003897BC *layer = layers.m_14;
        for (Unk_main_KeyEntry_003897BC *e = layer->m_end.m_next14; e != &layer->m_end; e = e->m_next14) {
            model = e->m_model0;
            if (model) {
                model->m_150 = self->m_sink40->m_34;
                if ((e->m_flags4.m_0 & 2) && e->m_model0->vf17() && model->vf19() && e->m_keysC->Test(frame_in)) {
                    Unk_main_KeyCamera_003897BC * camera_in_2 = camera;
                    Unk_main_KeyCamera_003897BC * camera_in = camera_in_2;
                    {
                        Unk_main_KeyList_00391440 *keys = &node->m_data4->m_list8;
                        Unk_main_KeyCamera_003897BC *camera = camera_in;
                        SetView(model, &camera->m_view148);
                        sub_main_0039B1E0(model, keys, camera);
                    }
                }
            }
        }
    }
    sub_main_00375D60(self->m_sink40, node);
}
static inline void Part_sub_main_003897BC(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyCameraSource_003897BC *source, u32 frame, Unk_main_KeyNode_00391440 *node) {
    Unk_main_KeyModel_003897BC *model;
    Unk_main_KeyCameraSource_003897BC * source_in = source;
    Step1(self, model, node, frame, source_in);
    node->m_state0 = 2;
}
extern "C" void sub_main_003897BC(Unk_main_KeyTrack_00391440 *self, Unk_main_KeyCameraSource_003897BC *source,
                                  s32 update, s32 prepare, u32 frame) {
    if (update) {
        source->vf18();
    }
    if (prepare) {
        sub_main_00392C10(self, source);
    }
    Unk_main_KeyNode_00391440 *node = self->m_slots30[frame].m_node0;
    Part_sub_main_003897BC(self, source, frame, node);
}
