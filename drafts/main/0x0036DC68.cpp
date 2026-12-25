//@flags: fpreg
//! 0x0036DC68 sub_main_0036DC68
#include "types.h"
#include "Unk_Words.h"
#include "main/Unk_main_ArcRead_0036DC68.h"
#include "Unk_main_vtable_005DD5D4.h"
#include "gdata/main.h"
extern u8 data_006173F0[];

extern "C" Unk_main_ArcFile_0036DC68 *sub_main_0012F9EC(Unk_main_ArcReader_0036DC68 *, s32);
extern "C" s32 sub_main_003A7B9C(Unk_main_ArcReader_0036DC68 *, Unk_main_ArcJob_0036DC68 *);

static __forceinline Unk_Words<3> Make0(s32 v0, s32 v1, s32 v2) { Unk_Words<3> w; w.w[0] = v0; w.w[1] = v1; w.w[2] = v2; return w; }
extern "C" s32 sub_main_0036DC68(Unk_main_ArcReader_0036DC68 *self, Unk_main_ArcRequest_0036DC68 *req)
{
    Unk_main_ArcFile_0036DC68 *file = sub_main_0012F9EC(self, req->m_4);
    if (file == 0 || self->m_10 <= self->m_c) {
        return 0;
    }
    Unk_main_ArcParam_0036DC68 param;
    param.m_10 = req->m_c;
    param.m_0 = req->m_20;
    param.m_4 = req->m_24;
    param.m_8 = file->m_4;
    param.m_c = req->m_8;
    param.m_14 = file->m_8;
    param.m_18 = req->m_18;
    param.m_1c = req->m_14;
    Unk_main_ArcRequest_0036DC68 * req_in = req;
    param.m_20 = req_in->m_1c;
    Unk_main_ArcThread_0036DC68 *thread;
    {
        Unk_main_ArcRequest_0036DC68 * req_in_2 = req;
        if (req_in_2->m_10 != 0) {
            Unk_main_ArcRequest_0036DC68 * req_c = req_in_2;
            {
                Unk_main_ArcHeap_0036DC68 * *g_10 = &req_c->m_10;
                thread = new (req_c->m_10) Unk_main_ArcThread_0036DC68((*(&req_c->m_10)), param);
            }
        } else {
            Unk_main_ArcHeap_0036DC68 *heap = self->m_24->vf13();
            thread = new (heap) Unk_main_ArcThread_0036DC68(heap, param);
        }
    }
    Unk_main_ArcJob_0036DC68 job(thread);
    job.m_4 = self->m_28;
    job.m_5 = req->m_0;
    *(Unk_Words<3> *)&job.m_8 = Make0((s32) (req->m_20), (s32) (&self->m_20), (s32) (file));
    if (sub_main_003A7B9C(self, &job) == 0) {
        Unk_main_vtable_005DD5D4_Global *g = reinterpret_cast<Unk_main_vtable_005DD5D4_Global *>(data_006173F0);
        for (;;) {
            while (g->m_6c == 0) {
            }
            g->m_6c(data_005A55FC);
        }
    }
    file->m_c = file->m_c + 1;
    return 1;
}
