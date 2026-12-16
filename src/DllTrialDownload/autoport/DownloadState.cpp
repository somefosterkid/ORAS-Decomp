#include "types.h"
#include "proto/sub_DllTrialDownload_00000208.h"
#include "proto/sub_DllTrialDownload_00000228.h"
#include "proto/sub_DllTrialDownload_000004A8.h"
#include "proto/sub_DllTrialDownload_000004B0.h"
#include "DllTrialDownload/DownloadState.h"


//! DllTrialDownload:0x000044C4 sub_DllTrialDownload_000044C4
extern "C" void sub_DllTrialDownload_000044C4(DownloadState *s, u32 mode)
{
    if (s->m_unk0c != 3) {
        if (s->m_unk0c != mode) {
            sub_DllTrialDownload_00000228();
            int r = sub_DllTrialDownload_00000208();
            u8 c = 0;
            if (r != 0) {
                c = s->m_unk0c;
            }
            if (r != 0 && c != 3) {
                sub_DllTrialDownload_00000228();
                sub_DllTrialDownload_000004A8();
                sub_DllTrialDownload_00000228();
                sub_DllTrialDownload_000004B0();
            }
        }
        if (mode == 3) {
            s->m_unk0d = true;
        }
        s->m_unk0c = (u8)mode;
    }
}
