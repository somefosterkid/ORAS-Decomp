//! DllField:0x000703C8 sub_DllField_000703C8
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AC74.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_FieldBase_00070CA8.h"
#include "DllField/sub_DllField_00003CC0.h"
#include "DllField/sub_DllField_000B94EC.h"

extern "C" u32 sub_DllField_000703C8(Unk_DllField_vtable_0010AC74 *object) {
    Unk_DllField_Heap *heap;
    Unk_000C3168_Obj *obj;
    Unk_DllField_AA50Req *req;
    if (object->m_74 != '\0') {
        sub_DllField_000B94EC(object);
        return 3;
    }
    req = object->m_28;
    req->m_00word = 0;
    req->m_04 = 0;
    req->m_08 = 0;
    req->m_0c = 0;
    req->m_10word = 0;
    req->m_14 = 0;
    req->m_00word = object->m_2c;
    {  // needed for the match
        u8 *at_0 = &req->m_11;
        *at_0 = 0;
    }
    heap = sub_DllField_00000278(0xed);
    req->m_04heap = heap;
    heap = sub_DllField_00000278(0xee);
    req->m_08heap = heap;
    req->m_10 = 1;
    obj = sub_DllField_00003CC0(static_cast<Unk_000C3168_Src *>(object->m_1c), req);
    object->m_20obj = obj;
    obj->Unk2(object->m_1c);
    return 2;
}
