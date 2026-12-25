//@flags: fpreg
//! 0x00336794 sub_main_00336794
#include "types.h"
#include "main/Unk_StreamBuffering_00336794.h"
#include "proto/sub_main_001677B8.h"
#include "proto/sub_main_001808E8.h"
#include "main/sub_main_0018CA18.h"
#include "proto/sub_main_0018CA80.h"
#include "main/sub_main_003314B4.h"
#include "main/sub_main_004C094C.h"
static __forceinline void Stop(Unk_StreamBuffering *p)
{
    if (p->m_1a4 != 0) {
        sub_main_0018CA80(p->m_1a4);
        sub_main_0018CA18(p->m_1a4);
        p->m_1a4 = 0;
        p->m_130 = false;
        p->m_131 = false;
        if (p->m_19c != 0) {
            p->m_19c(p, 0, p->m_1a0);
        }
        if (p->m_132) {
            p->m_132 = false;
            sub_main_001808E8(sub_main_001677B8(), p);
        }
    }
}
extern "C" void sub_main_00336794(Unk_StreamBufferingOwner *self, u32 begin, u32 end)
{
    if (self->m_c->m_1a4 != 0) {
    s32 count = self->m_c->m_1a4->m_voices.m_count;
    bool found = false;
    for (s32 i = 0; i < count; i++) {
        for (s32 j = 0; j < 2; j++) {
            Unk_StreamRegion &r = self->m_c->m_pairs[i].m_regions[j];  // needed for the match
            if (r.m_11 != 0 && r.m_11 != 3) {
                u32 first = r.m_0;
                s32 samples = sub_main_003314B4(r.m_4, sub_main_004C094C(self->m_c->m_1a4));
                if (begin <= samples + first && r.m_0 <= end) {
                    found = true;
                    break;
                }
            }
        }
    }
        if (found) {
            if (self->m_c->m_19c != 0) {
                self->m_c->m_19c(self->m_c, 3, self->m_c->m_1a0);
                self->m_c->m_19c = 0;
            }
            Stop(self->m_c);
        }
    }
}
