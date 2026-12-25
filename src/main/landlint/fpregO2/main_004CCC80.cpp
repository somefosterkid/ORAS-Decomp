//@flags: fpregO2
//! 0x004CCC80 sub_main_004CCC80
#include "types.h"
#include "main/Unk_CamRec_004C4178.h"
#include "proto/sub_main_004C4178.h"
#include "Vec3.h"
#include "InlineCopy.h"

static __forceinline void Check(Unk_CamAnim_004CCC80 *self, Unk_CamRec_004CCC80 &rec, s32 id) {
    rec.key.id = id;
    sub_main_004CCAF8(self, &rec.key.a, &rec.key.b, &rec.key.valid);
}

extern "C" s32 sub_main_004CCC80(Unk_CamAnim_004CCC80 *self, Unk_CamFocusMtx_00482B70 *out, s32 id, f32 frame) {
    Unk_CamRec_004CCC80 rec;
    u32 work;
    f32 f;

    Check(self, rec, id);
    if (rec.key.valid != 0) {
        Unk_CamEntry_004C4178 *entry = sub_main_004C4178(&self->m_20, id);
        Unk_Rec337330 *data = 0;
        work = 0;
        if (entry->m_flags & 1) {
            f = 0.0f;
        } else {
            f = frame;
        }
        const s32 *offset = &entry->m_offset10;
        if (*offset != 0) {
            data = reinterpret_cast<Unk_Rec337330 *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(offset)) + *offset);
        }
        sub_main_00337918(&rec.mtx, &work, data, f);
        *out = rec.mtx;
        return 1;
    }
    return 0;
}
