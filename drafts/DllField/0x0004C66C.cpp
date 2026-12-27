//! DllField:0x0004C66C sub_DllField_0004C66C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_FieldScript.h"
#include "DllField/Unk_DllField_Desc0004C66C.h"

extern "C" Unk_FSSys *sub_DllField_00001048(void);
extern "C" Unk_DllField_Heap *sub_DllField_00000278(s32 id);
extern "C" void *sub_DllField_000001F8(u32 size, Unk_DllField_Heap *heap);
extern "C" Unk_DllField_Obj0004C66C *sub_DllField_00002390(void *mem, Unk_DllField_Heap *heap, Unk_DllField_Desc0004C66C *desc);
extern "C" void sub_DllField_00002398(u8 *list, Unk_DllField_Obj0004C66C *obj, s32 flag);
extern "C" void sub_DllField_00001018(u8 *list, Unk_DllField_Obj0004C66C *obj);

static __forceinline u8 *GetList(Unk_FSSys2 *sys)
{
    return &reinterpret_cast<Unk_DllField_World0004C66C *>(sys->m_ref1C->m_world)->m_13648;
}

extern "C" cell sub_DllField_0004C66C(AMX *amx, const cell *params) {
    Unk_DllField_Heap *heap;
    u8 value;
    Unk_FSSys2 *sys;
    u16 type;
    Unk_DllField_Obj0004C66C *obj;
    u16 arg;
    u16 id;
    void *mem;
    type = (u16)params[1];
    id = (u16)params[2];
    value = (u8)params[3];
    arg = (u16)params[4];
    sys = sub_DllField_00001048()->m_sys0C;
    heap = sub_DllField_00000278(8);
    Unk_DllField_Desc0004C66C desc;
    u16 h0 = id;
    desc.m_18 = h0;
    desc.m_1a = value;
    desc.m_1e = arg;
    mem = sub_DllField_000001F8(sizeof(Unk_DllField_Obj0004C66C), heap);
    if (mem) {
        obj = sub_DllField_00002390(mem, heap, &desc);
    } else {
        obj = 0;
    }
    switch (type) {
    case 0:
        sub_DllField_00002398(GetList(sys), obj, 1);
        break;
    case 1:
        sub_DllField_00001018(GetList(sys), obj);
        break;
    }
    if (obj) {
        obj->vf2();
    }
    return 0;
}
