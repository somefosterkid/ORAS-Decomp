//@flags: fpregO2
//! 0x003896D4 sub_main_003896D4
#include "types.h"
#include "Unk_main_vtable_005DECDC.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/Unk_main_flow_0011CE58_A0.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "main/sub_main_0038C070.h"
#include "main/sub_main_0038D400.h"
#include "main/sub_main_0038CFE0.h"
static inline Unk_main_flow_0011CE58_Object *At(Unk_main_flow_0011CE58_Table *table, u32 index) {
    if (index < table->m_4) {
        Unk_main_flow_0011CE58_Object *e = &table->m_0[index];
        if (e->m_4 != 0) return e;
    }
    return 0;
}
extern "C" void sub_main_003896D4(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DECDC *node, Unk_DllField_vtable_00107604 *camera, u32 param_4) {
    s32 a;
    s32 b;
    sub_main_0038C070(self, camera, 0, &a, &b);
    Unk_main_flow_0011CE58_A0 *flow = node->m_178;
    Unk_main_flow_0011CE58_Table *table = flow->m_8;
    Unk_main_flow_0011CE58_Object *first = At(table, flow->m_28);
    Unk_main_flow_0011CE58_Object *second = At(table, flow->m_30);
    Unk_DllField_Base *main = camera;
    if (camera->m_94 != 0) {
        main = camera->m_94;
    }
    sub_main_0038D400(self, node, camera->m_98s[0], first, camera->m_98s[1], second, 0, main, param_4);
    sub_main_0038CFE0(self, camera, 0, a, b);
}
