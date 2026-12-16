//@flags: fpreg
#include "DllField/FieldSmall.h"
#include "proto/sub_DllField_00000330.h"
#include "DllField/Unk_Field36.h"
#include "Unk_ActorState.h"
#include "main/Unk_003B62C8.h"
#include "main/Unk_004D3620.h"

void sub_0045E434(u32* base, u32 id, u16* out);
void sub_00478B60(u16 a, u16 b, u16 c, u16 d);
extern u16 data_DllField_000F80F4[];

void sub_003719F0(u32 a0, u32 a1, u32 a2);

// maps a 0..11 selector from the script args onto itself (asserting otherwise), then forwards it
//! DllField:0x000578E0 f_DllField_000578E0
u32 f_DllField_000578E0(FieldScriptCtx* ctx, const u32* args)
{
    u32 r = 0;
    u8 sel = args[1];
    u8 a = args[2];
    u32 c = args[3];
    switch (sel) {
    case 0: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 3; break;
    case 4: r = 4; break;
    case 5: r = 5; break;
    case 6: r = 6; break;
    case 7: r = 7; break;
    case 8: r = 8; break;
    case 9: r = 9; break;
    case 10: r = 10; break;
    case 11: r = 11; break;
    default: sub_DllField_00000330(0, 0, 0); break;
    }
    sub_003719F0(a, r, c);
    return 0;
}

// collects the 16-bit ids of every list entry without flag 2, then looks the ids up
//! DllField:0x00056EE8 f_DllField_00056EE8
u32 f_DllField_00056EE8(FieldScriptCtx* ctx, const u32* args)
{
    u32 key = (u16)args[1];
    u16 ids[6] = { 0, 0, 0, 0, 0, 0 };
    Unk_F36Sys2* s2 = sub_003FE92C()->m_sys0C;
    Unk_004D3620* list = (Unk_004D3620*)s2->m_obj1C->m_obj14;
    u32 n = list->sub_004D3620();
    u32 i = 0;
    u32 k = 0;
    for (; i < n; i++) {
        void* e = sub_003B63DC((Unk_ActorHandle*)list, i);
        if (sub_004D3024((Unk_main_vtable_005DE8D4*)e, 2) == 0) {
            ids[k] = sub_00153310(e);
            k++;
        }
    }
    sub_0045E434(&s2->m_obj1C->m_big->m_1beb4, key, ids);
    sub_00478B60(data_DllField_000F80F4[key], ids[0], 0, 0);
    return 0;
}
