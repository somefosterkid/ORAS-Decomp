//@flags: fpreg
#include "types.h"
#include "Unk_SeqRunner.h"
#include "Unk_MainState.h"
#include "proto/sub_0010E060.h"
#include "proto/sub_0010A350.h"
#include "proto/sub_00405B2C.h"
#include "proto/sub_00405BE4.h"
#include "Unk_main_vtable_005E1144.h"

extern SeqGlobals* data_005F46FC;

//! 0x00400420 SeqRunner::Update
bool SeqRunner::Update(void* arg)
{
    SeqStepList* list = m_08;
    bool ok = true;
    for (s32 i = 0; i < list->m_count; i++) {
        SeqStep* step = &list->m_steps[i];
        if (!sub_004C7224(list->m_ctx, step)) {
            ok = false;
        }
    }
    if (ok) {
        switch (m_10) {
        default:
            sub_00126174(0, 0, 0);
            break;
        case 1:
            sub_00405B2C(m_14, arg, m_0c->vf13());
            m_10 = 2;
            // fall through
        case 2:
            if (!sub_00405BE4(m_14, arg, m_0c)) {
                break;
            }
            m_10 = 3;
            // fall through
        case 0:
        case 3: {
            if (data_005F46FC == 0) {
                sub_00126174(0, 0, 0);
            }
            SeqManagerInner* inner = data_005F46FC->m_1c;
            u32 key = inner->m_10;
            if (data_005F46FC == 0) {
                sub_00126174(0, 0, 0);
            }
            void* h = sub_0010E060(data_005F46FC->m_0c);
            if (sub_004C7224(h, &key)) {
                if (inner->m_14 != -1) {
                    sub_0010A350(h, inner->m_14);
                    inner->m_14 = -1;
                }
                return true;
            }
        }
        }
    }
    return false;
}
