//@flags: fpreg
// object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv)

#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_000123A4.h"

void f_DllUSSecretBase_00008688(void *);

//! DllUSSecretBase:0x00001F0C Unk_DllUSSecretBase_vtable_000123A4::~Unk_DllUSSecretBase_vtable_000123A4@D0
Unk_DllUSSecretBase_vtable_000123A4::~Unk_DllUSSecretBase_vtable_000123A4() {
    f_DllUSSecretBase_00008688(this);
}

// not matched: DllUSSecretBase:0x0000EE9C vf1 (writes (1,1,0) through a 16-byte stack Vec3 copy, ours folds it)
// not matched: DllUSSecretBase:0x0000EEDC vf0 (sums m_0c.. with m_18.. then m_24..; load order/regs differ)

static void SetUnitX(Unk_SBTransform *t) { t->row[0].x = 0x3F800000; }
//! DllUSSecretBase:0x0000EF38 _ZN35Unk_DllUSSecretBase_vtable_000123A43vf2EP15Unk_SBTransform
void Unk_DllUSSecretBase_vtable_000123A4::vf2(Unk_SBTransform *out) {
    f32 tx = m_0c + m_18;
    f32 ty = m_10 + m_1c;
    f32 tz = m_14 + m_20;
    SetUnitX(out); out->row[0].y = 0; out->row[0].z = 0;
    out->row[0].t = tx;
    out->row[1].x = 0; out->row[1].y = 0x3F800000; out->row[1].z = 0;
    out->row[1].t = ty;
    out->row[2].x = 0; out->row[2].y = 0; out->row[2].z = 0x3F800000;
    f32 tmp = tz;
    out->row[2].t = tmp;
}
