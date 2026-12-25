//@flags: fpreg
//! DllField:0x0006DAFC sub_DllField_0006DAFC
#include "types.h"
#include "DllField/Unk_DllField_0006DAFC.h"
#include "DllTownmap/TownmapMenu.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_000039C8.h"

extern "C" s32 sub_DllField_0006DAFC(Unk_DllField_0006DAFC *self, s32 show)
{
    s32 i = 0;
    s32 done = 1;
    for (;;) {
        if (!(self->m_20c[i].m_0 == 0)) {
            if (self->m_f0->IsReady(i) == 0) {
                done = 0;
                break;
            }
            if (show == 0) {
            } else {
                s32 pane = self->m_20c[i].m_8;
                sub_DllField_000039C8(self->m_f0, i, sub_DllField_000003D0(self->m_98[self->m_20c[i].m_4].m_0, pane), 0, 0);
                self->m_20c[i].m_0 = 0;
            }
        }
        i += 1;
        if (i >= 6) {
            break;
        }
    }
    for (;;) {
        return done;
    }
}
