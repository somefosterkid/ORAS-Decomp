//@flags: fpreg
//! 0x003C31B0 sub_main_003C31B0
#include "types.h"
#include "main/Unk_Interest003C31B0.h"

extern "C" void sub_00126174(const char *fmt, ...);
extern "C" void *sub_main_001235A8(u32 size, void *heap);
extern "C" const Unk_InterestPos003C31B0 *sub_main_002DB3DC(void);
extern "C" void *sub_main_003BF508(void *self, s32 kind, u8 a, s8 b, s8 c, s32 flag);
extern "C" void *sub_main_003BF69C(void *self, s32 kind, u8 a, s8 b, s8 c, s8 d, s8 e, s32 flag);

#include "main/Unk_003C31B0.h"
#include "InlineCopy.h"

static __forceinline u8 *GetNode(const Unk_InterestTable003C31B0 *table, s32 index)
{
    u8 *node = table->m_40;
    if (table->m_48 > index) {
        node += index * table->m_4c;
    }
    return node;
}

#define SMALL(K, F) Unk_Interest003C31B0(Unk_InterestConst003C31B0<K>(), Unk_InterestConst003C31B0<F>(), heap, data)
#define LARGE(K, F) Unk_Interest003C31B0(heap, Unk_InterestConst003C31B0<K>(), Unk_InterestConst003C31B0<F>(), data)
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u8 *sub_main_003C31B0(Unk_InterestTable003C31B0 *table, u8 *data, void *heap,                                  Unk_Interest003C31B0 **out, Unk_InterestNode003C31B0 **outNode) {
    
    
    
    
    
    u8 * table_t = (u8 *)table;
    u8 ** outNode_t = (u8 **)outNode;
    u8 temp_r2_c = (M2C_FIELD(data, u8 *, 1));
    s32 h0 = (s32) temp_r2_c;
    u8 * var_r4 = data;
    s32 var_r1 = M2C_FIELD(table_t, s32 *, 0x40);
    if (!((s32) M2C_FIELD(table_t, u8 *, 0x48) <= h0)) {
        var_r1 += M2C_FIELD(table_t, u16 *, 0x4C) * temp_r2_c;
    }
    s32 h3 = var_r1;
    *outNode = reinterpret_cast<Unk_InterestNode003C31B0 *>(h3);
    switch (data[0]) {
    case 1:
        *out = new (heap) SMALL(1, 0);
        data += 5;
        break;
    case 6:
        *out = new (heap) SMALL(6, 0);
        data += 5;
        break;
    case 7:
        *out = new (heap) SMALL(7, 1);
        data += 5;
        break;
    case 2:
        *out = new (heap) LARGE(2, 1);
        data += 7;
        break;
    case 3:
        *out = new (heap) LARGE(3, 1);
        data += 7;
        break;
    case 4:
        *out = new (heap) LARGE(4, 0);
        data += 7;
        break;
    case 5:
        *out = new (heap) LARGE(5, 0);
        data += 7;
        break;
    case 8:
        *out = new (heap) SMALL(8, 0);
        data += 5;
        break;
    case 9:
        *out = new (heap) SMALL(9, 1);
        data += 5;
        break;
    case 10:
        *out = new (heap) SMALL(10, 0);
        data += 5;
        break;
    case 0:
    default:
        sub_00126174("...", (u8)data[0]);
        break;
    }
    Unk_Interest003C31B0 * h1 = *out;
    (h1)->m_c = *outNode;
    
    ((*outNode))->m_118 = *out;
    return data;
}
