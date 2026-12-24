//! DllSangoZukan:0x00016090 sub_DllSangoZukan_00016090
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Cmd.h"

extern "C" void sub_DllSangoZukan_00000798(void *, s32);
extern "C" s32 sub_DllSangoZukan_000009D8(Unk_DllSangoZukan_Req *, const Unk_DllSangoZukan_Req *);
extern "C" void sub_DllSangoZukan_00019188(Unk_DllSangoZukan_vtable_00030DAC_Poly *, Unk_DllSangoZukan_Cmd *);
extern "C" void sub_DllSangoZukan_00019410(Unk_DllSangoZukan_vtable_00030DAC_Poly *, Unk_DllSangoZukan_Cmd *);

extern "C" void sub_DllSangoZukan_00016090(Unk_DllSangoZukan_vtable_00030DAC *self, const Unk_DllSangoZukan_Req *req)
{
    if (self->m_45 != 0) {
        return;
    }
    Unk_DllSangoZukan_Cmd startCmd;
    Unk_DllSangoZukan_Cmd stopCmd;
    Unk_DllSangoZukan_Cmd cmd;
    if (req->m_0 == 0) {
        cmd.Set(self->m_28, 30000);
        if (self->m_24 != 0 && self->m_28.m_0 != 0) {
            if (self->m_38 != 0) {
                sub_DllSangoZukan_00000798(self->m_38, 0);
            }
            sub_DllSangoZukan_00019410(self->m_24, &cmd);
            self->m_34 = 0;
            self->m_28.m_0 = 0;
        }
    } else {
        stopCmd.Set(self->m_28, 30000);
        Unk_DllSangoZukan_Cmd startCmd(*req, 30000);
        if (self->m_24 != 0) {
            if (self->m_28.m_0 != 0) {
                if (sub_DllSangoZukan_000009D8(&self->m_28, req) == 0) {
                    if (self->m_38 != 0) {
                        sub_DllSangoZukan_00000798(self->m_38, 0);
                    }
                    sub_DllSangoZukan_00019410(self->m_24, &stopCmd);
                    self->m_34 = 0;
                    self->m_28 = *req;
                    sub_DllSangoZukan_00019188(self->m_24, &startCmd);
                }
            } else {
                self->m_28 = *req;
                sub_DllSangoZukan_00019188(self->m_24, &startCmd);
            }
        } else {
            self->m_28 = *req;
        }
    }
}
