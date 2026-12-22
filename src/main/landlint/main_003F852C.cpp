//! 0x003F852C sub_main_003F852C
#include "types.h"
#include "DllField/FieldEvActor.h"

extern "C" f32 sub_main_0019C730(FieldEvActor *actor);
extern "C" f32 sub_main_0019C738(FieldEvActor *actor);
extern "C" FieldEvActor *sub_main_004E3F90(FieldGameSys *sys);

extern "C" u32 sub_main_003F852C(FieldGameSys *sys)
{
    FieldEvActor *actor = sub_main_004E3F90(sys);
    if (actor != 0 && actor->m_1b0 != 0) {
        f32 a = sub_main_0019C730(actor);
        f32 b = sub_main_0019C738(actor);
        if (a <= b) {
            return 1;
        }
        return 0;
    }
    return 1;
}
