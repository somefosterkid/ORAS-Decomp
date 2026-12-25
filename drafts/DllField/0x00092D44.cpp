//! DllField:0x00092D44 sub_DllField_00092D44
#include "types.h"
#include "nw_ut_LinkIter.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

struct Link {
    Link *next;
    Link *prev;
};

struct ItemHead {
    u8 m_pad[0x10];
    s32 m_owner;
};

struct Item : ItemHead, Link {
};

struct List {
    s32 m_count;
    Link m_head;
};

struct FieldWork {
    u8 m_pad[0x3800 + 0x12C];
    List m_list;
};

extern "C" s32 sub_DllField_000005E0(List *, Link *, int);
extern "C" s32 sub_DllField_000006D8(const void *a, const void *b);

//! DllField:0x00092D44 sub_DllField_00092D44
extern "C" void sub_DllField_00092D44(FieldWork *arg0, const void *arg1) {
    List *list = &arg0->m_list;
    if (list->m_count != 0) {
        { Link *node = list->m_head.next; if (node != &list->m_head) do {
            Item &item = static_cast<Item &>(*node);
            if (sub_DllField_000006D8(&item, arg1) != 0) {
                
                  *reinterpret_cast<u32 *>(reinterpret_cast<u8 *>(node) - 4) = 0;
                Link* a_38 = node;
                List * a_97_t43 = list;
                sub_DllField_000005E0(a_97_t43, a_38, 0);
                return;
            } node = node->next; } while (nw::ut::LinkIter<Link>(node) != nw::ut::LinkIter<Link>(&list->m_head)); }
    }
}
