//! DllField:0x00054054 sub_DllField_00054054
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00001890.h"
#include "DllField/sub_DllField_000018B8.h"
extern "C" cell sub_DllField_00054054(AMX *, const cell *params) {
    u16 id = (u16) params[1];
    u16 on = (u16) params[2];
    FieldMoveActor *actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_0c->m_48), id);
    if (actor != 0) {
        if (on != 0) {
            sub_DllField_000018B8(actor);
        } else {
            sub_DllField_00001890(actor);
        }
    }
    return 0;
}
