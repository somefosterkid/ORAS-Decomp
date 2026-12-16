#include "DllField/Unk_Field36.h"
#include "proto/sub_0014EA9C.h"
#include "main/Unk_004D3620.h"
#include "main/Unk_003B62C8.h"

#include "Unk_ActorState.h"
#include "DllField/ScriptCmdPool.h"

static void* GetPool();

//! DllField:0x0004D044 f_DllField_0004D044
u32 f_DllField_0004D044(void* self, u32* args)
{
    u32 idx = args[1];
    u32 mode = args[2];
    u16 val = (u16)args[3];
    void* pool = GetPool();
    if (((Unk_004D3620*)pool)->sub_004D3620() <= idx) {
        sub_0014EA9C(0, 0, 0);
        return 0;
    }
    void* item = sub_003B63DC((Unk_ActorHandle*)pool, idx);
    if (!item) {
        return 2;
    }
    if (sub_004D3024((Unk_main_vtable_005DE8D4*)item, 2)) {
        return 1;
    }
    s32 r = f_DllField_0007EF00(item, mode, val);
    if (!r) {
        return 2;
    }
    if (r == 2) {
        return 4;
    }
    return sub_004D1A38(item) < (mode != 3 ? 0xFF : 0) ? 3 : 0;
}

static void* GetPool() { return sub_003FE92C()->m_sys0C->m_obj1C->m_obj14; }
