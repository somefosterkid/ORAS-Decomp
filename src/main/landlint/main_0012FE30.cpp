//! 0x0012FE30 sub_main_0012FE30
#include "types.h"
#include "main/Unk_main_ObjD.h"
#include "main/Unk_main_CueReader.h"
extern "C" void sub_main_0013A17C(Unk_main_ObjD *obj);
extern "C" u32 sub_main_0012FE30(Unk_main_CueReader *r) {
    if (r->m_c->GetD() != 0) {
        return 0;
    }
    sub_main_0013A17C(r->m_c);
    return 1;
}
