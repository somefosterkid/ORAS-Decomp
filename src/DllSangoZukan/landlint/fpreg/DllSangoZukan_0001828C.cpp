//@flags: fpreg
//! DllSangoZukan:0x0001828C sub_DllSangoZukan_0001828C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"

extern "C" {
void sub_DllSangoZukan_000003E8(void *sound, u32 a);
void sub_DllSangoZukan_00000490(ZukanModeScreen *window, u32 pane, u32 on);
void sub_DllSangoZukan_00000510(void *model);
void sub_DllSangoZukan_00000518(void *model, s8 on);
void sub_DllSangoZukan_000005E8(ZukanModeScreen *window, u32 pane, u32 on);
void sub_DllSangoZukan_000005F0(ZukanModeScreen *window);
void sub_DllSangoZukan_00008FC0(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_00018838(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_00018900(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_000189B0(Unk_DllSangoZukan_vtable_00030B40 *self, u32 page);
void sub_DllSangoZukan_00018A60(Unk_DllSangoZukan_vtable_00030B40 *self);
void sub_DllSangoZukan_00018B30(Unk_DllSangoZukan_vtable_00030B40 *self);
}

static __forceinline void Unk_ZukanFlowStart(Unk_DllSangoZukan_flow_0000AC48_A0 *flow, u8 on) {
    flow->m_20 = 2;
    flow->m_30 = on;
    if (flow->m_handle) {
        sub_DllSangoZukan_00000510(flow->m_handle);
        sub_DllSangoZukan_00000518(flow->m_handle, (s8)flow->m_30);
    }
}

extern "C" void sub_DllSangoZukan_0001828C(Unk_DllSangoZukan_vtable_00030B40 *self) {
    sub_DllSangoZukan_000003E8(self->m_ctx->m_30->m_20, 0);
    sub_DllSangoZukan_00008FC0(self);
    sub_DllSangoZukan_00018B30(self);
    sub_DllSangoZukan_00018A60(self);
    u32 page = 2;
    if (self->m_228 < 30.0f - 0.0001f) {
        page = 0;
    } else if (self->m_228 < 60.0f - 0.0001f) {
        page = 1;
    }
    sub_DllSangoZukan_000189B0(self, page);
    self->m_48 = 0;
    self->m_50 = 0;
    self->m_214 = 0;
    self->m_224 = 0;
    self->m_22c = self->m_228;
    self->m_230 = 0;
    Unk_ZukanFlowStart(self->m_284, 1);
    sub_DllSangoZukan_00018900(self);
    self->m_1970.m_0 = self->m_copy5c.m_0;
    self->m_1970.m_4 = self->m_copy5c.m_4;
    self->m_1970.m_8 = self->m_copy5c.m_8;
    self->m_1970.m_c = self->m_copy5c.m_c;
    self->m_1970.m_10 = self->m_copy5c.m_10;
    self->m_1970.m_14 = self->m_copy5c.m_14;
    self->m_1970.m_18 = self->m_copy5c.m_18;
    self->m_1970.m_1c = self->m_copy5c.m_1c;
    sub_DllSangoZukan_00018838(self);
    if (self->m_1960 == 1) {
        sub_DllSangoZukan_000005E8(self->m_ctx->m_2c, 0x2d, self->m_entryCount > 0);
        sub_DllSangoZukan_00000490(self->m_ctx->m_2c, 0x2d, self->m_entryCount > 0);
        sub_DllSangoZukan_000005F0(self->m_ctx->m_2c);
    } else {
        sub_DllSangoZukan_000005E8(self->m_ctx->m_2c, 0x2d, 0);
        sub_DllSangoZukan_00000490(self->m_ctx->m_2c, 0x2d, 0);
        sub_DllSangoZukan_000005F0(self->m_ctx->m_2c);
    }
    self->m_58 = 0;
}
