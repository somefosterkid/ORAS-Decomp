#include "Unk_main_vtable_005D7E9C.h"
#include "proto/sub_00160F18.h"

extern "C" u8 data_006126A8[];
extern u32 data_00612584;
void sub_0028D284(void* registry, void* obj);

//! 0x0053475C Unk_main_vtable_005D7E9C::~Unk_main_vtable_005D7E9C@D1
Unk_main_vtable_005D7E9C::~Unk_main_vtable_005D7E9C() {
    sub_0028D284(data_006126A8, this);
    if (m_array) {
        { u32 i = 0; if (i < data_00612584) do {
            Unk_PoolEntry20* p ;
            p = m_array;
            u32 tmp = i;
            u32 tmp2 = tmp;
            p[tmp2].~Unk_PoolEntry20(); i++; } while (i < data_00612584); }
        sub_00160F18(m_array);
        m_array = 0;
    }
}
