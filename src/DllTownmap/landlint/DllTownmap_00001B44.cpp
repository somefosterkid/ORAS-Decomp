//! DllTownmap:0x00001BAC _ZN30Unk_DllTownmap_vtable_0000F194D1Ev
//! DllTownmap:0x00001B44 _ZN30Unk_DllTownmap_vtable_0000F194D0Ev
//@flags: fpreg
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F194.h"
#include "DllTownmap/sub_DllTownmap_00000388.h"
#include "DllTownmap/sub_DllTownmap_00000390.h"
#include "DllTownmap/sub_DllTownmap_00000398.h"
#include "DllTownmap/sub_DllTownmap_000003A0.h"
#include "DllTownmap/sub_DllTownmap_000003A8.h"

Unk_DllTownmap_vtable_0000F194::~Unk_DllTownmap_vtable_0000F194() {
    sub_DllTownmap_00000388(m_c);
    sub_DllTownmap_00000390(m_c);
    sub_DllTownmap_00000398(m_c);
    sub_DllTownmap_000003A0(m_c);
    sub_DllTownmap_000003A8(m_c);
    if (m_c != 0) {
        delete m_c;
        m_c = 0;
    }
}
