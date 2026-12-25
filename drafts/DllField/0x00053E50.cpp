#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//@flags: fpreg
//! DllField:0x00053E50 sub_DllField_00053E50
#include "types.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldSysChain.h"

Unk_DllField_EffectWork *sub_003FE92C();

void sub_004EA6B4(u32* p, u32 id, u16* out);
void sub_00463F0C(u32* p, u32 i, u32 a, u32 b);

//! DllField:0x00053E50 sub_DllField_00053E50
extern "C" u32 sub_DllField_00053E50(void* self, const FieldScriptArgs* args)
{
    u32 id = args->m_word[1];
    FieldSysSub1C* ref = sub_003FE92C()->m_0c->m_1c;
    u16 out[2];
    sub_004EA6B4(&ref->m_work->m_1fff8, id, out);
    u32 ret = out[1];
    const s32 &k = 0;
    u32 id_in = id;
    sub_00463F0C(&ref->m_work->m_1fff8, id_in, out[0], k);
    return ret;
}
