//@flags: fpreg
//! DllSparring:0x000042BC sub_DllSparring_000042BC
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_Select_000042BC.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"

extern "C" s32 sub_DllSparring_00000350(void *obj, s32 kind, s32 flag);
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_000002E0(s32 sound, s32 a, s32 b);
extern "C" void sub_DllSparring_0000C574(void *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
extern "C" void sub_DllSparring_0000CAF0(Unk_DllSparring_Select_000042BC *self, f32 a, f32 b);
extern "C" const f32 data_DllSparring_0001821C[];

static inline void SendRequest(Unk_DllSparring_Select_000042BC *self, s32 kind)
{
    Unk_DllSparring_Request_000042BC request;
    request.m_0 = self->m_268;
    request.m_4 = kind;
    sub_DllSparring_0000C260(self->m_170, 0xE, &request);
}

extern "C" void sub_DllSparring_000042BC(Unk_DllSparring_Select_000042BC *self) {
    Unk_DllSparring_Panel_000042BC *panel = &self->m_1c;
    if (panel->m_1c > 0.0f && !self->m_27c && !self->m_1ec && !(*(s8 *)&self->m_290) && !self->m_294) {
        Vec3 scale;
        scale.Set(0.2f, 0.2f, 0.2f);
        if (sub_DllSparring_00000350(self->m_18->m_4->m_c, 4, 0) && !panel->m_d0 && !panel->m_d1 && !self->m_190 && self->m_18c > 0) {
            self->m_190 = 1;
            self->m_18c--;
            {
                const s32 &k = 0x100102;
                sub_DllSparring_00000290(k, 0, -1, 0);
            }
            const s32 &k_2 = -2;
            sub_DllSparring_0000C574(self->m_170, 0, 0, 0, 0, 0, 0x61, 0, -1, self->m_268, k_2, 0);
        } else if (sub_DllSparring_00000350(self->m_18->m_4->m_c, 8, 0) && !panel->m_d0 && !panel->m_d1 && !self->m_190 && self->m_18c < 2) {
            self->m_190 = 1;
            self->m_18c++;
            sub_DllSparring_00000290(0x100102, 0, -1, 0);
            sub_DllSparring_0000C574(self->m_170, 0, 0, 0, 0, 0, 0x62, 0, -1, self->m_268, -2, 0);
        }
        f32 step = ((self->m_284 != 0) | self->m_288) ? 1.0f : 2.0f;
        if (self->m_19c > data_DllSparring_0001821C[self->m_18c]) {
            self->m_19c -= step;
            if (self->m_19c <= data_DllSparring_0001821C[self->m_18c]) {
                self->m_190 = 0;
                self->m_19c = data_DllSparring_0001821C[self->m_18c];
                sub_DllSparring_000002E0(0x100102, 0xF, -1);
                SendRequest(self, 0x61);
            }
        } else if (self->m_19c < data_DllSparring_0001821C[self->m_18c]) {
            self->m_19c += step;
            if (self->m_19c >= data_DllSparring_0001821C[self->m_18c]) {
                self->m_190 = 0;
                self->m_19c = data_DllSparring_0001821C[self->m_18c];
                sub_DllSparring_000002E0(0x100102, 0xF, -1);
                SendRequest(self, 0x62);
            }
        }
    }
    sub_DllSparring_0000CAF0(self, 0.0f, 0.0f);
}
