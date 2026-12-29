//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0): queues one archive read as a thread and a job
#include "types.h"
#include "main/Unk_main_ArcRead_0036DFA4.h"
#include "Unk_main_vtable_005DD758.h"

extern "C" {
extern const char data_005A55FC[];
Unk_main_ArcFile_0036DC68 *sub_0012F9EC(Unk_main_ArcReader_0036DC68 *self, u32 id);
bool sub_003A7B9C(Unk_main_ArcReader_0036DC68 *self, const Unk_main_ArcJob_0036DFA4 *job);
}

//! 0x0036DFA4 sub_0036DFA4
extern "C" bool sub_0036DFA4(Unk_main_ArcReader_0036DC68 *self, const Unk_main_ArcRequest_0036DC68 *request) {
    if (request->m_18 == 0 || request->m_1c == 0 || (request->m_c == 1 && request->m_14 == 0)) {
        return false;
    }
    Unk_main_ArcFile_0036DC68 *file = sub_0012F9EC(self, request->m_4);
    if (file == 0 || self->m_10 <= self->m_c) {
        return false;
    }
    Unk_main_ArcParam_0036DFA4 param;
    param.m_0 = request->m_18;
    param.m_4 = request->m_1c;
    param.m_8 = file->m_4;
    param.m_c = request->m_8;
    param.m_10 = request->m_c;
    param.m_14 = file->m_8;
    param.m_18 = request->m_14;
    param.m_1c = request->m_20;
    Unk_main_ArcThread_0036DFA4 *thread;
    if (request->m_10 != 0) {
        thread = new (request->m_10) Unk_main_ArcThread_0036DFA4(request->m_10, param);
    } else {
        Unk_main_ArcHeap_0036DC68 *heap = self->m_24->vf13();
        thread = new (heap) Unk_main_ArcThread_0036DFA4(heap, param);
    }
    Unk_main_ArcJob_0036DFA4 job;
    job.m_0 = thread;
    job.m_4 = self->m_28;
    job.m_5 = request->m_0;
    job.m_8 = request->m_18;
    job.m_c = &self->m_20;
    job.m_10 = file;
    if (!sub_003A7B9C(self, &job)) {
        while (true) {
            if (g_unk_halt_hooks.m_6c != 0) {
                g_unk_halt_hooks.m_6c(data_005A55FC);
            }
        }
    }
    file->m_c++;
    return true;
}
