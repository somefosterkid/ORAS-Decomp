//! 0x0036A620 sub_0036A620
#include "Unk_HeapFactory.h"
#include "proto/sub_001235A8.h"

Unk_FactoryObj* sub_0019C210(void* obj, void* arg);

Unk_FactoryObj* sub_0036A620(Unk_FactoryArg* self, void* arg) {
    Unk_FactoryObj* obj = (Unk_FactoryObj*)sub_001235A8(0x2C, self->m_heap);
    if (!obj) return 0;
    obj = sub_0019C210(obj, arg);
    obj->m_owner = self;
    return obj;
}
