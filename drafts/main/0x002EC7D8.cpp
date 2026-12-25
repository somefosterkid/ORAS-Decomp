//! 0x002EC7D8 sub_main_002EC7D8
#include "nw_gfx_ResPtr.h"
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Draw_002EC7D8.h"

extern "C" int sub_main_00183FA0(void *dst, const void *src, u32 size);
extern "C" void sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void sub_main_0019B630(u32 *cmd, const Mtx34 *value);
extern "C" void sub_main_0019B668(u32 *cmd, const Mtx34 *value, u32 header);
extern "C" void sub_main_0019B738(u32 *cmd, const f32 *value);
extern "C" void sub_main_002F3208(Unk_Draw_002EC7D8 *draw);
extern "C" const Mtx34 *sub_main_004B4164(Unk_Model_002EC7D8 *model);

extern u32 *data_0061E0BC;

static __forceinline Unk_Res_002EC7D8 *CastRes(Unk_Res_002EC7D8 *res) {
    if (res != 0 && (res->m_0 & 0x40000001) != 0x40000001) {
        res = 0;
    }
    return res;
}

static __forceinline const Unk_Offs2_002EC7D8 *GetOffs(const s32 *offset) {
    const s32 * offset_in = offset;
    if (*offset_in != 0) {
        return reinterpret_cast<const Unk_Offs2_002EC7D8 *>(reinterpret_cast<const char *>(offset_in) + *offset_in);
    } else {
        return 0;
    }
}

static __forceinline void Append(const void *src, u32 size) {
    sub_main_00183FA0(data_0061E0BC, src, size);
    data_0061E0BC += size >> 2;
}

static __forceinline void SetIdentity(u32 *const &cmd) {
    cmd[0] = 0;
    cmd[1] = 0;
    cmd[2] = 0;
    cmd[3] = 0x3F800000;
    cmd[4] = 0;
    cmd[5] = 0;
    cmd[6] = 0x3F800000;
    cmd[7] = 0;
    cmd[8] = 0;
    cmd[9] = 0x3F800000;
    cmd[10] = 0;
    cmd[11] = 0;
}

static __forceinline void Step1(Unk_Model_002EC7D8 * &model, Unk_Shape_002EC7D8 *shape, u32 * &cmd, Unk_Camera_002EC7D8 * &camera) {
    cmd[6] = 0x80000019;
        cmd[7] = 0xF02C0;
        Mtx34 normal;
        Mtx34 view;
        if (CastRes(shape->m_8)->m_50 != 0) {
            s32 val_5 = 8;
            s32 val_6 = 0x03BF02C1;
            sub_main_0019B668(cmd + val_5, &camera->m_148, val_6);
            u32 * val = cmd + 21;
            sub_main_0019B630(val, &camera->m_178);
            SetIdentity(cmd + 33);
            SetIdentity(cmd + 45);
        } else {
            const Mtx34 *world = &model->m_8C;
            sub_main_00195BF8(&view, &camera->m_148, world);
            u32 * val_8 = cmd + 8;
            const s32 &k = 0x03BF02C1;
            sub_main_0019B668(val_8, &view, k);
            sub_main_00195BF8(&normal, sub_main_004B4164(model), &camera->m_178);
            u32 * val_2 = cmd + 21;
            sub_main_0019B630(val_2, &normal);
            const Mtx34 *inverse = sub_main_004B4164(model);
            u32 *inverseWords = &cmd[33];
            sub_main_0019B630(inverseWords, inverse);
            sub_main_0019B630(cmd + 45, world);
        }
}
static __forceinline u32 Step2(Unk_Shape_002EC7D8 *shape, Unk_Draw_002EC7D8 *draw, u32 *cmd, const Unk_Offs2_002EC7D8 *const &offs) {
    u32 address;
    cmd[69] = 0;
        cmd[70] = shape->m_4C->m_CC;
        cmd[71] = 0xF0228;
        s32 current = 0;
        if (draw->m_30 != 0) {
            current = 1;
        }
        address = draw->m_200[current];
        if (offs != 0 && offs->m_4 == 0) {
            address += (shape->m_4C->m_C8 - shape->m_4C->m_CC) * 2;
        }
    return address;
}
static __forceinline void Piece1(u32 *cmd, s32 val1) { cmd [ 0 ] = val1 ; }
extern "C" void sub_main_002EC7D8(Unk_Context_002EC7D8 *ctx, Unk_Model_002EC7D8 *model, const Unk_Param_002EC7D8 *param, s32 index) {
    Unk_Shape_002EC7D8 *shape;
    u32 address;
    if (param != 0) {
        shape = model->m_22C[index];
        Unk_Res_002EC7D8 *res = CastRes(shape->m_8);
        Unk_Draw_002EC7D8 *draw = model->m_240[index];
        if (res->m_51 != 0) {
            sub_main_002F3208(draw);
        }
        s32 side = draw->m_30 ? 1 : 0;
        Append(draw->m_C[side], draw->m_14[side]);
        u32 *cmd = data_0061E0BC;
        Piece1(cmd, 0x80000006);
        cmd[1] = 0x804F02C0;
        cmd[2] = 0;
        cmd[3] = param->m_28;
        cmd[4] = param->m_24;
        cmd[5] = param->m_20;
        Unk_Camera_002EC7D8 *camera = ctx->m_8->m_A4;
        Step1(model, shape, cmd, camera);
        Unk_Float2p1_002EC7D8 pos;
        pos.xy.x = 0.0f;
        pos.xy.y = 0.0f;
        pos.z = 0.0f;
        const Unk_Offs2_002EC7D8 *offs = nw::gfx::ResOffsetHandle<const Unk_Offs2_002EC7D8>(&res->m_44).m_Data;
        const Unk_Offs2_002EC7D8 * offs_self = offs;
        if (offs_self != 0) {
            const Unk_Offs2_002EC7D8 *offs_self_in1 = offs_self;
            pos = offs_self_in1->m_8;
        }
        u32 * val_7 = cmd + 57;
        sub_main_0019B738(val_7, &pos.xy.x);
        u32 * val_3 = cmd + 61;
        sub_main_0019B738(val_3, shape->m_74);
        u32 * val_4 = cmd + 65;
        sub_main_0019B738(val_4, shape->m_80);
        address = Step2(shape, draw, cmd, offs);
        cmd[72] = address | 0x80000000;
        cmd[73] = 0xF0227;
        data_0061E0BC += 74;
        Append(draw->m_24.m_data, draw->m_24.m_size);
        Append(draw->m_1C.m_data, draw->m_1C.m_size);
    }
}
