//@flags: O2
//~ DllSparring:0x0000CF5C sub_DllSparring_0000CF5C
#include "types.h"
#include "DllSparring/SparringPlayState.h"
#include "DllSparring/sub_DllSparring_00000320.h"
extern "C" void sub_DllSparring_0000CF5C(SparringHpGaugeTable *gauges, s32 index, u32 value, s32 max, void *owner) {
    SparringHpGaugeTable *table = gauges;  // the game reads the table pointer through this copy
    table->m_gauges[index].m_on = true;
    f32 v = sub_DllSparring_00000320(value, max, table->m_gauges[index].m_max);
    table->m_gauges[index].m_shown = v;
    table->m_gauges[index].m_value = v;
    table->m_gauges[index].m_8 = owner;
}
