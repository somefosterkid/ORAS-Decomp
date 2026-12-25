//! DllFieldEventPlayer:0x000006D8 sub_DllFieldEventPlayer_000006D8
#include "types.h"
#include "DllField/FieldEvActor.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042C0.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_CycleCtx.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_00000198.h"
#include "DllFieldEventPlayer/sub_DllFieldEventPlayer_000001A8.h"
extern "C" void sub_DllFieldEventPlayer_000001E0(Unk_sub_main_003C8288_Arg0 *a0);
extern "C" u32 sub_DllFieldEventPlayer_00000190(FieldGameSys *a0);
extern "C" FieldEvActor *sub_DllFieldEventPlayer_000001E8(FieldGameSys *a0);
extern "C" void sub_DllFieldEventPlayer_000001F0(FieldEvActor *a0, s32 a1);
extern "C" bool sub_DllFieldEventPlayer_000001F8(FieldGameSys *a0);
extern "C" void sub_DllFieldEventPlayer_00000200(FieldEvActor *a0);
extern "C" void sub_DllFieldEventPlayer_000001A0(Unk_DllFieldEventPlayer_vtable_000042C0_Poly *a0);
extern "C" s32 sub_DllFieldEventPlayer_000006D8(Unk_DllFieldEventPlayer_vtable_000042C0 *self, Unk_DllFieldEventPlayer_CycleCtx *ctx)
{
    FieldGameSys *gameSys = self->m_1c->m_c;
    switch (self->m_18) {
    case 0: {
        sub_DllFieldEventPlayer_000001E0(ctx->m_1c->m_24);
        self->m_1c->vf3(sub_DllFieldEventPlayer_00000190(gameSys), 0);
        FieldEvActor *actor = sub_DllFieldEventPlayer_000001E8(gameSys);
        if (actor != 0) {
            sub_DllFieldEventPlayer_000001F0(actor, 0);
        }
        sub_DllFieldEventPlayer_00000198(self->m_1c, 0, 1);
        sub_DllFieldEventPlayer_000001A8(gameSys, 0xF8, self->m_20);
        self->m_18++;
        break;
    }
    case 1:
        if (sub_DllFieldEventPlayer_000001F8(gameSys)) {
            FieldEvActor *actor = sub_DllFieldEventPlayer_000001E8(gameSys);
            if (actor != 0) {
                sub_DllFieldEventPlayer_000001F0(actor, 1);
                sub_DllFieldEventPlayer_00000200(actor);
            }
            self->m_18++;
        }
        break;
    case 2:
        sub_DllFieldEventPlayer_000001A0(self->m_1c);
        return 1;
    }
    return 0;
}
