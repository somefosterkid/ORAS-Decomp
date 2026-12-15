#include "types.h"
#include "Unk_Words.h"

// A 16-byte stack object built by sub_0017119C and handed on to the callee.
typedef Unk_Words<4> Unk_main_0017119C_Object;

void *sub_0017119C(Unk_main_0017119C_Object *self);
void sub_0025332C(void *owner, Unk_main_0017119C_Object *obj, u32 arg, u32 id);
void *sub_00126174(void *self);  // a return-only function (armlink inlines the call)

// vtable slot 3 of Unk_main_vtable_005D6A54
static void G6H_24CE74_473(void* owner_c34, Unk_main_0017119C_Object* a_72_t6, u32 arg, u32 id);
//! 0x0024CE74 sub_0024CE74
void *sub_0024CE74(void *owner, const u32 *src, u32 arg) {
    void* tmp = owner;
    const u32 * tmp2 = src;
    u32 id = tmp2[1];
    Unk_main_0017119C_Object obj;
    sub_0017119C(&obj);
    
    Unk_main_0017119C_Object * tmp3 ;
    tmp3 = (&obj);
    G6H_24CE74_473(tmp, tmp3, arg, id);
    return sub_00126174(&obj);
}
static void G6H_24CE74_473(void* owner_c34, Unk_main_0017119C_Object* a_72_t6, u32 arg, u32 id) { sub_0025332C(owner_c34, a_72_t6, arg, id); }

