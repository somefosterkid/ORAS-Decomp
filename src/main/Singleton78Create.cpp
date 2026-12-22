#include "Unk_Singleton78.h"

// not matched (r4/r6 swap of arg and global address): 0x0011F1EC
void sub_0011F1EC(Unk_main_Heap* heap, u32 arg)
{
    if (data_0062B394 == 0) {
        void* p = sub_001235A8(0x78, heap);
        if (p != 0) {
            Unk_Singleton78* o = sub_00128E98(p, heap, arg, 1);
            data_0062B394 = o;
            sub_00128B7C(o, heap);
        }
    }
}

// not matched (r4/r6 swap of arg and global address): 0x0011F2C0
void sub_0011F2C0(Unk_main_Heap* heap, u32 arg)
{
    if (data_0062B39C == 0) {
        void* p = sub_001235A8(0x78, heap);
        if (p != 0) {
            Unk_Singleton78* o = sub_00128E98(p, heap, arg, 1);
            data_0062B39C = o;
            sub_00128B7C(o, heap);
        }
    }
}

// not matched (r4/r6 swap of arg and global address): 0x0011F508
void sub_0011F508(Unk_main_Heap* heap, u32 arg)
{
    if (data_0062B398 == 0) {
        void* p = sub_001235A8(0x78, heap);
        if (p != 0) {
            Unk_Singleton78* o = sub_00128E98(p, heap, arg, 1);
            data_0062B398 = o;
            sub_00128B7C(o, heap);
        }
    }
}
