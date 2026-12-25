//@flags: fpreg
//! 0x003DE1FC sub_main_003DE1FC
#include "types.h"
#include "main/Unk_sub_main_003DE1FC.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_002FF2F8.h"
#include "proto/sub_0041951C.h"

extern "C" void sub_main_003DE1FC(Unk_sub_main_003DE1FC *self) {
    u32 fixed;
    Unk_OpponentEntry_003DE1FC *table = self->m_20->m_14;
    s32 start;
    u32 count;
    if (self->m_2c->m_0 == 0) {
        count = 3;
        start = 1;
    } else {
        count = 4 - self->m_2c->m_7;
        start = 4 - count;
        if (count == 0) {
            return;
        }
    }
    Unk_main_AllocHeap *heap = static_cast<Unk_main_AllocHeap *>(self->m_heap);
    void *mem = sub_001235A8(0x28, heap);
    Unk_main_vtable_005DE400 *msg = mem ? sub_0011EAF4(mem, sub_0041951C(8), 0x1BD, heap->GetAllocator(), 0, 5) : 0;
    u32 order[0x45];
    u32 keys[0x45];
    for (u32 i = 0; i < 0x45; i++) {
        order[i] = i;
        keys[i] = sub_00164710(&self->m_5b0);
    }
    for (u32 i = 0; i < 0x44; i++) {
        for (u32 j = i + 1; j < 0x45; j++) {
            if (keys[i] < keys[j]) {
                u32 k = keys[i];
                keys[i] = keys[j];
                keys[j] = k;
                u32 o = order[i];
                order[i] = order[j];
                order[j] = o;
            }
        }
    }
    fixed = 0;
    u32 picks[3] = { 0xff, 0xff, 0xff };
    bool use1;
    bool use2;
    bool use3;
    if (self->m_2c->m_c == 2) {
        use1 = false;
        use2 = false;
        use3 = true;
        picks[fixed++] = 0x40;
        picks[fixed++] = 0x44;
    } else if (self->m_2c->m_c == 1) {
        use1 = false;
        use3 = false;
        use2 = false;
        u32 no = 0x3f;
        while (no < 0x44) {
            if (table[no].m_9 & (1 << self->m_2c->m_2)) {
                picks[0] = no;
                fixed = 1;
                break;
            }
            no++;
        }
    } else if (self->m_2c->m_c == 3) {
        use3 = true;
        use1 = true;
        use2 = false;
    } else if (self->m_2c->m_c == 4) {
        use3 = true;
        use1 = true;
        use2 = true;
    } else {
        if (self->m_2c->m_c != 5 && self->m_2c->m_0 == 0) {
            use3 = true;
            use1 = false;
            use2 = false;
        } else {
            use1 = false;
            use3 = false;
            use2 = false;
        }
    }
    u8 types[4] = { 1, 2, 3, 4 };
    if (self->m_2c->m_0 == 1) {
        if (count != 0) {
            for (u32 i = 0; i < self->m_2c->m_7; i++) {
                for (u32 j = 0; j < 4; j++) {
                    if (self->m_164[i + 1].m_0 == types[j]) {
                        types[j] = 0;
                        break;
                    }
                }
            }
            for (u32 i = 0; i < 3; i++) {
                for (u32 j = i + 1; j < 4; j++) {
                    if (types[i] < types[j]) {
                        u8 t = types[i];
                        types[i] = types[j];
                        types[j] = t;
                    }
                }
            }
        }
    }
    if (count >= 2) {
        u32 *rands = static_cast<u32 *>(sub_00123574(count * 4, heap));
        for (u32 i = 0; i < count; i++) {
            rands[i] = sub_00164710(&self->m_5b0);
        }
        for (u32 i = 0; i < count - 1; i++) {
            for (u32 j = i + 1; j < count; j++) {
                if (types[i] < types[j]) {
                    u32 r = rands[i];
                    rands[i] = rands[j];
                    rands[j] = r;
                    u8 t = types[i];
                    types[i] = types[j];
                    types[j] = t;
                }
            }
        }
        if (rands) {
            sub_002FF2F8(rands);
        }
    }
    u32 next = 0;
    for (u32 i = 0; i < count; i++) {
        if (i >= fixed) {
            for (;;) {
                if ((((const Unk_OpponentEntry_003DE1FC *) (&table[order[next]]))->m_9 & (1 << self->m_2c->m_2)) && ((const Unk_OpponentEntry_003DE1FC *) (&table[order[next]]))->m_8 == self->m_2c->m_3) {
                    u32 kind = ((const Unk_OpponentEntry_003DE1FC *) (&table[order[next]]))->m_a;
                    if (kind == 0) {
                        break;
                    }
                    if (kind == 1) {
                        if (use1) {
                            break;
                        }
                    } else if (kind == 2) {
                        if (use2) {
                            break;
                        }
                    } else if (kind == 3) {
                        if (use3) {
                            break;
                        }
                    }
                }
                next++;
            }
            picks[i] = order[next++];
        }
        u32 item = 0;
        if (table[picks[i]].m_a == 1) {
            self->m_5c1 = 1;
            item = 0x2F3;
            self->m_5c8 = start + i;
        }
        self->m_28->m_40[start + i].m_1 = types[i];
        u32 index = picks[i];
        const Unk_OpponentEntry_003DE1FC *entry = &table[index];
        self->m_28->m_40[start + i].m_2 = entry->m_1;
        self->m_28->m_40[start + i].m_4 = entry->m_4;
        Unk_DllField_PokeSpec spec;
        spec.m_0 = 0x123456789ABCDEF0ULL;
        spec.m_8 = 0x1FFFFFFFFULL;
        spec.m_species = entry->m_c;
        spec.m_rand = 0;
        spec.m_level = 50;
        Unk_main_vtable_005DE89C poke(heap->GetAllocator(), &spec);
        sub_003B5764(&poke, 0, entry->m_e[0]);
        sub_003B5764(&poke, 1, entry->m_e[1]);
        sub_003B5764(&poke, 2, entry->m_e[2]);
        sub_003B5764(&poke, 3, entry->m_e[3]);
        sub_003B39D8(&poke, 0, entry->m_18[0]);
        sub_003B39D8(&poke, 1, entry->m_18[1]);
        sub_003B39D8(&poke, 2, entry->m_18[2]);
        sub_003B39D8(&poke, 3, entry->m_18[3]);
        sub_003B39D8(&poke, 4, entry->m_18[4]);
        sub_003B58CC(&poke, entry->m_20);
        sub_003B5754(&poke, item);
        sub_00139A00(self->m_5c4);
        sub_00139A34(msg, table[index].m_0, self->m_5c4);
        sub_003B2AB8(&poke, self->m_5c4);
        sub_00139A00(self->m_5c4);
        sub_00139A34(msg, table[index].m_0 + 0x45, self->m_5c4);
        sub_003B43EC(&poke, self->m_5c4);
        self->m_28->m_30[start + i] = new (heap) Unk_main_vtable_005DE89C(heap->GetAllocator(), &poke);
        self->m_28->m_71[start + i] = 1;
        self->m_28->m_10[start + i] = i + 1;
        self->m_28->m_40[start + i].m_0 = 1;
        Unk_sub_001159A0_Arg0 info;
        sub_001159A0(&info);
        sub_004542C8(&info, heap->GetAllocator(), self->m_28->m_40[start + i].m_2);
        self->m_28->m_40[start + i].m_8 = sub_004E7C50(&info);
    }
    delete msg;
}
