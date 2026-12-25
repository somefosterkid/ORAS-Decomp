//@flags: fpreg
//! DllField:0x000B6638 sub_DllField_000B6638
#include "types.h"
#include "DllField/Unk_DllField_000B6638_Proc.h"
#include "proto/f_DllField_000708C4.h"

extern "C" void *sub_DllField_000002A8(void);
extern "C" s32 sub_DllField_000023A0(void *arg0);
extern "C" u32 sub_DllField_00004EB0(u32 arg0);
extern "C" u32 sub_DllField_00004EB8(u32 arg0);
extern "C" s32 sub_DllField_00005200(void *arg0);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" void *sub_DllField_00003C78(void *src, void *mem);

static __forceinline Unk_DllField_B6638_GameData *GameData() {
    Unk_DllField_B6638_System *sys = (Unk_DllField_B6638_System *)sub_DllField_000002A8();
    return sys->m_1c->m_0;
}

static __forceinline void ClearReq(Unk_DllField_B6638_Req *req) {
    req->m_words[0] = 0;
    req->m_words[1] = 0;
    req->m_words[2] = 0;
    req->m_words[3] = 0;
    req->m_words[4] = 0;
    req->m_words[5] = 0;
    req->m_words[6] = 0;
    req->m_words[7] = 0;
    req->m_words[8] = 0;
    req->m_words[9] = 0;
    req->m_words[10] = 0;
    req->m_words[11] = 0;
    req->m_words[12] = 0;
    req->m_words[13] = 0;
}

inline Unk_DllField_SangoBeaconSender::Unk_DllField_SangoBeaconSender()
    : m_4(0), m_8(0), m_c(0), m_10(0)
{
    if (sub_DllField_000023A0(&GameData()->m_eb0) != 0) {
        m_4 = 1;
        return;
    }
    u8 ba = GameData()->Get2E1D8()->GetBA();
    if (ba == 0) {
        m_4 = 1;
        return;
    }
    u32 k = sub_DllField_00004EB0(ba);
    if (k == 0 || sub_DllField_00004EB8(k) != 0) {
        m_4 = 1;
        return;
    }
    m_4 = (u8)(sub_DllField_00005200(&GameData()->m_27ed8) ^ 1);
}

extern "C" void sub_DllField_000B6638(Unk_DllField_000B6638_Proc *self)
{
    if (self->m_20 != 0) {
        f_DllField_000708C4(self, &self->m_20);
    }
    Unk_DllField_B6638_Req *req = self->m_28;
    ClearReq(req);
    req->f.m_04 = self->m_2c;
    req->f.m_08 = self->m_40;
    req->f.m_0c = self->m_44;
    req->f.m_10 = 3;
    req->f.m_00 = self->m_3c;
    req->f.m_2c = 1;
    req->f.m_2d = 1;
    self->m_20 = (Unk_main_0033F8C4_Obj *)sub_DllField_00003C78(self->m_1c, req);
    self->m_20->v8(self->m_1c);
    self->m_39 = 6;
    self->m_64 = new (sub_DllField_00000278(0xed)) Unk_DllField_SangoBeaconSender;
}
