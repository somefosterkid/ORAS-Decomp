//@flags: fpreg
//! DllField:0x0005C9EC sub_DllField_0005C9EC
#include "types.h"
#include "DllField/FieldLoad5C9EC.h"

extern "C" void* sub_DllField_00000278(int);
extern "C" void sub_DllField_000006B0(FieldLoadHandle*, FieldLoadWork*, void*);
extern "C" void sub_DllField_000006B8(FieldLoadHandle*);
extern "C" FieldLoadSys* sub_DllField_00001048(void);
extern "C" void sub_DllField_00002C68(FieldLoadOwner*, u32, FieldLoadHandle*, int, int);
extern "C" void sub_DllField_00002F90(u32*, FieldLoadRef*);

//! DllField:0x0005C9EC sub_DllField_0005C9EC
extern "C" int sub_DllField_0005C9EC(u32 unused, const FieldLoadArgs* args)
{
    FieldLoadSource src;
    FieldLoadHandle handle;
    u32 id = args->m_id;
    FieldLoadSys* sys = sub_DllField_00001048();
    FieldLoadHolder* holder = sys->m_c;
    FieldLoadOwner* owner = *sys->m_1c;
    u32* arg1_0 = (*holder->m_1c)->m_ref;
    sub_DllField_00002F90(arg1_0, &src.m_ref);
    void* heap = sub_DllField_00000278(8);
    sub_DllField_000006B0(&handle, &src.m_work, heap);
    sub_DllField_00002C68(owner, id, &handle, 0, 0);
    sub_DllField_000006B8(&handle);
    return 1;
}
