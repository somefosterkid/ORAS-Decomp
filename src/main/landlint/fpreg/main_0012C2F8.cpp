//@flags: fpreg
//! 0x0012C2F8 sub_main_0012C2F8
#include "types.h"
#include "main/Unk_main_ObjD.h"
#include "main/Unk_main_CueReader.h"
#include "main/sub_main_0013A17C.h"
#include "main/sub_main_00153318.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014F89C.h"
#include "main/sub_main_0014FDAC.h"
#include "main/sub_main_00153260.h"
#include "main/sub_main_0013A4B4.h"
#include "main/sub_main_0014F658.h"
#include "main/sub_main_0014F72C.h"
#include "main/sub_main_0014F93C.h"
#include "main/sub_main_0014FA10.h"
#include "main/sub_main_0014F584.h"
#include "main/sub_main_0013A134.h"
extern "C" void sub_main_0012C2F8(Unk_main_CueReader *r, s32 value) {
    s32 value2;
    s32 value3;
    s32 value4;
    if (r->m_c->GetD() != 0) {
        value4 = 0;
    } else {
        sub_main_0013A17C(r->m_c);
        value4 = 1;
    }
    value3 = sub_main_00153318(r->m_c);
    value2 = sub_main_001532E0(r->m_c);
    sub_main_0014F89C(r->m_c, sub_main_0014FDAC(value3, value2, sub_main_00153260(r->m_c)));
    sub_main_0013A4B4(r, value);
    sub_main_0014F658(r);
    sub_main_0014F72C(r);
    sub_main_0014F93C(r);
    sub_main_0014FA10(r);
    sub_main_0014F584((Unk_main_vtable_005DE89C *)r);
    if (r->m_c->GetD() & value4) {
        sub_main_0013A134(r->m_c);
    }
}
