//! DllField:0x0005FE6C sub_DllField_0005FE6C
//@flags: fpreg
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_000E5D98.h"
#include "DllField/sub_DllField_00001568.h"
#include "DllField/sub_DllField_00001860.h"

extern "C" u32 sub_DllField_0005FE6C(void) {
    FieldMgr48 *world = sub_DllField_00001048()->m_0c->m_48;
    FieldMgrAA0 *camera = sub_DllField_000E5D98(world)->m_aa0;
    FieldRec *keys = camera->m_1a4;
    sub_DllField_00001568(keys, 0);
    sub_DllField_00001860(keys, camera, sub_DllField_000E5D98(world));
    return 0;
}
