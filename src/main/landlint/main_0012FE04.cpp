//! 0x0012FE04 sub_main_0012FE04
#include "types.h"
#include "main/Unk_main_ObjD.h"
#include "main/Unk_main_CueReader.h"
extern "C" void sub_main_0013A134(Unk_main_ObjD *obj);
extern "C" s32 sub_main_0012FE04(Unk_main_CueReader *r, s32 flag) {
    if (r->m_c->GetD() & flag) {
        sub_main_0013A134(r->m_c);
        return 1;
    }
    return 0;
}
