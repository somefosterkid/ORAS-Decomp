//! 0x002F442C sub_main_002F442C
#include "types.h"
#include "main/CmdRun.h"
#include "main/SceneShaderParams.h"
#include "main/Unk_main_flow_002F4240_A2.h"
#include "main/sub_main_00152618.h"

extern "C" u32 sub_main_00123900(u32 data, u32 *command);
extern f32 data_0062B080;
extern f32 data_0062B084;
extern f32 data_0062B0C8;
extern f32 data_0062B0CC;

static __forceinline void Piece1(Unk_main_flow_002F4240_A2 *view_in, u16 x, u16 y, s32 val1) {
    u32 command[8] = { 0 };
    u16 y_in = y;
    command[0] = SceneParam::ToFloat24Sat((view_in->m_8 - view_in->m_0) * 0.5f);
    u16 x_in = x;
    command[1] = val1;
    command[2] = SceneParam::ToFloat31Sat(2.0f / (view_in->m_8 - view_in->m_0)) << 1;
    f32 k = 0.5f;
    command[3] = SceneParam::ToFloat24Sat((view_in->m_c - view_in->m_4) * k);
    command[4] = SceneParam::ToFloat31Sat(2.0f / (view_in->m_c - view_in->m_4)) << 1;
    command[6] = x_in | y_in << 16;
    command[7] = 0xF0068;
    data_0061E0BC = (u32 *)(sub_main_00123900((u32)(data_0061E0BC), command));
}
extern u32 data_0062B088;
extern u32 data_0062B0C0;
extern "C" void sub_main_002F442C(CmdHost *host, CmdTarget *target, Unk_main_flow_002F4240_A2 *view) {
    u16 x;
    CmdTarget *target_l;
    f32 width;
    f32 height;
    Unk_main_flow_002F4240_A2 *view_in;
    Unk_main_flow_002F4240_A2 *view_l;
    u16 y;
    Unk_main_flow_002F4240_A2 *arg1_0;
    f32 nearZ;
    Unk_main_flow_002F4240_A2 *arg2_0;
    f32 farZ;
    view_l = view;
    target_l = target;
    host->m_target = target_l;
    if (target_l == 0) {
        return;
    }
    sub_main_00152618(target_l->GetBuffer());
    width = host->m_target->GetSize()->m_width;
    {
        height = host->m_target->GetSize()->m_height;
        data_0062B080 = width;
        data_0062B084 = height;
    }
    view_in = view_l;
    x = static_cast<u32>(((f32)(view_in->m_0)));
    y = static_cast<u32>(((f32)(view_in->m_4)));
    Piece1(view_in, x, y, 0x803F0041);
    arg1_0 = view_in;
    const f32 kept1 = 0.0f;
    nearZ = Clamp(arg1_0->m_10, kept1, 1.0f);
    data_0062B0C8 = nearZ;
    arg2_0 = view_in;
    farZ = Clamp(arg2_0->m_10, kept1, 1.0f);
    data_0062B0CC = farZ;
    data_0062B088 = SceneParam::ToFloat24Sat(farZ - nearZ);
    data_0062B0C0 = host->m_target->GetSize()->m_a;
}
