//@flags: fpreg
//! 0x00330C34 sub_main_00330C34
#include "types.h"

struct Unk_main_Pair8 {
    u32 key;
    u32 value;
};

struct Unk_main_Pair8List {
    u32 count;
    Unk_main_Pair8 items[1];

    Unk_main_Pair8 *At(u32 i) {
        return i < count ? &items[i] : 0;
    }
};

struct Unk_main_LookupResult {
    s32 id;
    s32 unk_04;
    u8 found;
};

struct Unk_main_Cursor {
    u32 unk_00[3];
};

struct Unk_main_Owner {
    u32 unk_00;
    void *m_04;
};

extern "C" s32 sub_main_0014ABC8(Unk_main_Owner *, u32, u32, u32, u32);
extern "C" void sub_main_0014A53C(Unk_main_Cursor *);
extern "C" Unk_main_Pair8List *sub_main_00152B90(Unk_main_Cursor *);
extern "C" s32 sub_main_0016AEAC(void *, u32, Unk_main_LookupResult *);
extern "C" u32 sub_main_001529D8(void *, u32);
extern "C" s32 sub_main_001671A0(Unk_main_Owner *, u32, u32, u32, u32);

extern "C" u32 sub_main_00330C34(Unk_main_Owner *self, s32 unused, u32 arg) {
  Unk_main_Owner * self_l = self;
  s32 unused_l = unused;
  u32 arg_l = arg;
    u32 arg_in_3 = arg_l;
    Unk_main_Owner *self_c = self_l;
    Unk_main_Cursor cursor;
    if (unused_l == 0) {
        return 0;
    }
    sub_main_0014A53C(&cursor);
    Unk_main_Pair8List *list = sub_main_00152B90(&cursor);
    if (!(list == 0)) {
        for (u32 i = 0; i < list->count; i++) {
            Unk_main_Pair8 *e = list->At(i);
            if (e == 0) {
                return 0;
            }
            u32 value = e->value;
            u32 key = e->key;
            Unk_main_LookupResult r;
            r.id = -1;
            r.found = 0;
            void** p_0432 = &self_c->m_04;
            if (sub_main_0016AEAC((*p_0432), key, &r) == 0) {
                return 0;
            }
            if (r.found != 0) {
                
                if (sub_main_001671A0(self_c, key, value, arg_in_3, 0) == 0) {
                    return 0;
                }
            } else {
                const int &k0 = 0;
                
                u32 arg_in = arg_in_3;
                u32 obj = sub_main_001529D8((*(&self_c->m_04)), key);
                if (sub_main_0014ABC8(self_c, obj, arg_in, k0, 1) == 0) {
                    return 0;
                }
            }
        }
        return 1;
    } else {
        return 0;
    }
}
