//@flags: fpreg
//! 0x00376134 sub_main_00376134
#include "types.h"
#include "proto/sub_00195D50.h"
#include "main/Unk_Pass_00376134.h"

extern "C" s32 sub_main_0013EFB8(Unk_Table_00376134 *table, s32 id);
extern "C" s32 sub_main_0017480C(f32 value);
extern "C" void sub_main_002F3ED0(Unk_Host_00376134 *host);
extern "C" void sub_main_002F442C(Unk_Host_00376134 *host, s32 id, void *data);
extern "C" void sub_main_003765C8(Unk_Host_00376134 *host, Unk_Renderer_00376134 *renderer, Unk_Pass_00376134 *pass);
extern "C" void sub_main_003766A8(Unk_Host_00376134 *host, Unk_Renderer_00376134 *renderer, Unk_Pass_00376134 *pass);
extern "C" Unk_Functor_00376134 sub_main_0054DF58(Unk_Element_00376134 *first, Unk_Element_00376134 *last, Unk_Functor_00376134 functor);

extern "C" s32 data_005A55FC;
extern "C" Unk_Globals_00376134 data_006173F0;
extern "C" s32 data_0062B0C4;
extern "C" Unk_State_00376134 data_0066ED98;

static __forceinline void Panic() {
    for (;;) {
        if (data_006173F0.m_panic != 0) {
            data_006173F0.m_panic(&data_005A55FC);
        }
    }
}

static __forceinline void SetItem(Unk_Host_00376134 *host, s32 index) {
    Unk_Item_00376134 *item = host->m_items[index];
    host->m_index = index;
    if (host->m_cur != item) {
        host->m_cur = item;
        f32 weight = item->m_weight;
          if (weight == 0.0f) {
              data_0062B0C4 = 0;
          } else {
            data_0062B0C4 = sub_main_0017480C(-weight);
        }
    }
}

static __forceinline void ForEach(Unk_List_00376134 *list, Unk_System_00376134 *system, Unk_Pass_00376134 &pass) {
    Unk_Functor_00376134 functor = { system->m_host, system->m_renderer, &pass };
    if (functor.m_host == 0) {
        Panic();
    }
    if (functor.m_renderer == 0) {
        Panic();
    }
    data_0066ED98.m_0 = 0;
    data_0066ED98.m_4 = -1;
    data_0066ED98.m_8 = -1;
    data_006173F0.m_3c = 0;
    Unk_Element_00376134 * arg2_0 = list->m_first;
    Unk_Element_00376134 * arg2_1 = list->m_last;
    Unk_Functor_00376134 arg2_2 = functor;
    sub_main_0054DF58(arg2_0, arg2_1, arg2_2);
}

static __forceinline bool Ask1(Unk_Block_00376134 *block) {
    if (block == 0) {
        return true;
    }
    return false;
}

extern "C" __softfp void sub_main_00376134(Unk_System_00376134 *system, Unk_Scene_00376134 *scene, Unk_Block_00376134 *block, Vec3 pos, Unk_Model_00376134 *model, Unk_Camera_00376134 *camera, s32 count) {
    Unk_List_00376134 *list = model->m_list;
    if (!Ask1(block) && sub_main_0013EFB8(scene->m_table, block->m_8) != 0) {
        Unk_Pass_00376134 pass;
        pass.m_counts = 0;
        pass.m_mode = 0;
        pass.m_scene = scene;
        Unk_Block_00376134 * block_in = block;
        Unk_List_00376134 * list_in = list;
        pass.m_hasInverse = 0;
        pass.m_system = system;
        pass.m_block = block_in;
        pass.m_pos = pos;
        Unk_System_00376134 * system_in = system;
        Unk_Model_00376134 * model_in = model;
        Unk_Camera_00376134 * camera_in = camera;
        pass.m_model = model_in;
        pass.m_view = camera_in->m_view;
        pass.m_hasInverse = sub_00195D50(&pass.m_inverse, &pass.m_view);
        {
            s32 index = pass.m_model->m_index;
            Unk_Host_00376134 *host = system_in->m_host;
            sub_main_002F3ED0(host);
            data_006173F0.m_a = 0;
            data_006173F0.m_c = 0;
            s32 arg1_1 = pass.m_block->m_id;
            sub_main_002F442C(host, arg1_1, pass.m_block->m_data);
            SetItem(host, index);
        }
        {
            s32 index = pass.m_model->m_index;
            sub_main_002F3ED0(system_in->m_host);
            data_006173F0.m_a = 0;
            data_006173F0.m_c = 0;
            sub_main_002F442C(system_in->m_host, pass.m_block->m_id, pass.m_block->m_data);
            SetItem(system_in->m_host, index);
        }
        if (count != 0) {
            Unk_Counts_00376134 counts = { 0, 0 };
            pass.m_counts = &counts;
            ForEach(list_in, system_in, pass);
        } else {
            ForEach(list_in, system_in, pass);
        }
        if (pass.m_mode == 1) {
            sub_main_003765C8(system_in->m_host, system_in->m_renderer, &pass);
        } else if (pass.m_mode == 2) {
            sub_main_003766A8(system_in->m_host, system_in->m_renderer, &pass);
        }
    }
    system->m_34 = 0;
}
