//@flags: fpregO2
//! DllField:0x00056064 sub_DllField_00056064
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "Vec3.h"
#include "Pawn/amx.h"
extern "C" void sub_DllField_00002C28(FieldMoveActor *actor, f32 x, f32 y, f32 z, u16 w, u8 a, u8 b);
extern "C" cell sub_DllField_00056064(AMX *amx, const cell *params)
{
    cell a = params[1];
    cell b = params[2];
    u16 id = a;
    u16 w = b;
    cell c = params[3];
    cell d = params[4];
    cell e = params[5];
    f32 x = c;
    f32 z = e;
    d /= 0x12;
    u8 b0 = params[6];
    u8 b1 = params[7];
    f32 y = d;
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        sub_DllField_00002C28(actor, x, y, z, w, b0, b1);
    }
    return 0;
}
