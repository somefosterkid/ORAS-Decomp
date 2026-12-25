//@flags: fpreg
//! DllField:0x000512B4 sub_DllField_000512B4
#include "types.h"
#include "DllField/FieldWarpMsg.h"

extern "C" void sub_DllField_00000330(int, int, int);
extern "C" FieldWarpActor* sub_DllField_00000BD0(void);
extern "C" FieldWarpSys* sub_DllField_00001048(void);
extern "C" int sub_DllField_00001390(FieldWarpCursor*, s32*, int);
extern "C" s32 sub_DllField_000013E8(void);
extern "C" void sub_DllField_00001B48(FieldWarpCursor*, s32);
extern "C" s32 sub_DllField_000022B8(FieldWarpCursor*, s16);
extern "C" FieldWarpCursor* sub_DllField_0008C078(FieldWarpList*);
extern "C" void sub_DllField_0009018C(FieldWarpActor*, int, s32);

//! DllField:0x000512B4 sub_DllField_000512B4
extern "C" int sub_DllField_000512B4(FieldWarpHost* host, const FieldWarpArgs* args)
{
    s16 id = args->m_4;
    FieldWarpOwner* owner = host->m_44;
    FieldWarpSys* sys = sub_DllField_00001048();
    FieldWarpTable* table = owner->m_90;
    if (id == -1) {
        if (table->m_10 != 0) {
            id = sub_DllField_000013E8();
        } else {
            id = 0;
        }
    }
    if (sys->m_c->m_48 == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    FieldWarpCursor* cursor = sub_DllField_0008C078(sys->m_c->m_48);
    s32 target = sub_DllField_000022B8(cursor, id);
    if (target) {
        s32 state = 0;
        while (sub_DllField_00001390(cursor, &state, 0)) {
            FieldWarpActor* actor = sub_DllField_00000BD0();
            if (actor) {
                if (actor->m_224 == target) {
                    sub_DllField_0009018C(actor, 1, actor->m_224);
                }
            }
        }
        sub_DllField_00001B48(cursor, target);
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    return 0;
}
